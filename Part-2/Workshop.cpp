#include <iostream>
#include <string>

using namespace std;

class Customer
{
private:
    string firstName;
    string lastName;
    string street;
    string houseNumber;
    string postalCode;
    string city;
    int yearOfBirth;
    string phoneNumber;
    int customerNumber;

public:
    Customer(string fN, string lN, string s, string hN, string pC, string c, int yOB, string pN, int cN) : firstName(fN), lastName(lN), street(s), houseNumber(hN), postalCode(pC), city(c), yearOfBirth(yOB), phoneNumber(pN), customerNumber(cN)
    {
    }

    Customer() {}
    friend istream &operator>>(istream &input, Customer &customer);
    friend ostream &operator<<(ostream &output, const Customer &customer);

    int getCustomerNumber()
    {
        return customerNumber;
    }
};

istream &operator>>(istream &input, Customer &customer)
{
    cout << "Enter first name: ";
    input >> customer.firstName;

    cout << "Enter last name: ";
    input >> customer.lastName;

    cout << "Enter street name: ";
    input >> customer.street;

    cout << "Enter house number: ";
    input >> customer.houseNumber;

    cout << "Enter postal code: ";
    input >> customer.postalCode;

    cout << "Enter city name: ";
    input >> customer.city;

    cout << "Enter year of birth: ";
    input >> customer.yearOfBirth;

    cout << "Enter phone number: ";
    input >> customer.phoneNumber;

    cout << "Enter customer number: ";
    input >> customer.customerNumber;

    return input;
}

ostream &operator<<(ostream &output, const Customer &customer)
{
    output << "First name: " << customer.firstName << endl;
    output << "Last name: " << customer.lastName << endl;
    output << "Street name: " << customer.street << endl;
    output << "House number: " << customer.houseNumber << endl;
    output << "Postal code: " << customer.postalCode << endl;
    output << "City name: " << customer.city << endl;
    output << "Year of birth: " << customer.yearOfBirth << endl;
    output << "Phone number: " << customer.phoneNumber << endl;
    output << "Customer number: " << customer.customerNumber << endl;

    return output;
}

class Workshop
{
private:
    Customer customers[100];
    int customerCount = 0;

public:
    void addCustomer(Customer customer)
    {
        for (int i = 0; i < customerCount; i++)
        {
            if (customers[i].getCustomerNumber() == customer.getCustomerNumber())
            {
                throw "Customer number already exists!";
            }
        }

        if (customerCount >= 100)
        {
            throw "Customer limit reached!";
        }

        customers[customerCount] = customer;
        customerCount++;
    }

    void displayCustomer()
    {
        for (int i = 0; i < customerCount; i++)
        {
            cout << customers[i] << endl;
        }
    }

    Customer *findCustomer(int customerNumber);
};

Customer *Workshop::findCustomer(int customerNumber)
{
    for (size_t i = 0; i < customerCount; i++)
    {
        if (customers[i].getCustomerNumber() == customerNumber)
        {
            return &customers[i];
        }
    }
    return nullptr;
}

class RepairOrder{
    private:
    Customer* customer;
    int bayNumber;
    string servicePackage;
    double price;

    RepairOrder(Customer* c, int bay, string package, double p):customer(c),bayNumber(bay), servicePackage(package), price(p){
        
    }
};
