#include <iostream>
using namespace std;

// Enumeration
enum class Color { RED, BLUE, BLACK };
enum class Size { S, M, L };

class Shirt {
private:
    Color color;
    Size size;
    double price;

public:
    // constructor with parameters
    Shirt(Color c, Size s, double p) : color(c), size(s), price(p) {}

    // constructor without parameters
    Shirt() : Shirt(Color::BLACK, Size::M, 299) {}

    // getter & setter
    Color getColor() { return color; }
    void setColor(Color c) { color = c; }

    Size getSize() { return size; }
    void setSize(Size s) { size = s; }

    double getPrice() { return price; }
    void setPrice(double p) { price = p; }

    // display method
    void showInfo() {
      
    const char* colors[] = {"RED", "BLUE", "BLACK"};
    const char* sizes[]  = {"S", "M", "L"};

    cout << "Color: " << colors[(int)color] << endl;
    cout << "Size : " << sizes[(int)size] << endl;
    cout << "Price: " << price << endl;
}

    
};

int main() {
    Shirt s1(Color::RED, Size::L, 399);
    Shirt s2;
    s1.showInfo();
    s2.showInfo();
    return 0;
}
