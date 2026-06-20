#include <iostream>
#include <SFML/Graphics.hpp>

int main()
{
    std::cout << "Creating window..." << std::endl;
    sf::RenderWindow window(sf::VideoMode(800, 600), "SFML Test");
    std::cout << "Window created successfully!" << std::endl;
    
    for (int i = 0; i < 60; ++i) {
        window.clear(sf::Color::Blue);
        window.display();
    }
    
    return 0;
}
