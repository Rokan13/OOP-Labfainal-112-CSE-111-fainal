
/*Implement a generic class Box that stores the dimensions of a box (length, width, height) of any numeric type.
Add a member function volume() that returns the volume.
In main(), create two objects:

one with int dimensions

one with float dimensions

Display the volume of both boxes.*/
 #include <iostream>
using namespace std;

template <class T>
class Box {
private:
    T length, width, height;

public:
    void setDimension(T length, T width, T height) {
        this->length = length;
        this->width = width;
        this->height = height;
    }

    T volume() {
        return length * width * height;
    }
};

int main() {
    Box<int> b1;
    Box<float> b2;

    b1.setDimension(10, 5, 2);
    b2.setDimension(2.5, 4.1, 3.2);

    cout << "Volume (int Box)   : " << b1.volume() << endl;
    cout << "Volume (float Box) : " << b2.volume() << endl;

    return 0;
}
