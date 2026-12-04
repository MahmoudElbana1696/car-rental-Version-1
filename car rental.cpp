#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct car {
    string Brand;
    string Model;
    string Type;
    double price_day;
    int ID;
    int plate_number;
    bool availability;
};
struct customor {
    string Name;
    int ID;
    int phone;
    int license_number;
    int completed_rentals;
};
struct Rental {
    string start_day;
    string planned_day;
    string actual_return_day;
    double late_fee;
    double total_cost;
    int rental_ID;
    int customor_ID;
    int car_ID;
};
struct agent {
    string name;
    string password;
    int ID;
};
int main()
{
    agent employee;
    static vector <car> Allcars;
    employee.ID = 12345678;
    employee.name = "Ahmed12311";
    employee.password = "ahmed@ahmed";
    string username;
    string password;
    int  id;
    cout << "Welcome!" << endl << "log in to continue"<<endl;
    cout << "Enter the user name" << endl;
    getline(cin, username);
    cout << "Enter the Your ID" << endl;
    cin >> id;
    cin.ignore();
    cout << "Enter the Password" << endl;
    getline(cin, password);
    if (username == employee.name && password == employee.password && id == employee.ID) {
        cout << "welcome again";
        int crowser;
        cout << "To add a new car press 1" << endl;
        cin >> crowser;
        if (crowser == 1) {
            car addcar;
            cout << "Enter the Brand of the car"<<endl;
            cin.ignore();
            getline(cin, addcar.Brand);
            cout << "Enter the Model of the car" << endl;
            cin.ignore();
            getline(cin, addcar.Model);
            cout << "Enter the Type of the car" << endl;
            cin.ignore();
            getline(cin, addcar.Type);
            cout << "Enter the ID of the car" << endl;
            cin >> addcar.ID;
            cout << "Enter the Price per day for the car" << endl;
            cin >> addcar.price_day;
            cout << "Enter the Plate number of the car " << endl;
            cin >> addcar.plate_number;
            cout << "Is the car available now? \n Press 1 if it is available & 0 if not." << endl;
            cin >> addcar.availability;
            Allcars.push_back(addcar);
            cout << Allcars.at(0).Model;
        }
    }
    else {
        cout << "Wrong Data";
    }
}
