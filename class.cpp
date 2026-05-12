#include<iostream>
using namespace std;
struct employee{
    string name;
    string residency;
    int age;
    string grade;

};

class Mobile{
    public:
    string name;
    string model;
    int storage;
    int Ram;
    string processor;
    string colour;
    private:
       bool condition=" true ";
       public:
    void performance(){
        cout<< this->condition;
    }
 
};


class student{
    public:
    string name;
    string fathername;
    int age;
    int wight;
    int hight;
    private:
    string secrt_talk = "nothing";
    public:
    void get_secrt(){
        cout << this->secrt_talk;
    }
};

int main(){
    // int count =3;
    // while(count>0){
    //     cout<< count <<endl;
    //     count--;};
    //     {
    //     cout<< "Happy new year."<< endl;
    // } 
    // employee obj;
    // obj.name="Hassan khan";
    // obj.residency="islampur";
    // obj.age=19;
    // obj.grade="A+";
    // cout<<obj.name<<endl << obj.residency <<endl;
    
    Mobile rep;
 rep.name="ihone 14";
    rep.performance();
    cout<< rep.name;
   
  
    

    // student obj;


    // obj.get_secrt();

}      