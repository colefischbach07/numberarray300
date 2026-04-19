#include "NumberArray.h"
#include <iostream>
#include <iomanip>


NumberArray::NumberArray(int size)
{
    arraySize = (size > 0) ? size : 1;
    aPtr = new double[arraySize];
    for (int i = 0; i < arraySize; i++) aPtr[i] = 0.0;
}

// Destructor
NumberArray::~NumberArray()
{
    if (aPtr != nullptr)
    {
        delete[] aPtr;
    }
}

// Copy Constructor
NumberArray::NumberArray(const NumberArray& obj)
{
    arraySize = obj.arraySize;
    aPtr = new double[arraySize]; // Fresh memory

    for (int i = 0; i < arraySize; i++)
    {
        aPtr[i] = obj.aPtr[i]; // Manual data transfer
    }
}


NumberArray& NumberArray::operator=(const NumberArray& obj)
{

    if (this != &obj)
    {

        delete[] aPtr;

        arraySize = obj.arraySize;
        aPtr = new double[arraySize];

        for (int i = 0; i < arraySize; i++)
        {
            aPtr[i] = obj.aPtr[i];
        }
    }
    return *this;
}

void NumberArray::setValue(int index, double value)
{
    if (index >= 0 && index < arraySize) aPtr[index] = value;
}

double NumberArray::getValue(int index) const
{
    return (index >= 0 && index < arraySize) ? aPtr[index] : 0.0;
}

double NumberArray::getMax() const
{
    double max = aPtr[0];
    for (int i = 1; i < arraySize; i++) if (aPtr[i] > max) max = aPtr[i];
    return max;
}

double NumberArray::getMin() const
{
    double min = aPtr[0];
    for (int i = 1; i < arraySize; i++) if (aPtr[i] < min) min = aPtr[i];
    return min;
}



double NumberArray::getAverage() const
{
    double total = 0;
    for (int i = 0; i < arraySize; i++) total += aPtr[i];
    return total / arraySize;
}


void NumberArray::print() const
{
    for (int i = 0; i < arraySize; i++) std::cout << aPtr[i] << " ";
    std::cout << std::endl;
}
