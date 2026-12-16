#include <SFML/Graphics.hpp>

int main()
{
    sf::RenderWindow window(sf::VideoMode({800u, 600u}), "Fiskespel");
    window.setFramerateLimit(60);

    // En enkel "fisk" som rör sig fram och tillbaka, bara för att visa att SFML fungerar
    sf::CircleShape fisk(25.f);
    fisk.setFillColor(sf::Color(255, 140, 0));
    fisk.setPosition({100.f, 280.f});
    float fart = 200.f; // pixlar per sekund

    sf::Clock klocka;

    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        const float dt = klocka.restart().asSeconds();
        fisk.move({fart * dt, 0.f});
        if (fisk.getPosition().x < 0.f || fisk.getPosition().x > 800.f - 50.f)
            fart = -fart;

        window.clear(sf::Color(30, 90, 160)); // vatten
        window.draw(fisk);
        window.display();
    }

    return 0;
}
