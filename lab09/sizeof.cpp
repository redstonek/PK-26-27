#include <iostream>
#include <limits>

using namespace std;


int main()
{
    cout << "Rozmiary typów w bajtach:" << endl;
    
    cout << "signed short int:        " << sizeof(signed short int) << " bajt" << endl;
    cout << "unsigned short int:      " << sizeof(unsigned short int) << " bajt" << endl;
    cout << "signed int:      " << sizeof(signed int) << " bajt" << endl;
    cout << "unsigned int:      " << sizeof(unsigned int) << " bajt" << endl;
    cout << "signed long int:      " << sizeof(signed long int) << " bajt" << endl;
    cout << "unsigned long int:      " << sizeof(unsigned long int) << " bajt" << endl;
    cout << "signed long long int:      " << sizeof(signed long long int) << " bajt" << endl;
    cout << "unsigned long long int:      " << sizeof(unsigned long long int) << " bajt" << endl;

    cout << numeric_limits<signed short int>::min() << " do "<< numeric_limits<signed short int>::max() << endl;
    cout << numeric_limits<unsigned short int>::min() << " do "<< numeric_limits<unsigned short int>::max() << endl;
    cout << numeric_limits<signed int>::min() << " do "<< numeric_limits<signed int>::max() << endl;
    cout << numeric_limits<unsigned int>::min() << " do "<< numeric_limits<unsigned int>::max() << endl;
    cout << numeric_limits<signed long int>::min() << " do "<< numeric_limits<signed long int>::max() << endl;
    cout << numeric_limits<unsigned long int>::min() << " do "<< numeric_limits<unsigned long int>::max() << endl;
    cout << numeric_limits<signed long long int>::min() << " do "<< numeric_limits<signed long long int>::max() << endl;
    cout << numeric_limits<unsigned long long int>::min() << " do "<< numeric_limits<unsigned long long int>::max() << endl;
    
    return 0;
}