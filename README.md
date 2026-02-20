# OOP Matrix Library (C++)

This project implements a **2D Matrix class in C++** using Object-Oriented Programming.  
It includes constructors, copy constructor, destructor, exception handling, and **rich operator overloading**.

## Features
- Rule of Three: constructor, copy constructor, destructor (deep copy).
- Operator overloading: `+`, `-`, `*` (matrix × matrix and scalar × matrix), `=`, `==`, `<<`, `>>`.
- Exception handling for invalid sizes and dimension mismatches.
- Associativity checks (e.g., `(A+B)-C`).

## Screenshots
part 1:
![Matrix Demo 1.1](part_1.1_demo.png)  
![Matrix Demo 1.2](part_1.2_demo.png)

part 2:
![Matrix Demo 2](part_2_demo.png)


## Usage Example

The following example, based on the provided test suite, demonstrates how to initialize matrices, perform arithmetic, and handle potential errors:

```cpp
int main() {

    //first part:
    MyMatrix m1(3,3);
    cout << "Enter 3X3 matrix:"<< endl;
    cin >> m1;

    cout << "matrix size:" << endl;
    cout << m1.getN() << "x" << m1.getM() << endl;
    cout << "matrix print (m1):" << endl;
    cout << m1 << endl;


    MyMatrix m2 =m1*m1;
    cout << endl << endl;
    cout<< "matrix multiplication by itself (m1*m1=m2): " << endl;
    cout << m2 << endl;

    MyMatrix m3 = m2 - m1;
    MyMatrix m4 = m2 + m1;

    cout<<"m3 = m2 - m1:" <<endl;
    cout << m3 << endl <<endl;

    cout <<"m4 = m2 + m1:" << endl;
    cout << m4;

    m3 = 2*m3;
    m4 = m4*2;
    cout << endl << "after multiplying:" << endl ;
    cout << "2*m3:" << endl << m3 << endl ;
    cout << "m4*2:" <<endl << m4 << endl;
    cout << "*********************end of part 1*********************";


/*
    MyMatrix m1(2,3), m2(2,3), m3(3,2);
    cout << "Please enter 2X3 matrix:" << endl;
    cin >> m1;

    cout << endl <<"using \"=\" operator to enter m1 into 2X3 (m2) matrix " <<endl;
    try { //doable
        m2 = m1;
        if (m2 == m1)
            cout  <<"successfully inserted, m1 and m2 are equal" << endl;
    }
    catch (const exception &e) {
        cerr << e.what() << endl;
    }

    cout << endl << "please enter (3X2) matrix (m3):" << endl;
    cin >> m3;
    cout << endl << "trying to multiply m3*m1 (3X2)*(2*3) creating m4 (3X3)";
    try {//doable

        MyMatrix m4 = m3*m1;
        cout << "result:" << endl << m4;
    }
    catch (const exception &e) {
        cerr << e.what() << endl;
    }

    cout 1<< endl << "trying (2X3)*(2X3) expecting error:" << endl;
    try {//expected exception
        m2 = m1*m2; //<- not in a correct size for multiplication
    }
    catch (const exception &e) {
        cerr << e.what() << endl;
    }
*/
    return 0;

}
