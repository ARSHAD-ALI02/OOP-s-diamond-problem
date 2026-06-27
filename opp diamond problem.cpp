#include <iostream>
#include <string>
using namespace std;


class Person{
protected:
    string name;
    string age;

public:
    Person() {} 

    Person(string n, string a) {
        name = n;
        age = a;
        cout << "Person Class Called :) " << endl;
    }

    void person_call() {
        cout << "\nName: " << name << " | Age: " << age << endl;                        
    }
};


class Employee : virtual public Person {
protected:
    int employee_id;

public:
    Employee() { }

   
    Employee(string n, string a, int id) {
        employee_id = id;
        cout << "Employee Class Called :) " << endl;
    }

    void employee_call() {
        cout << "Employee ID: " << employee_id << endl;
    }
};

class Customer : virtual public Person {
protected:
    int customer_id;

public:
    Customer() { }

    Customer(string n, string a, int cid) {
        customer_id = cid;
        cout << "Customer Class Called :) " << endl;
    }

    void customer_call() {
        cout << "Customer ID: " << customer_id << endl;
    }
};


class Manager : public Employee, public Customer {
public:
    Manager(string n, string a, int id, int cid)
        : Person(n, a), Employee(n, a, id), Customer(n, a, cid) {
        cout << "Manager Constructor Called :) " << endl;
    }

    void manager_call() {
        person_call();
        employee_call();
        customer_call();
    }
};

int main() {
    Manager m1("Ash", "18", 456, 890);
    m1.manager_call();

    return 0;
}


/*class vehicle{

public: 
   string model;

vehicle(){}
vehicle(string m){
	model=m;
	cout<<"Vehicle Class called:) "<<endl;
}

void show_vehicle(){
	cout<<"Mdel Name: "<<model<<endl;
}
};

class landvehicle : virtual public vehicle{

public: 
   string land;

landvehicle(string m,string l){
	land=l;
	cout<<"Landvehicle class called:) "<<endl;
}
void land_show(){
	cout<<"Land Vehicle: "<<land<<endl;
}
};

class watervehicle : virtual public vehicle{

public: 
  string water;

watervehicle(string m,string w){
	water=w;
	cout<<"WaterVehicle Class Called:) "<<endl;
}
void water_show(){
	cout<<"Water Vehicle: "<<water<<endl;
}
};

class AmphibiousVehicle : public landvehicle , public watervehicle{
public:	
	AmphibiousVehicle(string m,string l,string w) : vehicle(m) ,landvehicle(m,l),watervehicle(m,w){
		cout<<"Manager Class Called:) "<<endl;
	}
void Amphibious_show(){
	
	show_vehicle();
	land_show();
	water_show();
}	
};

int main(){
	AmphibiousVehicle a1("BMW","Thunder Car","Motor Boats");
	a1.Amphibious_show();
}*/


/*class person{

protected:
    string name;
	int age;
	
public:
person(){}
person(string n,int a){
    name=n;
	age=a;	
} 
void person_show(){
	cout<<"Name: "<<name<<endl;
	cout<<"Age: "<<age<<endl;
}
};

class student : virtual public person{

protected:
	string roll_no;
public:
student(string n,int a,string r) : person(n,a){
	roll_no=r;
}

void student_show(){
	cout<<"Roll Number: "<<roll_no<<endl;
} 
};

class teacher : virtual public person{

protected:
	string subject;

public:
teacher(string n,int a,string s) : person(n,a){
	subject=s;
}
void teacher_show(){
	cout<<"Subject: "<<subject<<endl;
}
};

class teacherassistant : public student ,public teacher{

public: 
   teacherassistant(string n,int a,string r,string s) : person(n,a) , student(n,a,r) , teacher(n,a,s){}

void assistant_show(){
	
	person_show();
	student_show();
	teacher_show();
}
};

int main(){
	
	teacherassistant t1("ASH",18,"639","OOP");
	t1.assistant_show();
}*/



/*class Base {
public:
    int publicVar;
protected:
    int protectedVar;
private:
    int privateVar; 

public:
    Base() {
        publicVar = 1;
        protectedVar = 2;
        privateVar = 3;
    }

    void showBase() {
        cout << "Base publicVar: " << publicVar << endl;
        cout << "Base protectedVar: " << protectedVar << endl;
        cout << "Base privateVar: " << privateVar << " (Only inside Base class)" << endl;
    }
};


class PublicDerived : public Base {
public:
    void show() {
        cout << "\n[Public Inheritance]";
        cout << "\npublicVar: " << publicVar;       
        cout << "\nprotectedVar: " << protectedVar; 
      
    }
};


class ProtectedDerived : protected Base {
public:
    void show() {
        cout << "\n[Protected Inheritance]";
        cout << "\npublicVar: " << publicVar;       
        cout << "\nprotectedVar: " << protectedVar<<endl; 
        
    }
};


class PrivateDerived : private Base {
public:
    void show() {
        cout << "\n[Private Inheritance]";
        cout << "\npublicVar: " << publicVar;       
        cout << "\nprotectedVar: " << protectedVar; 
        
    }
};

int main() {
    Base base;
    base.showBase();

    PublicDerived pub;
    pub.show();
    cout << "\nAccessing publicVar from main: " << pub.publicVar << endl; 

    ProtectedDerived prot;
    prot.show();
    

    PrivateDerived priv;
    priv.show();

    return 0;
}*/






















