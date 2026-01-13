#include<iostream>
#include<string>
#include<fstream>
using namespace std;
class registerss{
    string username,password,email,searchname,searchemail,searchpassword;
    fstream file;
    public:
    void signup(){
        cout<<"Enter username: ";
        getline(cin,username);
        cout<<"Enter password: ";
        getline(cin,password);
        cout<<"Enter email: ";
        getline(cin,email);
        ofstream file("records.txt",ios::app);
        file<<username<<" "<<password<<" "<<email<<endl;
        file.close();
        cout<<"Registration Successful!"<<endl;
    }
    void login(){
        cout<<"Enter username: ";
        getline(cin,searchname);
        cout<<"Enter password: ";
        getline(cin,searchpassword);
        file.open("records.txt",ios::in);
        bool found=false;
        while(file >> username >> password >> email){
            if(username==searchname && password==searchpassword){
                found=true;
                break;
            }
        }
        file.close();
        if(found){
            cout<<"Login Successful!"<<endl;
        }else{
            cout<<"Login Failed! Incorrect username or password."<<endl;
        }
    }
    void forgetpassword(){
        cout<<"Enter email: ";
        getline(cin,searchemail);
        file.open("records.txt",ios::in);
        bool found=false;
        while(!file.eof()){
            if(email==searchemail){
                found=true;
                cout<<"Your password is: "<<password<<endl;
                break;
            }
        }
        file.close();
        if(!found){
            cout<<"Email not found!"<<endl;
        }
    }
};
int main(){
    registerss user;
    int choice;
    cout<<"1. Sign Up"<<endl;
    cout<<"2. Login"<<endl;
    cout<<"3. Forget Password"<<endl;
    cout<<"Enter your choice: ";
    cin>>choice;
    cin.ignore();
    if(choice==1){
        user.signup();
    }
    else if(choice==2){
        user.login();
    }
    else if(choice==3){
        user.forgetpassword();
    }
    else{
        cout<<"Invalid choice!"<<endl;
    }
    return 0;
}


