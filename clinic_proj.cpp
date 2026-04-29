#include <iostream>
using namespace std;
//--------------global data---------------//
string mode;
const int NUM_PATIENTS = 10;
double ID;
double patientID[NUM_PATIENTS] = {3030,2020,1010};
string patientname[NUM_PATIENTS] = {"menna","mounir","mariam"};
int patientage[NUM_PATIENTS] = {10,20,30};
string patientgender[NUM_PATIENTS] = {"female","male","female"};
int currentPatients = 3;
const int slots_no = 5;
int slots[slots_no] = {3030, 0, 2020, 0, 1010};
string slots_case;
//--------------func declaration---------------//
void user_mode();
void admin_mode();
void view_patient_record();
void view_todays_reservations();
void choice();
void Add_new_patient_record();
void Edit_patient_record();
void Reserve_a_slot_with_the_doctor();
void Cancel_reservation();


int main()
{
    while(true){
    cout<<"choose between admin or user mode or exit: \n";
    cin>>mode;
    if(mode == "exit")
    break;
    else{
    choice();
    }
    }
    return 0;
}

void choice()
{
    if (mode=="admin") {
    cout<<"u are in admin mode\n";
      admin_mode();
    }
    else if (mode=="user") {
    cout<<"u are in user mode\n";
      user_mode();
    }
    else{
        cout<<"Invalid mode, please write only admin or user!\n";

    }

}
void user_mode(){
    cout<<"Choose:\n1. View Patient Record\n2. View Today's Reservations\n";
    int choice;
    while (true){
    cin>>choice;
      if (cin.fail()){
        cout<<"invalid input, enter numbers only: ";
        cin.clear();
        cin.ignore(1000,'\n');
      }
      else
        break;
    }
    if(choice==1){
        view_patient_record();
    }
    else if(choice==2){
        view_todays_reservations();
    }
    else{
        cout<<"invalid choice, choose again\n";

    }

}
void admin_mode(){
    int feature;
    string password;
    string default_password="12345";
    int trials=2;
    cout<<"enter password: ";
    while (true){
    cin>>password;
      if (cin.fail()){
        cout<<"\ninvalid input, enter numbers only";
        cin.clear();
        cin.ignore(1000,'\n');
      }
      else
        break;
    }
    while(trials){
    if(password==default_password){
        cout<<"choose from the following features:\n1.Add new patient record\n2.Edit patient record\n3.Reserve a slot with the doctor\n4.Cancel reservation.\n";
    while(true){
        cin>>feature;
        if(cin.fail()){
        cout<<"invalid input, enter numbers only";
        cin.clear();
        cin.ignore(1000,'\n');
        }
        else
        break;
    }
    switch(feature){
    case 1:{
        Add_new_patient_record();
        break;
    }

    case 2:{
        Edit_patient_record();
        break;
    }
    case 3:{
        Reserve_a_slot_with_the_doctor();
        break;
    }
    case 4:{
        Cancel_reservation();
        break;
    }
    default:{
        cout<<"invalid feature, choose again\n";
        break;
    }
    }
    break;
    }
    else{
        trials --;
        cout<<"wrong, enter password\n";
        cin>>password;
    }
    if(trials==0){
            cout << "Too many failed attempts. Access denied.\n";
            break;
    }
    }


}
void view_patient_record(){

    while(true){
    cout<<"enter patient ID:\n";
    cin>>ID;
      if (cin.fail()){
        cout<<"invalid input, enter numbers only";
        cin.clear();
        cin.ignore(1000,'\n');
      }
    bool found= false;
    for(int i=0; i<currentPatients; i++){
    if(ID==patientID[i]){
        cout<<"name:"<<patientname[i]<<endl;
        cout<<"age:"<<patientage[i]<<endl;
        cout<<"gender:"<<patientgender[i]<<endl;
        found = true;
        break;
    }
    }
    if(found) break;
    cout<<"invalid ID, write again\n";
    }
}

void view_todays_reservations(){
    for(int i=0; i<slots_no; i++){
       if(i==0){
        cout<<"2:00_2:30:\n";
       }
       else if(i==1){
        cout<<"2:30_3:00:\n";
       }
       else if(i==2){
        cout<<"3:00_3:30:\n";
       }
       else if(i==3){
        cout<<"4:00_4:30:\n";
       }
       else if(i==4){
        cout<<"4:30_5:00:\n";
       }

       if(slots[i]!=0){
        cout<<"reserved by id:"<<slots[i]<<endl;
       }
       else{
        cout<<"available\n";
       }
       }
}

void Add_new_patient_record(){

    if(currentPatients >= NUM_PATIENTS){
        cout<<"System is Full! Cannot add more patients.\n";
        return;
    }

    cout<<"To add new patient, Enter name, age, gender, ID";
    cout<<"\npatient_ID: \n";
    while(true){
    cin>>ID;
    if (cin.fail()){
        cout<<"enter numbers only: ";
        cin.clear();
        cin.ignore(1000,'\n');
    }
    else
        break;
    }
 for(int i=0; i<currentPatients; i++){
        if(ID == patientID[i]){
            cout<<"ID is rejected, already exists\n";
            return;
        }
}
    // add patient
    patientID[currentPatients] = ID;

    cout<<"Enter name:\n";
    cin>>patientname[currentPatients];

    cout<<"Enter age:\n";
    while(true){
    cin>>patientage[currentPatients];
    if(cin.fail()){
        cout<<"enter numbers only";
        cin.clear();
        cin.ignore(1000,'\n');
    }
    else
        break;
    }
    cout<<"Enter gender:\n";
    cin>>patientgender[currentPatients];

    cout<<"Patient added successfully\n";

    currentPatients++;
}

void Edit_patient_record(){
    bool found = false;
    while(true){
    cout<<"enter ID: ";
    cin>>ID;
    if(cin.fail()){
        cout<<"enter numbers only: ";
        cin.clear();
        cin.ignore(1000,'\n');
    }
    else
        break;
    }
    for(int i=0; i<currentPatients; i++){
        if(patientID[i]==ID){
             found =true;
             cout << "Editing patient: " << patientID[i] << endl;
             cout << "Enter new name (current: " << patientname[i] << "): ";
             cin >> patientname[i];
             cout << "Enter new age (current: " << patientage[i] << "): ";
             while(true){
             cin >> patientage[i];
             if(cin.fail()){
             cout<<"enter numbers only: ";
             cin.clear();
             cin.ignore(1000,'\n');
             }
             else
                break;
             }
             cout << "Enter new gender (current: " << patientgender[i] << "): ";
             cin >> patientgender[i];
             cout << "Patient information updated successfully!\n";
             break;
        }

    }
     if(!found){
       cout<<"Invalid ID, try again\n";

    }
}

void Reserve_a_slot_with_the_doctor(){
    int slot_no;

    // Ask for ID first
    cout << "Enter patient ID: ";
    while(true){
        cin >> ID;
        if(cin.fail()){ cout << "Numbers only: "; 
            cin.clear(); 
            cin.ignore(1000,'\n'); }
        else break;
    }

    // Check if patient exists in the system
    bool patientExists = false;
    for(int i = 0; i < currentPatients; i++){
        if(patientID[i] == ID){ 
            patientExists = true; 
            break; }
    }
    if(!patientExists){
        cout << "Patient ID not found!\n";
        return;
    }

    // Check if this patient already has a reservation
    for(int i = 0; i < slots_no; i++){
        if(slots[i] == ID){
            cout << "This patient already has a reservation!\n";
            return;
        }
    }

    // Now show slots
    for(int i = 0; i < slots_no; i++){
        if(i==0) cout << "1- 2pm to 2:30pm   reserved by: " << slots[i] << endl;
        else if(i==1) cout << "2- 2:30pm to 3:00pm  reserved by: " << slots[i] << endl;
        else if(i==2) cout << "3- 3pm to 3:30pm   reserved by: " << slots[i] << endl;
        else if(i==3) cout << "4- 4:00pm to 4:30pm  reserved by: " << slots[i] << endl;
        else if(i==4) cout << "5- 4:30pm to 5:00pm  reserved by: " << slots[i] << endl;
    }

    // Pick a slot
    cout << "Enter desired slot number: ";
    while(true){
        cin >> slot_no;
        if(cin.fail()){ cout << "Numbers only: "; 
            cin.clear(); 
            cin.ignore(1000,'\n'); }
        else break;
    }
    if(slot_no < 1 || slot_no > 5){
         cout << "Invalid slot number\n"; 
         return; }

    // Reserve
    if(slots[slot_no-1] == 0){
        slots[slot_no-1] = ID;
        cout << "Reservation done successfully\n";
    } else {
        cout << "This slot is already reserved\n";
    }
}

void Cancel_reservation(){
    cout<<"to cancel resrvation enter the ID: ";
    while(true){
    cin>>ID;
    if(cin.fail()){
        cout<<"enter numbers only: ";
        cin.clear();
        cin.ignore(1000,'\n');
    }
    else
        break;
    }
        bool found = false;
        for(int n=0; n<slots_no ;n++){
            if(slots[n]==ID){
              slots[n]=0;
              found = true;
              cout << "Reservation cancelled!\n";
              break;
              }

    }
    if(!found) cout << "No reservation for this ID.\n";
}

