#ifndef RECTANGLE_H
#define RECTANGLE_H

class Rectangle {
private:
    float length;
    float width;

public:
    // Default constructor
    Rectangle();

    // Destructor
    ~Rectangle();

    // Mutators (setters)
    void setLength(float l);
    void setWidth(float w);

    // Accessors (getters)
    float getLength() const;
    float getWidth() const;

    // Function to calculate area
    float calculateArea() const;
};

#endif