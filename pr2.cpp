#include<iostream>
using namespace std;

class Train
{
private:
    int trainNumber;
    char trainName[50];
    char source[50];
    char destination[50];
    char trainTime[10];

public:
    void input()
    {
        cout << "Enter Train Number: ";
        cin >> trainNumber;

        cout << "Enter Train Name: ";
        cin >> trainName;

        cout << "Enter Source: ";
        cin >> source;

        cout << "Enter Destination: ";
        cin >> destination;

        cout << "Enter Time: ";
        cin >> trainTime;
    }

    void display()
    {
        cout << "\nTrain Number: " << trainNumber << endl;
        cout << "Train Name: " << trainName << endl;
        cout << "Source: " << source << endl;
        cout << "Destination: " << destination << endl;
        cout << "Time: " << trainTime << endl;
    }

    int getTrainNumber()
    {
        return trainNumber;
    }
};

class RailwaySystem
{
private:
    Train t[100];
    int totalTrain = 0;

public:
    void addTrain()
    {
        if(totalTrain < 100)
        {
            t[totalTrain].input();
            totalTrain++;
        }
        else
        {
            cout << "Storage Full!" << endl;
        }
    }

    void displayAll()
    {
        if(totalTrain == 0)
        {
            cout << "No Record Found!" << endl;
        }
        else
        {
            for(int i = 0; i < totalTrain; i++)
            {
                cout << "\nTrain " << i+1 << " Details:" << endl;
                t[i].display();
            }
        }
    }

    void searchTrain(int number)
    {
        for(int i = 0; i < totalTrain; i++)
        {
            if(t[i].getTrainNumber() == number)
            {
                t[i].display();
                return;
            }
        }
        cout << "Train Not Found!" << endl;
    }
};

int main()
{
    RailwaySystem rs;
    int choice, num;

    do {
        cout << "\n1. Add Train";
        cout << "\n2. Display All";
        cout << "\n3. Search Train";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                rs.addTrain();
                break;

            case 2:
                rs.displayAll();
                break;

            case 3:
                cout << "Enter Train Number: ";
                cin >> num;
                rs.searchTrain(num);
                break;

            case 4:
                cout << "Exiting..." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while(choice != 4);

    return 0;
}
