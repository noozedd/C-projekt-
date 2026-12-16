# Laddar ner SFML till external\SFML så att Visual Studio-projektet hittar det.
# Kör i PowerShell från repots rot:  powershell -ExecutionPolicy Bypass -File .\setup-sfml.ps1
$ErrorActionPreference = "Stop"

$version = "3.1.0"
$zipName = "SFML-$version-windows-vc17-64-bit.zip"
$url     = "https://github.com/SFML/SFML/releases/download/$version/$zipName"
$root    = $PSScriptRoot
$target  = Join-Path $root "external\SFML"
$tmpZip  = Join-Path $env:TEMP $zipName
$tmpDir  = Join-Path $env:TEMP "sfml-$version"

if (Test-Path (Join-Path $target "include\SFML\Graphics.hpp")) {
    Write-Host "SFML finns redan i $target. Ta bort mappen om du vill ladda ner igen."
    exit 0
}

Write-Host "Laddar ner $url ..."
Invoke-WebRequest -Uri $url -OutFile $tmpZip

if (Test-Path $tmpDir) { Remove-Item $tmpDir -Recurse -Force }
Expand-Archive -Path $tmpZip -DestinationPath $tmpDir

New-Item -ItemType Directory -Force -Path (Join-Path $root "external") | Out-Null
if (Test-Path $target) { Remove-Item $target -Recurse -Force }
Move-Item (Join-Path $tmpDir "SFML-$version") $target

Remove-Item $tmpZip -Force
Remove-Item $tmpDir -Recurse -Force
Write-Host "Klart! SFML $version ligger nu i $target"
