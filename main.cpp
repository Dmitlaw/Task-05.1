#include <iostream>

class Figure {
    protected:
    int sides_count = 0;
    std::string name = "Figure";

    public:
    int getSides_count() {
        return sides_count;
    }
    std::string getName() {
        return name;
    }
};

class Triangle: public Figure {
    public:
    Triangle() {
        sides_count = 3;
        name = "Triangle";
    }
};

class Quadrangle: public Figure {
    public:
    Quadrangle() {
        sides_count = 4;
        name = "Quadrangle";
    }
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