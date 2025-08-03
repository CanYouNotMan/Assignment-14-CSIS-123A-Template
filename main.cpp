/*
Nick Ha

main.cpp
Assignment 14
7/27/2025
*/
#include <iostream>
#include <fstream>
#include <climits>
#include "Byte.h"
#include "Menu.h"
#include "CheckedArray.h"

using namespace std;
void addBytes();
void subBytes();
void mulBytes();
void divBytes();
void indexBytes();
void noMemoryAllocatedByte();
void generateRandom();
void ParserFile();
int bitsToInt(int ar[]);
void setValue(int ar[], int value);
void myExit();

int main()
{


    /*TheCompany::Menu* m = TheCompany::Menu::Instance();
    m->addMenu("1. Adding Byte", addBytes);
    m->addMenu("2. Subtracting Byte", subBytes);
    m->addMenu("3. Multiplying Byte", mulBytes);
    m->addMenu("4. Divide Byte", divBytes);
    m->addMenu("5. Byte at Index", indexBytes);
    m->addMenu("6. Testing out bad memory allocation", noMemoryAllocatedByte);
    m->addMenu("7. Generate random byte", generateRandom);
    m->addMenu("8. Read the file", ParserFile);
    m->addMenu("9. Exit", myExit);

    m->runMenu();*/

    // Test CheckedArray::at
    try {
        TheCompany::CheckedArray<int> arr(3);
        arr.set(0, 10);
        arr.set(1, 20);
        arr.set(2, 30);
        std::cout << "arr.at(1): " << arr.at(1) << std::endl;
        std::cout << "arr.at(5): " << arr.at(5) << std::endl; // Should throw
    }
    catch (const TheCompany::CheckedArrayException& ex) {
        std::cout << "CheckedArray::at exception: " << ex.what() << std::endl;
    }

    // Test CheckedArray::initilize for negative num
    try {
        TheCompany::CheckedArray<int> arr2;
        arr2.initilize(-1); // Invalid size, should throw if you check for negative size

    }
    catch (const TheCompany::CheckedArrayException& ex) {
        std::cout << "CheckedArray::initilize exception: " << ex.what() << std::endl;
    }

    //Test CheckedArray::initilize for bad memory allocated
    try {
        TheCompany::CheckedArray<int> arr3;
        arr3.initilize(10000000000); //too large for memory allocated, should throw for bad memory allocated
    }
    catch (const TheCompany::CheckedArrayException& ex) {
        std::cout << "CheckedArray::initilize exception: " << ex.what() << std::endl;
    }

    // Test Byte::Byte(const int num[8])
    try {
        int badBits[8] = { 1, 0, 1, 0, 2, 0, 1, 0 }; // 2 is invalid
        TheCompany::Byte b(badBits);
    }
    catch (const std::exception& ex) {
        std::cout << "Byte::Byte(const int num[8]) exception: " << ex.what() << std::endl;
    }

    // Test Byte::toString()
    try {
        int bits[8] = { 1, 0, 1, 0, 1, 0, 1, 3 };
        TheCompany::Byte b(bits);
        std::cout << "Byte toString: " << b.toString() << std::endl;
    }
    catch (const TheCompany::CheckedArrayException& ex) {
        std::cout << "Byte::toString exception: " << ex.what() << std::endl;
    }

    return 0;
}

void addBytes()
{


    TheCompany::Byte* b2 = nullptr;
    TheCompany::Byte* b3 = nullptr;
    try
    {
        b2 = new TheCompany::Byte;
        b3 = new TheCompany::Byte;
    }
    catch (const std::bad_alloc&)
    {
        std::cerr << "Not enough memory allocated for function." << std::endl;
        TheCompany::Menu::Instance()->waitKey();
        return;
    }

    std::cout << "\n+----------------+\n"
        << "+     Byte 2     +\n"
        << "+----------------+\n" << std::endl;
    std::cin >> *b2;
    std::cout << *b2;

    std::cout << "\n+----------------+\n"
        << "+     Byte 3     +\n"
        << "+----------------+\n" << std::endl;
    std::cin >> *b3;
    std::cout << *b3;

    TheCompany::Byte b4 = *b2 + *b3;

    std::cout << "\n+----------------+\n"
        << "+     " << b2->toInt() << "+" << b3->toInt() << "        +\n"
        << "+----------------+\n" << std::endl;
    std::cout << b4;
    TheCompany::Menu::Instance()->waitKey();

    delete b2;
    delete b3;
}

void subBytes()
{

    TheCompany::Byte* b2 = nullptr;
    TheCompany::Byte* b3 = nullptr;
    try
    {
        b2 = new TheCompany::Byte;
        b3 = new TheCompany::Byte;
    }
    catch (const std::bad_alloc&)
    {
        std::cerr << "Not enough memory allocated for function." << std::endl;

        return;
    }

    std::cout << "\n+----------------+\n"
        << "+     Byte 2     +\n"
        << "+----------------+\n" << std::endl;
    std::cin >> *b2;
    std::cout << *b2;

    std::cout << "\n+----------------+\n"
        << "+     Byte 3     +\n"
        << "+----------------+\n" << std::endl;
    std::cin >> *b3;
    std::cout << *b3;

    TheCompany::Byte b4 = *b2 - *b3;

    std::cout << "\n+----------------+\n"
        << "+     " << b2->toInt() << "-" << b3->toInt() << "        +\n"
        << "+----------------+\n" << std::endl;
    std::cout << b4;
    TheCompany::Menu::Instance()->waitKey();

    delete b2;
    delete b3;
}

void mulBytes()
{

    TheCompany::Byte* b2 = nullptr;
    TheCompany::Byte* b3 = nullptr;
    try
    {
        b2 = new TheCompany::Byte;
        b3 = new TheCompany::Byte;
    }
    catch (const std::bad_alloc&)
    {
        std::cerr << "Not enough memory allocated for function." << std::endl;
        TheCompany::Menu::Instance()->waitKey();
        return;
    }

    std::cout << "\n+----------------+\n"
        << "+     Byte 2     +\n"
        << "+----------------+\n" << std::endl;
    std::cin >> *b2;
    std::cout << *b2;

    std::cout << "\n+----------------+\n"
        << "+     Byte 3     +\n"
        << "+----------------+\n" << std::endl;
    std::cin >> *b3;
    std::cout << *b3;

    TheCompany::Byte b4 = *b2 * *b3;

    std::cout << "\n+----------------+\n"
        << "+     " << b2->toInt() << "*" << b3->toInt() << "        +\n"
        << "+----------------+\n" << std::endl;
    std::cout << b4;
    TheCompany::Menu::Instance()->waitKey();


    delete b2;
    delete b3;
}

void divBytes()
{

    TheCompany::Byte* b2 = nullptr;
    TheCompany::Byte* b3 = nullptr;
    try
    {
        b2 = new TheCompany::Byte;
        b3 = new TheCompany::Byte;
    }
    catch (const std::bad_alloc&)
    {
        std::cerr << "Not enough memory allocated for function." << std::endl;
        TheCompany::Menu::Instance()->waitKey();
        return;
    }

    std::cout << "\n+----------------+\n"
        << "+     Byte 2     +\n"
        << "+----------------+\n" << std::endl;
    std::cin >> *b2;
    std::cout << *b2;

    std::cout << "\n+----------------+\n"
        << "+     Byte 3     +\n"
        << "+----------------+\n" << std::endl;
    std::cin >> *b3;
    std::cout << *b3;

    if (b3->toInt() == 0)
    {
        std::cout << "Cannot divide by zero, setting it as 1/1\n";
        b2->setValue(1);                                                //Since this b2 and b3 is a pointer
        //you can only access it using -> syntax
        b3->setValue(1);
    }

    TheCompany::Byte b4 = *b2 / *b3;

    std::cout << "\n+----------------+\n"
        << "+     " << b2->toInt() << "/" << b3->toInt() << "        +\n"
        << "+----------------+\n" << std::endl;
    std::cout << b4;
    TheCompany::Menu::Instance()->waitKey();

    delete b2;
    delete b3;
}

void indexBytes()
{
    TheCompany::Byte* b1 = nullptr;
    try
    {
        b1 = new TheCompany::Byte;
    }
    catch (std::bad_alloc&)
    {
        std::cerr << "Not enough memory allocated for function." << std::endl;
        TheCompany::Menu::Instance()->waitKey();
        return;
    }
    int index;
    std::cin >> *b1;

    std::cout << "\nthis is the byte value of " << b1->toInt() << endl << b1->toString() << endl;

    std::cout << "\nenter the index(0-7) you would like to find from that number: " << endl;
    std::cin >> index;
    if (index < 0 || index >= 8)
    {
        std::cerr << "\nInvalid number for checking index of the Byte. It must be between 0 and 7\n";
    }
    else
    {
        std::cout << "the value: " << b1->toInt() << "\nat the index " << index <<
            " is " << b1->at(index) << endl;
    }

    TheCompany::Menu::Instance()->waitKey();

    delete b1;
}

void noMemoryAllocatedByte()
{
    TheCompany::Byte* b1 = nullptr;

    try
    {
        b1 = new TheCompany::Byte[10000000000];
    }
    catch (const std::bad_alloc&)
    {
        std::cerr << "Not enough memory allocated for the Byte\n";
        TheCompany::Menu::Instance()->waitKey();
        return;
    }

}

void generateRandom()
{
    ofstream outfile("Numbers.txt");
    if (!outfile)
    {
        cout << "unable to open file for writing\n";
    }

    for (int i = 0; i < 100; i++)
    {
        double r = (((double)rand() / (double)RAND_MAX) * (250 - 5)) + 5;
        outfile << r << endl;
    }
    cout << "The file with random numbers has been completed\n";
    TheCompany::Menu::Instance()->waitKey();
    outfile.close();
}

void ParserFile()
{
    TheCompany::Byte* b1 = nullptr;
    ifstream infile("Numbers.txt");
    if (!infile)
    {
        cout << "unable to open file for reading\n";
        TheCompany::Menu::Instance()->waitKey();
        return;
    }

    double input;
    while (infile >> input)
    {
        int intValue = static_cast<int>(input);
        b1 = new TheCompany::Byte(intValue);

        std::cout << b1->toInt() << " - Binary: " << b1->toString() << endl;
        delete b1;
    }
    TheCompany::Menu::Instance()->waitKey();
}

int bitsToInt(int ar[])
{
    int value{ 0 };
    for (int i = 0; i < 8; i++)
    {
        value = (value << 1) | ar[i];
    }
    return value;
}

void setValue(int ar[], int value)
{
    for (int i = 7; i >= 0; i--)
    {
        ar[7 - i] = (value >> i) & 1;
    }
}

void myExit()
{
    cout << "Exitting, Goodbye!" << endl;
    exit(0);
}