
#include<iostream>
using namespace std;

class student {
private:
    int size = 0;
    int id[50];
    int age[50];
    string name[50];
    string gender[50];
    int phonenumber[50];
    float averagescore[50];
    char grade[50];

public:

    student() {
        for(int i = 0; i < 50; i++) {
            id[i] = 0;
            age[i] = 0;
            name[i] = "guest";
            gender[i] = "guest";
            phonenumber[i] = 0;
            averagescore[i] = 0;
            grade[i] = 'A';
        }
    }

    void inputstudent();
    void outputstudent();
    void searchstudent();
    void deletestudent();
    void updatestudent();
    void sortstudent();
    void addstudent();
};

void student::inputstudent() {

    cout << "Enter number of students you want to input: ";
    cin >> size;

    if(size < 1 || size > 50) {
        cout << "Invalid number of students!" << endl;
        size = 0;
        return;
    }

    for(int i = 0; i < size; i++) {
        cout << "\033[32m=======================Input Student [" << i+1 << "]========================" << endl;
        cout << "Enter ID: ";
        cin >> id[i];
        cout << "Enter Age: ";
        cin >> age[i];
        cin.ignore();
        cout << "Enter Name: ";getline(cin , name[i]);
        cout << "Enter Gender: ";
        cin >> gender[i];
        cout << "Enter Phone Number: ";
        cin >> phonenumber[i];
        cout << "Enter Average Score [0,100] : ";
        cin >> averagescore[i];
        if(averagescore[i] >= 90){
            grade[i]='A';
        }else if(averagescore[i] >= 80){
            grade[i]='B';
        }
        else if(averagescore[i] >= 70){
            grade[i]='C';
        }
        else if(averagescore[i] >= 60){
            grade[i]='D';
        }
        else if(averagescore[i] >= 50){
            grade[i]='E';
        }else{
            grade[i]='F';
        }
    }
    cout << "\n=========================================================================\033[0m" << endl;
}

void student::outputstudent() {
    if(size == 0) {
        cout << "Please input student information first!" << endl;
        return;
    }
    for(int i = 0; i < size; i++) {
        cout << "=======================Student [" << i+1 << "]========================"<<endl;
        cout << "ID: " << id[i] << endl;
        cout << "Age: " << age[i] << endl;
        cout << "Name: " << name[i] << endl;
        cout << "Gender: " << gender[i] << endl;
        cout << "Phone Number: " << phonenumber[i] << endl;
        cout << "Average Score: " << averagescore[i] << endl;
        cout << "Grade: " << grade[i] << endl;
        cout << "\n==================================================================\n";
    }
}


void student::searchstudent(){
    int search_id ;
    int search_age;
    string search_name ;
    string search_gender;
    char search_grade ;
    int search_phonenumber;
    int search_option;
    cout<<"\033[34m|================================Search====================================|\n";
    cout<<"|                                1.Search Student by Id                    |\n";
    cout<<"|                                2.Search Student by Name                  |\n";
    cout<<"|                                3.Search Student by Gender                |\n";
    cout<<"|                                4.Search Student by Phone Number          |\n";
    cout<<"|                                5.Search Student by Grade                 |\n";
    cout<<"|                                6.Search Student by Age                   |\n";
    cout<<"|                                6.Exit Search                             |\n";
    cout<<"|==========================================================================|\n";
    cout<<"Enter What you to search by:";cin>>search_option;
    switch(search_option){
        case 1:{
            cout<<"Enter id of student to search:";cin>>search_id;
            for(int i = 0 ; i < size ;i++){
                if(id[i] == search_id){
                    cout << "=======================Student [" << i+1 << "]========================" << endl;
                    cout << "ID: " << id[i] << endl;
                    cout << "Age: " << age[i] << endl;
                    cout << "Name: " << name[i] << endl;
                    cout << "Gender: " << gender[i] << endl;
                    cout << "Phone Number: " << phonenumber[i] << endl;
                    cout << "Average Score: " << averagescore[i] << endl;
                    cout << "Grade: " << grade[i] << endl;
                    cout << "\n==================================================================\n";
                }
            }
            break;
        }
        case 2:{
            cout<<"Enter Name of student to search:";cin>>search_name;
            for(int i = 0 ; i < size ;i++){
                if(name[i] == search_name){
                    cout << "=======================Student [" << i+1 << "]========================" << endl;
                    cout << "ID: " << id[i] << endl;
                    cout << "Age: " << age[i] << endl;
                    cout << "Name: " << name[i] << endl;
                    cout << "Gender: " << gender[i] << endl;
                    cout << "Phone Number: " << phonenumber[i] << endl;
                    cout << "Average Score: " << averagescore[i] << endl;
                    cout << "Grade: " << grade[i] << endl;
                    cout << "\n==================================================================\n";
                }
            }
            break;
        }
        case 3:{
            cout<<"Enter Gender of student to search:";cin>>search_gender;
            for(int i = 0 ; i < size ;i++){
                if(gender[i] == search_gender){
                    cout << "=======================Student [" << i+1 << "]========================" << endl;
                    cout << "ID: " << id[i] << endl;
                    cout << "Age: " << age[i] << endl;
                    cout << "Name: " << name[i] << endl;
                    cout << "Gender: " << gender[i] << endl;
                    cout << "Phone Number: " << phonenumber[i] << endl;
                    cout << "Average Score: " << averagescore[i] << endl;
                    cout << "Grade: " << grade[i] << endl;
                    cout << "\n==================================================================\n";
                }
            }
            break;
        }
        case 4:{
            cout<<"Enter Phone Number of student to search:";cin>>search_phonenumber;
            for(int i = 0 ; i < size ;i++){
                if(phonenumber[i] == search_phonenumber){
                    cout << "=======================Student [" << i+1 << "]========================" << endl;
                    cout << "ID: " << id[i] << endl;
                    cout << "Age: " << age[i] << endl;
                    cout << "Name: " << name[i] << endl;
                    cout << "Gender: " << gender[i] << endl;
                    cout << "Phone Number: " << phonenumber[i] << endl;
                    cout << "Average Score: " << averagescore[i] << endl;
                    cout << "Grade: " << grade[i] << endl;
                    cout << "\n==================================================================\n";
                }
            }
            break;
        }
        case 5:{
            cout<<"Enter Grade of student to search:";cin>>search_grade;
            for(int i = 0 ; i < size ;i++){
                if(grade[i] == search_grade){
                    cout << "=======================Student [" << i+1 << "]========================" << endl;
                    cout << "ID: " << id[i] << endl;
                    cout << "Age: " << age[i] << endl;
                    cout << "Name: " << name[i] << endl;
                    cout << "Gender: " << gender[i] << endl;
                    cout << "Phone Number: " << phonenumber[i] << endl;
                    cout << "Average Score: " << averagescore[i] << endl;
                    cout << "Grade: " << grade[i] << endl;
                    cout << "\n==================================================================\n";
                }
            }
            break;
        }
        case 6:{
            cout<<"Enter Age of student to search:";cin>>search_age;
            for(int i = 0 ; i < size ;i++){
                if(age[i] == search_age){
                    cout << "=======================Student [" << i+1 << "]========================" << endl;
                    cout << "ID: " << id[i] << endl;
                    cout << "Age: " << age[i] << endl;
                    cout << "Name: " << name[i] << endl;
                    cout << "Gender: " << gender[i] << endl;
                    cout << "Phone Number: " << phonenumber[i] << endl;
                    cout << "Average Score: " << averagescore[i] << endl;
                    cout << "Grade: " << grade[i] << endl;
                    cout << "\n==================================================================\n";
                }
            }
            break;
        }
        case 7:{
            cout<<"you exit search"<<endl;
            break;
        }
        default:{
            cout<<"Don't have this option"<<endl;
            break;
        }
    }
    cout<<"|==========================================================================|\033[0m"<<endl;
}

int main() {

    student ok;
    int option;

    do {

        cout << "\n|============================= Choose Option =============================|\n";
        cout << "| 1. Input information of student                                         |\n";
        cout << "| 2. Output information of student                                        |\n";
        cout << "| 3. Search information of student                                        |\n";
        cout << "| 7. Exit                                                                 |\n";
        cout << "==========================================================================|\n";

        cout << "Enter your option: ";
        cin >> option;

        switch(option) {

            case 1: {
                ok.inputstudent();
                break;
            }
            case 2: {
                ok.outputstudent();
                break;
            }


            case 3:{
                ok.searchstudent();
            }

            case 7: {
                cout << "Thank for use our system!!" << endl;
                break;
            }





            default: {
                cout << "\033[38;2;255;0;0mSorry, we don't have this option!\033[0m" << endl;
            }
        }

    } while(option != 7);

    return 0;
}
