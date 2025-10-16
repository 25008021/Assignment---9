#include <iostream>
using namespace std;

struct Color { 
    int red, green, blue;
};

int main() {
    
    Color colors[5] = {
        {100, 150, 200},
        {50, 75, 125},
        {255, 0, 0},
        {0, 255, 0},
        {0, 0, 255}
    };

   
    for (int i = 0; i < 3; i++) {
        
        colors[i].red = 255 - colors[i].red;
        colors[i].green = 255 - colors[i].green;
        colors[i].blue = 255 - colors[i].blue;
    }

   
    cout << "New RGB values for all 5 colors:\n";
    cout << "--------------------------------\n";
    
    for (int i = 0; i < 5; i++) {
        
        cout << "Color " << i + 1 << ": "
             << "R=" << colors[i].red << " "
             << "G=" << colors[i].green << " "
             << "B=" << colors[i].blue << endl;
    }

    return 0;
}
