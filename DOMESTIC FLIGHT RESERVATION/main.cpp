#include<iostream>
#include<fstream>
#include<string.h>
#include<cstdlib>
#include<ctime>
using namespace std;
class flight{
    public:
    string name,email,gender;
    int age;
    void  departure();
    void arrival(int n);
    void payment(double pay);
    void help();
};
    flight person;
void  flight::departure() {
        int choice;
        cout<<"CHOOSE DEPARTURE CITY: \n";
        cout << "1.AddisAbeba\n";
        cout << "2.Arbaminch\n";
        cout << "3.Asosa\n";
        cout << "4.Bahirdar\n";
        cout << "5.Dambidollo\n";
        cout << "6.Diredawa\n";
        cout << "7.Gambella\n";
        cout << "8.Goba\n";
        cout << "9.Gondar\n";
        cout << "10.Hawassa\n";
        cout << "11.Jimma\n";
        cout << "12.Jinka\n";
        cout << "13.Jijiga\n";
        cout << "14.lalibella\n";
        cout << "15.Mekelle\n";
        cout << "16.Semera\n";
        cout << "17.shire\n";
        cin >> choice;
        system("cls");
        switch (choice){
        case 1:{
        arrival(1);
            break;}
        case 2:{
            arrival(2);
            break;}
        case 3:{
            arrival(3);
            break;}
        case 4:{
            arrival(4);
            break; }
        case 5:{
            arrival(5);
            break;}
        case 6:{
            arrival(6);
            break;}
        case 7:{
            arrival(7);
            break;}
        case 8:{
            arrival(8);
            break;}
        case 9:{
            arrival(9);
            break;}
        case 10:{
            arrival(10);
            break;}
        case 11: {
            arrival(11);
            break;}
        case 12:{
            arrival(12);
            break; }
        case 13:{
            arrival(13);
            break;}
        case 14:{
            arrival(14);
            break;}
        case 15:{
            arrival(15);
            break;}
        case 16:{
            arrival(16);
            break;}
        case 17:{
            arrival(17);
            break;}
        default:{
            cout << "wrong choice please ,enter the correct city\n";
            break;}
        }
    }
void flight::arrival(int n){
int choice;
    cout << "CHOOSE DESTINATION: \n";
    cout << "1.AddisAbeba\n";
    cout << "2.Arbaminch\n";
    cout << "3.Asosa\n";
    cout << "4.Bahirdar\n";
    cout << "5.Dambidollo\n";
    cout << "6.Diredawa\n";
    cout << "7.Gambella\n";
    cout << "8.Goba\n";
    cout << "9.Gondar\n";
    cout << "10.Hawassa\n";
    cout << "11.Jimma\n";
    cout << "12.Jinka\n";
    cout << "13.Jijiga\n";
    cout << "14.lalibella\n";
    cout << "15.Mekelle\n";
    cout << "16.Semera\n";
    cout << "17.shire\n";
cin>>choice;
system("cls");
switch(n){
    case 1:{
        switch (choice) {
        case 1:{
        cout<<"depature and arrival to same place is forbidden\n";
        break;}
        case 2:
        case 4:
        case 6:
        case 14: {
            cout<<"Your payment amount is 7500 ETB\n";
            payment(7500);
            break; }
        case 3:
        case 7:
        case 15:
        case 17:{
            cout << "Your payment amount is 9800 ETB\n";
            payment(9800);
            break; }
        case 5:
        case 9:
        case 12:
        case 13:
        case 16:{
            cout<<"Your payment amount is 8600\n";
            payment(8600);
            break; }
        case 8:case 10:case 11: {
            cout << "Your payment amount is 6000 ETB\n";
            payment(6000);
                break;}
        default:{
            cout << "wrong choice please ,enter the correct city\n";
            break;}
        }
    break;}
    case 2:{
        switch (choice){
        case 1:{
            cout << "Your payment amount is 7500 ETB\n";
            payment(7500);
            break;}
        case 2:{
            cout << "depature and arrival to same place is forbidden\n";
            break;}
        case 3:case 4:case 5:case 6:case 7:case 8:case 9:case 10:case 11:case 12:case 13:case 14:case 15:case 16:case 17:
        {
            cout<<" THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";
            break; }
        default:{
            cout << "wrong choice please ,enter the correct city\n";
            break;}
    }
    break;}
    case 3:{
        switch (choice){
        case 1:{
        cout<<"Your payment amount is 9800 ETB\n";
        payment(9800);
            break;}
        case 2:case 4:case 5:case 6:case 7:case 8:case 9:case 10:case 11:case 12:case 13:case 14:case 15:case 16:case 17:
        {
            cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";
            break;
        }
        case 3: {
            cout << "depature and arrival to same place is forbidden\n";
            break;}
        default: {
            cout << "wrong choice please ,enter the correct city\n";
            break;}
        }
        break;}
    case 4:{
        switch (choice) {
        case 1:{
            cout << "Your payment amount is 7500 ETB\n";
            payment(7500);
            break;}
        case 2:case 3:case 5:case 6:case 7:case 8:case 9:case 10:case 11:case 12:case 13:case 14:case 15:case 16:case 17:
        {
            cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";
            break;
        }

        case 4: {
            cout << "depature and arrival to same place is forbidden\n";
            break;}
        default: {
            cout << "wrong choice please ,enter the correct city\n";
            break; }
        }
        break; }
    case 5: {
        switch (choice){
        case 1:{
            cout << "Your payment amount is 8600 ETB\n";
            payment(8600);
            break;}
        case 2:case 3:case 4:case 6:case 7:case 8:case 9:case 10:case 11:case 12:case 13:case 14:case 15:case 16: case 17:
        {
            cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";
            break;
        }
        case 5:{
            cout << "depature and arrival to same place is forbidden\n";
            break;}
        default:{
            cout << "wrong choice please ,enter the correct city\n";
            break;}
        }
    break; }
    case 6:{
    switch (choice){
        case 1:{
            cout << "Your payment amount is 7500 ETB\n";
            payment(7500);
            break;}
        case 2:case 3:case 4:case 5:case 7:case 8:case 9:case 10:case 11:case 12:case 13:case 14:case 15:case 16:case 17:
        {
            cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";
            break;
        }
        case 6:{
            cout << "depature and arrival to same place is forbidden\n";
            break; }

        default:{
            cout << "wrong choice please ,enter the correct city\n";
            break;}
        }
    break;}
    case 7:{
    switch (choice){
        case 1:{
            cout << "Your payment amount is 9800 ETB\n";
            payment(9800);
            break; }
        case 2:case 3:case 4:case 5:case 6:case 8:case 9:case 10:case 11:case 12:case 13:case 14:case 15:case 16:case 17:
        { cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";
            break;}
        case 7:{
            cout << "depature and arrival to same place is forbidden\n";
            break;}
        default:{
            cout << "wrong choice please ,enter the correct city\n";
            break;}
        }
    break;}
        case 8:{
            switch (choice) {
            case 1:{
                cout << "Your payment amount is 6000 ETB\n";
                payment(6000);
                break;}
            case 2:case 3:case 4:case 5:case 6:case 7:case 9:case 10:case 11:case 12:case 13:case 14:case 15:case 16:case 17:
                {
                cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";
                    break;
                }
            case 8: {
                cout << "depature and arrival to same place is forbidden\n";
                break; }
            default:{
                cout << "wrong choice please ,enter the correct city\n";
                break;}
            }
        break;}
            case 9:{
                switch (choice){
                case 1: {
                    cout << "Your payment amount is 8600 ETB\n";
                    payment(8600);
                    break;}
                case 2:case 3:case 4:case 5:case 6:case 7:case 8:case 10:case 11:case 12:case 13:case 14:case 15:case 16:case 17:
                    {
                    cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";

                        break;
                    }
                case 9: {
                    cout << "depature and arrival to same place is forbidden\n";
                    break;}
                default:{
                    cout << "wrong choice please ,enter the correct city\n";
                    break; }
            }
            break; }
                case 10:{
                    switch (choice){
                    case 1:{
                        cout << "Your payment amount is 6000 ETB\n";
                        payment(6000);
                        break;}
                    case 2:case 3:case 4:case 5:case 6:case 7:case 8:case 9:case 11:case 12:case 13:case 14:case 15:case 16:case 17:
                        {
                        cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";

                            break;
                        }
                    case 10: {
                        cout << "depature and arrival to same place is forbidden\n";
                        break;}
                    default:{
                        cout << "wrong choice please ,enter the correct city\n";
                        break;}
                    }
                break;}
                        case 11: {
                            switch (choice){
                            case 1:{
                                cout << "Your payment amount is 6000 ETB\n";
                                payment(6000);
                                break;}
                            case 2:case 3:case 4:case 5:case 6:case 7:case 8:case 9:case 10:case 12:case 13:case 14:case 15:case 16:case 17:
                                {
                                cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";

                                    break;
                                }
                            case 11:{
                                cout << "depature and arrival to same place is forbidden\n";
                                break;}
                            default:{
                                cout << "wrong choice please ,enter the correct city\n";
                                break;}
                            }
                        break;}
                            case 12:{
                                switch (choice) {
                                case 1:{
                                    cout << "Your payment amount is 8600 ETB\n";
                                    payment(8600);
                                    break;}
                                case 2:case 3:case 4:case 5:case 6:case 7:case 8:case 9:case 10:case 11:case 13:case 14:case 15:case 16:case 17:
                                {
                                    cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";

                                        break;
                                }
                                case 12:{
                                    cout << "depature and arrival to same place is forbidden\n";
                                    break;}
                                default:{
                                    cout << "wrong choice please ,enter the correct city\n";
                                    break;}
                                }
                            break; }

                                case 13:{
                                    switch (choice){
                                    case 1:{
                                        cout << "Your payment amount is 8600 ETB\n";
                                        payment(8600);
                                        break;}
                                    case 2:case 3:case 4:case 5:case 6:case 7:case 8:case 9:case 10:case 11:case 12:case 14:case 15:case 16: case 17:
                                    {
                                        cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";
                                        break;
                                    }
                                    case 13:{
                                        cout << "depature and arrival to same place is forbidden\n";
                                        break;}
                                    default:{
                                        cout << "wrong choice please ,enter the correct city\n";
                                        break;}
                                    }
                            break;}
                                    case 14:{
                                        switch (choice){
                                        case 1: {
                                            cout << "Your payment amount is 7500 ETB\n";
                                            payment(7500);
                                            break;}
                                        case 2:case 3:case 4:case 5:case 6:case 7:case 8:case 9:case 10:case 11:case 12:case 13:case 15:case 16:case 17:
                                        {
                                            cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";
                                            break;
                                        }
                                        case 14:{
                                            cout << "depature and arrival to same place is forbidden\n";
                                            break;}
                                        default:{
                                            cout << "wrong choice please ,enter the correct city\n";
                                            break;}
                                        }
                                    break;}
                                        case 15:{
                                            switch (choice){
                                            case 1:{
                                                cout << "Your payment amount is 9800 ETB\n";
                                                payment(9800);
                                                break;}
                                            case 2:case 3:case 4:case 5:case 6:case 7:case 8:case 9:case 10:case 11:case 12:case 13:case 14:case 16:case 17:
                                            {
                                                cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";
                                                break;
                                            }
                                            case 15:{
                                                cout << "depature and arrival to same place is forbidden\n";
                                                break;}
                                            default:{
                                                cout << "wrong choice please ,enter the correct city\n";
                                                break;}
                                            }
                                        break;}
                                            case 16:{
                                                switch (choice){
                                                case 1:{
                                                    cout << "Your payment amount is 8600 ETB\n";
                                                    payment(8600);
                                                    break; }
                                                case 2:case 3:case 4:case 5:case 6:case 7:case 8:case 9:case 10:case 11:case 12:case 13:case 14:case 15:case 17:
                                                {
                                                    cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";
                                                    break;
                                                }
                                                case 16:{
                                                    cout << "depature and arrival to same place is forbidden\n";
                                                    break;}
                                                default:{
                                                    cout << "wrong choice please ,enter the correct city\n";
                                                    break;}
                                                }
                                            break;}
                                                case 17:{
                                                    switch (choice){
                                                    case 1:{
                                                        cout << "Your payment amount is 9800 ETB\n";
                                                        payment(9800);
                                                        break;}
                                                    case 2:case 3:case 4:case 5:case 6:case 7:case 8:case 9:case 10:case 11:case 12:case 13:case 14:case 15:case 16:
                                                    {
                                                        cout << " THERE IS NOT DIRECT FIGHT,FIRST YOU HAVE TO FLIGHT ADDISABEBA \n";
                                                        break;
                                                    }
                                                    case 17:{
                                                        cout << "depature and arrival to same place is forbidden\n";
                                                        break;}
                                                    default: {
                                                        cout << "wrong choice please ,enter the correct city\n";
                                                        break;}
                                                    }
                                                break;}
                                                default:{
                                                    cout<<"wrong choice please ,enter the correct city\n";
                                                    break;}
                                            }
                                        }
                                        int ticket_generator(){
                                            srand(time(0));
                                            int ticket_number = (rand() % 999999) + 100000;
                                            return ticket_number;}
void flight::payment(double pay){
    string creditcard,password;
    cout<<"\nenter your debit card number\n";
    cin>>creditcard;
    cout<<"enter your password\n";
    cin>>password;
    double price;
    cout<<"enter the amount to pay please\n";
    cin>>price;
    if(price==pay){
    cout<<" ticket paid succesfully\n\n";
    int TKT_num=ticket_generator();
    cout<<"======ETHIOPIAN DOMESTIC FLIGHT RESERVATION======\n";
    cout<<"=====================================================\n";
    cout << "NAME:  " << person.name << "\n"
    << "EMAIL: " << person.email << endl
    << "GENDER:" << person.gender << endl
    << "AGE :  " << person.age << endl
    << "TICKET_N0:" << TKT_num<<endl
    <<"=========================================================\n\n"<<endl;;
}
    else{
    cout<<"\nincorrect amount of money,please try again\n";}
}
void checkticket();
    int main(){
    cout << "************ETHIOPIAN DOMESTIC FLIGHT RESERVATION SYSTEM****************\n";
    cout << "1. Book a flight.\n"<<"2. Check flight status \n"<< "3. Flight cancellation\n"<< "4. Help/ Additional information\n"<< "5.exit\n";
    int choice;
    cout<<"Enter your choice\n";
    cin>>choice;
    system("cls");
    while(1){
        if(choice==5)
            break;
    switch(choice){
case 1:{
    cout<<"enter a passenger name\n";
    cin.ignore();
    getline(cin,person.name);
    cout<<"enter a passenger email address\n";
    cin>>person.email;
    cout<<"enter a passenger age\n";
    cin>>person.age;
    cout<<"enter a passenger gender(M/F)\n";
    cin>>person.gender;
    system("cls");
    person.departure();
    int TKT_num = ticket_generator();
    ofstream outfile;
    outfile.open("book.txt", ios::out);
    outfile << "NAME:   " << person.name << "\n"
            << "EMAIL:  " << person.email << endl
            << "GENDER: " << person.gender << endl
            << "AGE :   " << person.age << endl
            << "TICKET_N0:\n" << TKT_num<<endl;
    outfile.close();
    break;}
    case 2:{
        ifstream infile;
        int counter,line_number=6;
        infile.open("book.txt");
        string store,ticket;
        while(!infile.eof()){
            getline(infile,store);
            counter++;
            if(counter==line_number)
            ticket=store;}
        infile.close();
        string ticket_num;
        cout<<"Enter your ticket number\n";
        cin>>ticket_num;
        if(ticket_num==ticket){
        checkticket();}
        else{
            cout<<"You entered wrong ticket number\n";}
        break; }
    case 3:{
        cout<<"DO YOU WANT TO CANCEL YOUR FLIGHT?(yes /no)\n";
        cout<<"yes\nNO\n";
        string decision;
        cin>>decision;
        if (decision=="yes"){
        ofstream fiile;
        fiile.open("book.txt");
        // this will delete the content of the file
        fiile.close();
        cout<<"==================================\n";
        cout<<"your ticket has been cancelled\n";
        cout<<"\n==================================\n";}
        else {
            break;}
        break;}
    case 4:{
        person.help();
        break;}
    case 5:{
        cout << "******THANK YOU FOR USING ETHIOPIAN DOMESTIC FLIGHT RESERVATION SYSTEM********\n ";
        break;
    default:
        cout<<"wrong choice,please enter your choice again\n";
    break; }
    }
    cout << "************ETHIOPIAN DOMESTIC FLIGHT RESERVATION SYSTEM****************\n";
    cout << "1. Book a flight.\n"<< "2. Check flight status \n"<< "3. Flight cancellation.\n"<< "4. Help/ Additional information\n"<< "5.exit\n";
    cout << "Enter your choice\n";
    cin>>choice;
    system("cls");
    }
}
void flight::help(){// this function gives additional information about system
    cout << "1. destinations\n"<< "2. flight schedule\n"<< "3.services\n"<< "0.to go backward\n";
    int info;
    cout << "enter for info\n";
    cin >> info;
    system("cls");
    while (1){
        if (info == 0)
            break;
        switch (info){
        case 1:{
            fstream file;
            file.open("destination.txt", ios::in);
            string line;
            while (!file.eof())
            {
                getline(file, line);
                cout << line << endl;
            }
            file.close();
            break;}
        case 2:{
            fstream text;
            text.open("flight schedule.txt", ios::in);
            string word;
            while (!text.eof()) {
                getline(text, word);
                cout <<word << endl; }
            text.close();
            break;}
        case 3:{
            fstream statement;
            statement.open("information.txt", ios::in);
            string sentence;
            while (!statement.eof()) {
                getline(statement,sentence);
                cout << sentence<< endl;}
            statement.close();
            break; }
        default:{
            cout << "choice not found" << endl;
        }
        }
        cout << "1. destinations\n"<< "2. cost of flight\n"<< "3.services\n"<< "0.to go backward\n";
        cout << "enter for info\n";
        cin >> info;
        system("cls");
}
}
void checkticket(){
        fstream infile;
        infile.open("book.txt", ios::in);
        string infn;
        while (!infile.eof()){
            getline(infile, infn);
            cout << infn << endl;
        }
        infile.close();
}
