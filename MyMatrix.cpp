#include "MyMatrix.h"
//constructors and destructor
MyMatrix::MyMatrix(int n, int m) {
    this->setN(n);
    this->setM(m);

    this->_matrix = new double[n * m];
    for (int i = 0; i < this->getM(); ++i) {
        for (int j = 0; j < int_n; ++j) {
            this->_matrix[i * int_n + j] = 0;
        }
    }
}
MyMatrix::MyMatrix(const MyMatrix& matrix) {
    this->setN(matrix.getN());
    this->setM(matrix.getM());

    this->_matrix = new double[this->getN() * this->getM()];

    *this = matrix;//using operator =
}
MyMatrix::~MyMatrix() {
    delete this->_matrix;
}

//all gets and sets are inline function.

//operators
MyMatrix &MyMatrix::operator-(const MyMatrix &matrix)  {
    if (this->getN() != matrix.getN() || this->getM() != matrix.getM()) {//comparing matrices size
        throw invalid_argument("Different size matrices (while adding)");
    }

    else{
    for (int i = 0; i < this->getM(); ++i) {//Subtracting each cell
        for (int j = 0; j < this->getN(); ++j) {
            this->getMatrix()[(i * this->getN()) + j] =
                    this->getMatrix()[(i * this->getN()) + j] - matrix.getMatrix()[i * this->getN() + j];
        }
      }
    }
    return *this;
}//operator -
MyMatrix &MyMatrix::operator+(const MyMatrix &matrix)  {
    if (this->getN() != matrix.getN() || this->getM() != matrix.getM()) {//comparing matrices size
        throw invalid_argument("Different size matrices (while subbing)");
    }

    else{
        for (int i = 0; i < this->getM(); ++i) {//adding each cell
            for (int j = 0; j < this->getN(); ++j) {
                this->getMatrix()[(i * this->getN()) + j] =
                        this->getMatrix()[(i * this->getN()) + j] + matrix.getMatrix()[i * this->getN() + j];
            }
        }
    }
    return *this;
}//operator +
MyMatrix MyMatrix::operator*(const MyMatrix &matrix){
    if (this->getM() != matrix.getN()) {//checking multiplication validity
        throw invalid_argument("incorrect size for multiplication");
    }
    MyMatrix temp(this->getN(), matrix.getM());//initiate the returned matrix
    double sum = 0;

    for (int i = 0; i < this->getN(); ++i) {
        for (int j = 0; j < matrix.getM(); ++j) {
            sum = 0;
            for (int k = 0; k < this->getM(); ++k) {//summing the value for each cell in the temp matrix
                sum += ((this->_matrix[i * this->getN() + k]) * (matrix.getMatrix()[k * matrix.getN() + j]));
            }
            temp.getMatrix()[i * this->getN() + j] = sum;
        }
    }

    return temp;
}//operator * (with matrix)
MyMatrix &MyMatrix::operator*(const double num) {
    for (int i = 0; i < this->getN(); ++i) {
        for (int j = 0; j < this->getM(); ++j) {
            this->getMatrix()[(i * this->getN()) + j] *= num;
        }
    }
    return *this;
    }//operator * (with double)
MyMatrix &operator*(const double num , MyMatrix &matrix) {
    for (int i = 0; i < matrix.getM(); ++i) {
        for (int j = 0; j < matrix.getN(); ++j) {
            matrix.getMatrix()[i * matrix.getN() + j] =
                    num*(matrix.getMatrix()[i * matrix.getN() + j]) ;
        }
    }
    return matrix;
} //friend operator * (with double)
MyMatrix &MyMatrix::operator=(const MyMatrix &matrix) {
    if (this->getN() != matrix.getN() || this->getM() != matrix.getM()) {//comparing matrices size
        throw invalid_argument("Different size matrices (while equivalent)");
    }
    else{
        for (int i = 0; i < this->getM(); ++i) {
            for (int j = 0; j < this->getN(); ++j) {
                this->_matrix[(i * this->getN()) + j] = matrix._matrix[i * this->getN() + j];
            }
        }
    }
    return *this;
}//operator =
bool MyMatrix::operator==(const MyMatrix &matrix) {
    if (this->getN() != matrix.getN() || this->getM() != matrix.getM()) {//comparing matrices size
        throw invalid_argument("Different size matrices (while comparing)");
    }

    for (int i = 0; i < this->getM(); ++i) {//Subtracting each cell
        for (int j = 0; j < this->getN(); ++j) {
            if (this->getMatrix()[(i * this->getN()) + j] != matrix.getMatrix()[i * this->getN() + j])
                return false;
        }
    }
    return true;
}//operator ==
double* MyMatrix::operator[](const int num) {
    if (num < 0 || num >= this->getM()) {//check if n is in range
        throw out_of_range("Row index out of range (while [])");
    }
    return &(_matrix[num * this->getN()]); // Return pointer to the start of the row
}//operator []
ostream &operator<<(const ostream &out, const MyMatrix &matrix) {
    for (int i = 0; i < matrix.getM(); ++i) {
        for (int j = 0; j < matrix.getN(); ++j) {//printing a row
            cout << matrix.getMatrix()[(i * matrix.getN()) + j] << " ";

        }
        cout << endl;//when a row is finished
    }
    return cout;
}
istream &operator>>(istream &in, const MyMatrix &matrix) {

    for (int i = 0; i < matrix.getM(); ++i) {
        for (int j = 0; j < matrix.getN(); ++j) {
            cout << "enter cell [" <<i << "][" << j << "]:";
            cin >> matrix.getMatrix()[(i * matrix.getN()) + j];
        }
    }
    return in;
}






















