#ifndef HEADER2_H
#define HEADER2_H

class Rectangle {
private:
    float length;
    float width;

public:
    // Default constructor
    Rectangle();

    // 🔥 Overloaded constructor
    Rectangle(float l, float w);

    // Destructor
    ~Rectangle();

    // Setters
    void setLength(float l);
    void setWidth(float w);

    // Getters
    float getLength() const;
    float getWidth() const;

    float calculateArea() const;
};

#endif