#include <iostream>
#include "NumberArray.h"

using namespace std;

int main()
{


    cout << "--- Testing Deep Copy ---" << endl;
    NumberArray first(3);
    first.setValue(0, 1.1);
    first.setValue(1, 2.2);
    first.setValue(2, 3.3);

    // Testing Copy Constructor
    NumberArray second = first;
    first.setValue(0, 999.9); // Change original

    cout << " Original index 0 (changed): " << first.getValue(0) << endl;
    cout << "Copy index 0 (should be 1.1 ): " << second.getValue(0) << endl;

    cout << "\n--- Testing Assignment & Self-Assignment ---" << endl;
    NumberArray third(1);
    third = first;
    cout << "Third (assigned) index 0: " << third.getValue(0) << endl;



    third = third; // Self-assignment test
    cout << "After self-assignment, third still has: " << third.getValue(0) << endl;

    cout << "\n--- Testing (Destructor) ---" << endl;
    {
        NumberArray temp(100);
        cout << "Temp object created." << endl;
    }
    cout << "Temp object should be deleted now." << endl;





    return 0;
}
