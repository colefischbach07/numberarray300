#ifndef NUMBERARRAY_H
#define NUMBERARRAY_H

class NumberArray
{
private:
    double* aPtr;
    int arraySize;

public:
    NumberArray(int size);
    ~NumberArray();

    // The Rule of Three additions
    NumberArray(const NumberArray& obj);            // Copy Constructor
    NumberArray& operator=(const NumberArray& obj);

    // Basic getters/ setters
    void setValue(int index, double value);
    double getValue(int index) const;

    // Stats   functions
    double getAverage() const;
    double getMax() const;
    double getMin() const;
    void print() const;



};

#endif
