#include <stdio.h>
#include <iostream>
#include <cstring>
using namespace std;

struct info {
    char id [13];
    char name [15 + 15];
    char addr [200];
    float money;
};

struct info acc[99];
char id[13];
char name[15+15]; 
char addr[200];
float money;

int i ,n;
bool idfound;

int get_choice(){
    int c;
    while(true){
        cout << "        Menu         " << endl;
        cout << " " << endl;
        cout << "1. Open New Account" << endl;
        cout << "2. Deposit" << endl;
        cout << "3. Withdraw" << endl;
        cout << "4. Compound interest" << endl;
        cout << "5. Quit" << endl;
        cout << " " << endl;
        cout << "Please select the number of choice you want to do : ";
        cin >> c;
        if(c >= 1 && c <= 5){
            return c;
        }else{
            cout << "select choice again" << endl;
        }
    }
}

void new_acc(){
    cout << "input id : ";
    cin >> id;
    idfound = false;
    for(i = 0 ; i < n ; i++){
        if(strcmp(id,acc[i].id) == 0){
            idfound = true;
            cout << "id dup" << endl;
            return;
        }
    }
    if(idfound == false){
        cout << "name : ";
        cin >> name;
        cout << "addr : ";
        cin >> addr;
        cout << "money : ";
        cin >> money;
        strcpy(acc[n].id,id);
        strcpy(acc[n].name,name);
        strcpy(acc[n].addr,addr);
        acc[n].money = money;
        n++;
    }
}



void deposit(){
    cout << "input your id : ";
    cin >> id;
    idfound = false;
    for(i = 0 ; i < n ; i++){
        if(strcmp(id,acc[i].id)==0){
            idfound = true;
            break;
        }
    }
    if(idfound == true){
        cout << "id = " << acc[i].id << endl;
        cout << "name = "  << acc[i].name << endl;
        cout << "addr = " << acc[i].addr << endl;
        cout << "money before deposit = " << acc[i].money << endl;
        cout << "deposit = ";
        cin >> money;
        acc[i].money = acc[i].money + money;
        cout << "your balance = " << acc[i].money << endl;
    }else{
        cout << "your account doesnt exist." << endl;
    }
}
    

void withdraw(){
    cout << "input your id : ";
    cin >> id;
    idfound = false;
    for(i = 0 ; i < n ; i++){
        if(strcmp(id,acc[i].id)==0){
            idfound = true;
            break;
        }
    }
    if(idfound == true){
        if(acc[i].money >= 100){
            while(true){
                cout << "your current balance = " << acc[i].money << endl;
                cout << "how much u want to withdraw? " << endl;
                cin >> money;
                if(money <= acc[i].money){
                    acc[i].money = acc[i].money - money;
                    cout << "your current balance = " << acc[i].money << endl;
                    break;
                }else{
                    cout << "your account balnce doesnt enough, try again." << endl;
                }
            }
        }else{
            cout << "your account balnce less than 100 , to continue withdraw please deposit untill you balance is mnore than 100." << endl;
        }
    }else{
        cout << "your ID doesnt exist." << endl;
    }
}

    


void interest(){
    float interest;
    cout << "input interest : (percent number but  only number)";
    cin >> interest;
    for(i = 0 ; i < n ; i++){
        cout << "account " << i+1;
        cout << " id is " << acc[i].id << endl;
        cout << "account balance before interest is: " << acc[i].money << endl;
        acc[i].money = acc[i].money + acc[i].money * (interest/100);
        cout << "account balance after interest is: " << acc[i].money << endl;
        cout << " " << endl;
    }
}

int quit(){
    return 0;
}

void send_choice(int c){
    switch(c){
        case 1:
                new_acc();
                break;
        case 2:
                deposit();
                break;
        case 3:
                withdraw();
                break;
        case 4:
                interest();
                break;
    }
}

int main(){
    while(true){
        int c = get_choice();
        if(c == 5){
            break;
        }
        send_choice(c);
    }
    return 0;
}
