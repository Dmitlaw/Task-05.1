#include <iostream>

class Figure {
    private:
    const int sides_count;
    const std::string name;

    public:
    Figure() : Figure(0, "Figure") {}
    Figure(int sides, std::string n) : sides_count(sides), name(n) {}

    int getSides_count() { return sides_count; }
    std::string getName() { return name; }
};

class Triangle: public Figure {
    public:
    Triangle() : Figure(3, "Triangle") {}
};

class Quadrangle: public Figure {
    public:
    Quadrangle() : Figure(4, "Quadrangle") {}
};

int main() {
    Figure figure;
    Triangle triangle;
    Quadrangle quadrangle;

    std::cout << "Количество сторон: " << std::endl;
    std::cout << figure.getName() << ": " << figure.getSides_count() << std::endl;
    std::cout << triangle.getName() << ": " << triangle.getSides_count() << std::endl;
    std::cout << quadrangle.getName() << ": " << quadrangle.getSides_count() << std::endl;

    return EXIT_SUCCESS;
}