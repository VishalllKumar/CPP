/// classes and objectssss::::
// #include <iostream>
// using namespace std;


// class Student
// {
//     public:
//     int marks;
//     int age;
//     string name;
//     void inputDetails()
//     {
//         cout<<"Name: ";
//         getline(cin,name);
//         cout<<"Age: ";
//         cin>>age;
//         cout<<"Marks: ";
//         cin>>marks;
//         cin.ignore();
//         cout<<" "<<endl;
//     }
//     void printDetails()
//     {
//         cout<<"Name: "<<name<<endl;
//         cout<<"Age: "<<age<<endl;
//         cout<<"Marks: "<<marks<<endl;
//         cout<<" "<<endl;

//     }
// };

// class Employee
// {
//     public:
//     int age;
//     string department;
//     string company;
//     int sallary;
//     string name;
//     void inputDetails()
//     {
//         cout<<"Name: ";
//         getline(cin,name);
//         cout<<"Age: ";
//         cin>>age;
//         cin.ignore();
//         cout<<"Company: ";
//         getline(cin,company);
//         cout<<"Department: ";
//         getline(cin,department);
//         cout<<"salary: ";
//         cin>>sallary;
//         cin.ignore();
//         cout<<" "<<endl; 
    
//     }
//     void printDetails()
//     {
//         cout<<"Name: "<<name<<endl;
//         cout<<"Age: "<<age<<endl;
//         cout<<"Company: "<<company<<endl;
//         cout<<"Department: "<<department<<endl;
//         cout<<"Salary: "<<sallary<<endl;
//         cout<<" "<<endl; 
//     }
    
// };
// int main() {
//     Student s1;
//     s1.inputDetails();
//     s1.printDetails();
    
//     Student s2;
//     s2.inputDetails();
//     s2.printDetails();
    

//     Employee e1;
//     e1.inputDetails();
//     e1.printDetails();

// }   

// #include<iostream>
// using namespace std;
// union Student
//     {
//         int id;
//         char section;
//         long regNo;
//     };
// int main()
// {
    
//     Student s;
//     s.id = 100 ;
//     s.section = 'A';
//     cout<<s.id<<endl;
//     cout<<s.section<<endl;
//     s.regNo = 12501063;
    
//     cout<<s.regNo<<endl;
    

// }

// #include<iostream>
// using namespace std;
// class BankAccount
// {
//     float balance;
//     long accountNumber;
//     float InterestRate;

//     public:
//     int getBalance()
//     {
//         return balance;
//     }
//     void deposite(int amount)
//     {
//         balance = balance + amount;
//     }
//     void withdraw(int amount)
//     {
//         balance -= amount;
//     }
//     int getInterest()
//     {
//         return balance *(InterestRate/100);
//     }
//     float setBalance(float amount)
//     {
//         balance = amount;
//     }
//     long setAccountNo(long no)
//     {
//         accountNumber = no;
//     }
// };

// int main()
// {
//     BankAccount b1;
//     b1.setBalance(1000);
//     cout<<b1.getBalance();

    
// }

// #include <iostream>
// using namespace std;

// inline void maximum(int a, int b, int c)
// {
//     int max = a;

//     if (b > max)
//     {
//         max = b;
//     }

//     else
//     {
//         max = c;
//     }

//     cout << "Maximum = " << max;
// }

// int main()
// {
//     maximum(10, 25, 15);
//     return 0;
// }

// #include <iostream>
// using namespace std;
// inline int cube(int a)
// {
//     return a*a*a;
// }
//     class Student{
//         public:
//         int id;
//         void display();
//     };

// void Student::display() // SCOPE RESOLUTION
// {
//     cout<<id;
// }
// int main()
// {
//     Student s;
//     s.id =  101;
//     s.display();

// }

//STRUCT AND SCOPE RESOLUTION :

// #include <iostream>
// using namespace std;

// class Student
// {
// public:
//     int id;
//     static int count;

//     void increaseCount()
//     {
//         count++;
//     }

//     void displayCount()
//     {
//         cout << "Count = " << count;
//     }
// };

// int Student::count = 0;

// int main()
// {
//     Student s1;
//     s1.increaseCount();

//     Student s2;
//     s2.increaseCount();

//     Student s3;
//     s3.increaseCount();

//     Student s4;
//     s4.increaseCount();

//     s1.displayCount();
//     s2.displayCount();
//     s3.displayCount();
//     s4.displayCount();
    
//     return 0;
// }


// instance variables / non static data members can only be used in non static functions only but they cant be used in static function.
// #include <iostream>
// using namespace std;

// class student
// {
//     int a;
//     int b;
//     static int w;
// }
// int student::w=0;
// int main()
// {
//     student s1;
//     s1.a = 10;
//     s2.b = 20;
//     studet::w = 30;
//     cout<<s1.a<<endl;
//     cout<<s1.b<<endl;

//     student s2;
//     s2.a = 100;
//     s2.b = 200;

//     s1.show();
//     student::show();


// }

//create a bank account class with setAcc,Deposit,Display which is non static and charge interest point which is static class account number slary are non static and rate is static

// #include <iostream>
// using namespace std;

// class BankAcc
// {
// public:
//     int accNo;
//     float balance;
//     static float rateOfInterest;

//     public:
//     void setAccNo(int a)
//     {
//         accNo = a;
//     }
//     void setBalance(int b)
//     {
//         balance = b;
//     }
//     void Deposit(float amount)
//     {
//         balance += amount;
//     }
//     void Display()
//     {
//         cout<<"Account Number: "<<accNo<<endl;
//         cout<<"Balance: "<<balance<<endl;
//         cout<<"Rate Of Interest: "<<rateOfInterest<<endl;
//     }
//     static void chaneInterestRate(float rate)
//     {
//         rateOfInterest = rate;
//     }
// };
// float BankAcc::rateOfInterest = 5.6;

// int main()
// {
//     BankAcc b1;
//     b1.setAccNo(12501063);
//     b1.setBalance(1000);
//     b1.Display();
// }  

//DEFAULT PARAMETRES AND ARGUMENTSSSSSSSSSSSSSSSSSSSSSSSSSSSS

// #include <iostream>
// using namespace std;
// void greet(string name = "Teacher")
// {
//     cout<<"hellow"<<name;
// }
// int sum(int a,int b,int c=4,int d=5)
// {
//     return a+b+c+d;
// }
// int power(int a,int b=1)
// {
//     int ans = 1;
//     for(int i=1;i<=b;i++)
//     {
//         ans *= a;
//     }
//     return ans;
   
// }
// int main()
// {
//     // greet("Vishal");
//     // cout<<sum(2,3);
//     cout<<power(2,5);
// }

// MANIPULATOR FUNCTIONNNNNNNNNNNNNNNNNNNNNNNNNNNNNN

// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main()
// {
    // long long a = 234985;
    // cout<<"before doing setw: "<<a<<endl;
    // cout<<setw(5)<<"hello";
    // cout << setfill('*') << setw(10) <<"yoo";
    // double price = 12.123567;
    // cout << fixed <<setprecision(4)<<price;
//     string item1 = "pen";
//     string item2 = "laptop";
//     string item3 = "keyboard";

//     int qty1 = 2;
//     int qty2 = 1;
//     int qty3 = 2;

//     double price1 = 25;
//     double price2 = 50000;
//     double price3 = 1500;

//     double total = (qty1 * price1) + (qty2 * price2) + (qty3 * price3);
    
//     cout<<setfill('-')<<setw(40)<<"-"<<endl;
//     cout<<setfill('-')<<setw(25)<<"BILL"<<endl;
//     cout<<setfill('-')<<setw(40)<<"-"<<endl;
//     cout<<setfill(' ');
//     cout<<left<<"Item"<<setw(16)<<right<<setw(8)<<"Qty"<<setw(14)<<"Price"<<endl;
// }



// FUNCTION OVERLOADDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDD
// EVERYTHING AT ONCE-|
// change number of parametres
// change datatype of parametre
// change return type of function

// #include <iostream>
// using namespace std;
// int sum(int a, int b)
// {
//     return a+b;
// }

// int sum(int a, int b,int c, int d)
// {
//     return a+b+c+d;
// }
// int sum(int a, int b,int c)
// {
//     return a+b+c;
// }
// float sum(float a, float b,float c)
// {
//     return a+b;
// }
// double sum(double a,double b)
// {
//     return a+b;
// }
// int main()
// {
//     int a=10;
//     int b=20;
//     int c=30;
//     int d=40;
//     cout<<sum(a,b)<<endl;;
//     cout<<sum(12.11,13.99)<<endl;
// }


//AREA radius(double) 

// #include <iostream>
// using namespace std;
// int area(int side)
// {
//     return side * side;
// }
// int area(int l , int b)
// {
//     return l * b;
// }
// int area(double radius)
// {
//     return 3.14 * radius * radius;
// }
// int main()
// {
//     cout<<area(20)<<endl;
//     cout<<area(23,56)<<endl;
//     cout<<area(5.0)<<endl;
// }

//SCOPE:

// #include <iostream>
// using namespace std;
// class Student
// {
//     int x = 23;
//     int y = 24;
// };
// void fn()
// {
//     int x = 20;
//     cout<<x;
// }
// int main()
// {
//     int x = 24;
//     if (x)
//     {
//         int y = 24;
//         cout<<x;
        
//     }
//     {
//         int w = 23;
//         cout<<w;
//     }    
// }

//FRIEND FUNCTIONNNNNNNNNNNNNNNNNNNNN:

// #include <iostream>
// using namespace std;
// class Student
// {
//     int x = 10;
//     int y = 20;
//     friend void display(Student);
// };

// void display(Student s1)
// {
//     cout<<s1.x<<endl;
//     cout<<s1.y;
// }
// int main()
// {
//     Student s1;
//     display(s1);
// }

// make one class student consist of name and marks and take 2 student and whoever got largest marks print the name 


// #include <iostream>
// using namespace std;
// class Student
// {
//     int marks;
//     public:
//     void setMarks(int m)
//     {
//         marks = m;
//     }
//     friend void compareMarks(Student s1,Student s2);
//     friend class teacher;
    
// };
// class teacher
// {
//     public:
//     void showMarks(Student s1)
//     {
//         cout<<s1.marks;
//     }
// };
// void compareMarks(Student s1, Student s2)
// {
//     if (s1.marks > s2.marks)
//     {
//         cout<<"Student 1 wins";
//     }
//     else
//     {
//         cout<<"Student 2 wins";
//     }
// }
// int main()
// {
//     Student s1,s2;
//     s1.setMarks(30);
//     s2.setMarks(55);
//     compareMarks(s1,s2);
//     teacher t1;
//     t1.showMarks(s1);
// }

//REFERENCE VARIABLEEEEEEEEEEEEEEEEEEEEEEEEEEEEEEEEEEEE

//  #include <iostream>
//  using namespace std;
//  int main()
//  {
//     int a = 50;
//     int b = a;
//     int &ref = a;
//     cout<<ref<<endl;
    
//     ref = 60;
//     cout<<a<<endl;
//     cout<<b<<endl;

//     b = 100;
//     cout<<a<<endl;
//     cout<<b<<endl;

//     cout<<"Address of a : "<<&a<<endl;
//     cout<<"Address of a : "<<&ref<<endl;
    
//     int x = 30;
//     int z = 40;
//     int &y = x;

//     y = z;
//     z = 30;

//     cout<<x<<endl;//30--40
//     cout<<y<<endl;//30--40
//     cout<<z<<endl;//30
//  }

// CALL BY VALUE: 
// CALL BY ADDRESS : 

// #include <iostream>
// using namespace std;
// void change(int *a)
// {
//     *a = 200;
// }
// void change(int &a)
// {
//     a = 200;
// }
// void swapNo(int *a, int *b)
// {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }
// int main()
// {
//     int a = 45;
//     cout<<a<<endl;

//     change(&a);
//     cout<<a<<endl;

//     change(a);
//     cout<<a<<endl;

//     // int x = 20;
//     // int y = 30;

//     // swapNo(&x,&y);
//     // cout<<x<<" "<<y<<endl;
// }

// CALL BY ADDRESS :

// CONSTRUCTORRRRRRRRRRRRRRRR:

// #include <iostream>
// using namespace std;
// class Student
// {
//     int rollno;
//     string name;
//     public:
//     Student(int r, string n)
//     {
//         rollno = r;
//         name = n;
//     }
//     void display()
//     {
//         cout<<rollno<<" "<<name;
//     }

// };
// int main()
// {
//     Student s1(101, "Vishal");
//     s1.display();
// }

// POINTERSSSSSSSSSSS:::::::::

// #include <iostream>
// using namespace std;
// int main()
// {
//     int a = 10;
//     int b = 20;
//     int *p = &a;
//     float x = 10;
//     float y = 20;
//     float *z = &x;

//     *p = b;
//     p = &b;

//     *z = y;
//     z = &y;

//     cout<<*p<<endl;
//     cout<<a<<endl;
//     cout<<b<<endl;
    
//     cout<<*z<<endl;
//     cout<<x<<endl;
//     cout<<y<<endl;

//     cout<<a<<endl;
//     cout<<&a<<endl;
//     cout<<*p<<endl;
//     cout<<p<<endl;
//     cout<<&p<<endl;
// }  

// SIZE OF POINTERRRRRR :

// #include <iostream>
// using namespace std;
// int main()
// {
//     int *p;
//     char *q;
//     double *r;
//     float *s;
//     cout<<sizeof(p)<<endl;
//     cout<<sizeof(q)<<endl;
//     cout<<sizeof(r)<<endl;
//     cout<<sizeof(s)<<endl;

// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int arr[4] = {1,2,3,4};
//     int arr1[] = {2,5,8,92,6};
//     cout<<*arr<<endl;
//     cout<<arr<<endl;
//     cout<<arr+1<<endl;
//     cout<<arr+2<<endl;
//     cout<<*(arr+2)<<endl;
//     cout<<&arr<<endl;

//     cout<<&arr[0]<<endl;
//     cout<<&arr[1]<<endl;
//     cout<<&arr[2]<<endl;
//     cout<<&arr[3]<<endl;


//     int *p = &arr1[0];
//     int *q = &arr1[4];
//     cout<<q-p;
// }

// POINTERS TO POINTERSSSSSSSSSSSS :
// #include <iostream>
// using namespace std;
// int main()
// {
//     int a = 10;
//     int *p = &a;
//     int **q = &p;

//     cout<<a<<endl;
//     cout<<*p<<endl;
//     cout<<**q<<endl;
    
// }

// VOID POINTER : a void pointer is a generic pointer .

// #include <iostream>
// using namespace std;
// int main()
// {
    // int x = 10;
    // void *p = &x;
    // cout<<*(static_cast<int*>(p))<<endl;
    // cout<<*(int*)p<<endl;
    // cout<<*(double*)p<<endl;
    // cout<<*(static_cast<double*>(p))<<endl;
    // cout<<*(static_cast<float*>(p))<<endl;

//     int x = 20;
//     double y = 23.8;
//     void *q;
//     q = &x;
//     q = &y;
//     cout<<*(int*)q<<endl;
//     cout<<*(double*)q<<endl;
// }

// NULL POINTER : pointer that is pointing to no valid object that is null pointer

// #include <iostream>
// using namespace std;
// int main()
// {
//     int *w = NULL;
//     if (w == NULL)
//     {
//         cout<<"Hello";
//     }
//     cout<<*w<<endl;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
    // int *q = new int(10);
    // cout<<q<<endl;
    // delete q;
    // cout<<*q<<endl;

//     int x = 10;
//     int &r = x;
//     int *p = &r;
//     r = 100;
//     cout<<*p;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int x = 10;
//     int *p = &x;
//     int *g = &x;
//     *p = 20;
//     *g = 30;
//     cout<<x;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
    // int arr[] = {10,20,30};
    // int *p = arr;
    // cout<<*(p++)<<endl;
    // cout<<(*p)++<<endl;
    // cout<<*p<<endl;
// }

// CLASSES CONTAINING POINTERSSSSSSSSSS :

// #include <iostream>
// using namespace std;
// class Student
// {
//     public:
//     int marks;
//     int *ptr;
// };

// int main()
// {
//     Student s1;
//     int x = 90;
//     s1.marks = 100;
//     s1.ptr = &x;
//     cout<< *(s1.ptr)<<endl;
//     cout<< &x <<endl;
//     cout<< (s1.ptr)<<endl;

// }

// #include <iostream>
// using namespace std;
// class Student{
//     public:
//     int  *marks;
//     Student(int m)
//     {
//         marks = new int(m);
//     }
// };
// int main()
// {
//     Student s1(100);
//     cout<<*s1.marks;
// }

// POINTER TO OBJECT :

// #include <iostream>
// using namespace std;
// class Student
// {
    
//     int marks;
//     public:
//     Student(int marks)
//     {
//         this->marks = marks;
//     }
//     Student& increaseMArk(int x)
//     {
//         this->marks += x;
//         return *this;
//     }
//     void display()
//     {
//         cout<<this->marks<<endl;
//     }
//     void greet()
//     {
//         cout<<"Heelow"<<endl;
//     }
// };
// int main()
// {

//     Student *s1 = new Student(50); 
//     Student *s2 = new Student(50); 
//     s1->increaseMArk(20); 

//     if (*s1 == *s2) 
//     {
//          cout << "Equal" << endl; 
//     } 
//     else 
//     { 
//         cout << "Not Equal" << endl;
//     }

    // Student s1(100);
    // Student *p = &s1;
   
    // p->greet();
    // p->display();
    // Student *s2 = new Student(200);
    // s2->greet();
    // s2->display();

// }
// THIS POINTER : inside a non static member function this is a pointer to a current object.

// #include <iostream>
// using namespace std;
// class Employee
// {
//     int age;
//     string name;
//     int salary;
//     public:
//     Employee(int age,string name,int salary)
//     {
//         this->age = age;
//         this->name = name;
//         this->salary = salary;
//     }
//     void addbonus(int bonus)
//     {
//         this->salary += bonus;
//     }
//     void display()
//     {
//         cout<<"Name: "<<this->name<<endl;
//         cout<<"Age: "<<this->age<<endl;
//         cout<<"Salary: "<<this->salary<<endl;
//     }
// };
// int main()
// {
//     Employee e1(25,"Vishal",50000);
//     e1.addbonus(5000);
//     e1.display();
// }

// ARRAY OF OBJECT AND CONSTRUCTORS :

// #include <iostream>
// using namespace std;
// class Student
// {
//     public:
//     int marks;
//     Student()
//     {

//     }
//     Student(int marks)
//     {
//         this->marks = marks;
//     }
//     void display()
//     {
//         this->marks = marks;
//     }

// };
// int main()
// {
//     Student arr[5] ;
//     for (int i = 0; i < 5; i++)
//     {
//         int marks;
//         cin>>marks;
//         Student s(marks);
//         arr[i] = s;
//     }
//     for(int i = 0; i < 5; i++)
//     {
//         cout<<arr[i].marks<<endl;
//     }

// }

// STRINGS : STRING ARE SEQUENCE OF CHARACTERS AND THEY ARE MUTABLE IN CPP
// #include<iostream>
// using namespace std;
// int main()
// {
//     char nam[] = "Vishal";
//     cout<<nam<<endl;

//     string name = "Vishal";
//     cout<<name<<endl;

//     for(int i = 0; i<name.length(); i++)
//     {
//         cout<<name[i]<<" ";
//     }
//     string name1;
//     cout<<"Enter your name: ";
//     getline(cin,name1);
//     cout<<name1<<endl;
    
//     int age;
//     cout<<"Enter your age: ";
//     cin>>age;
//     cout<<age;
// }

// STRING OPERATIONS : 1) LENGTH() 2) SIZE() 3) EMPTY() 4) CLEAR() 5) APPEND() 6) PUSH_BACK() 7) POP_BACK() 8) SUBSTR() 9) FIND() 10) COMPARE() 11) CONCATINATION

// #include <iostream>
// using namespace std;
// int main()
// {
    // string fname = "Vishal";
    // string lname = "Kumar";
    // cout<<fname.length()<<endl;
    // cout<<fname.size()<<endl;
    // cout<<fname.empty()<<endl; // give output in 0s or 1s (false/true)
    // cout<<fname<<endl;
    // cout<<fname+" "+lname<<endl;

    // cout<<fname.front()<<endl;
    // cout<<fname.back()<<endl;

    // fname.clear();
    // cout<<fname<<endl;

    // fname.append("Vishal");
    // cout<<fname<<endl;

    // fname.append(lname);
    // cout<<fname<<endl;

    // fname.push_back('V');
    // cout<<fname<<endl;

    // for (int i = 0 ; i < 5 ; i++ )
    // {
    //     char ch;
    //     cin>>ch;
    //     fname.push_back(ch);
    // }
    // cout<<fname<<endl;

    // fname.pop_back();
    // cout<<fname<<endl;

    // cout<<fname[4]<<endl;
    // cout<<fname.substr(2,1)<<endl; // syntax fname.substr(start,length)

    // cout<<fname.find("sh");
    // string a = "run";
    // string b = "ran";
    // if(a<b)
    // {
    //     cout<<"a comes first";
    // }
    // if a is smaller its give negative number if larger it will give positive if its 0 it will give equal
// }


// #include<iostream>
// using namespace std;
// class Student
// {
//     public:
//     int marks;
// };
// int main()
// {
    
    // string a = "Hellooo";
    // a[3] = 'd';
    // a[5] = 'a';
    // a[6] = 'e';
    // cout<<a;

    // string s = "I love C++ programming";
    // cout<<s.find("C++")<<endl;
    // cout<<s.substr(7,3)<<endl;
    // cout<<s.insert(10,", JAVA");

    // cout<<s.replace(7,3,"Python");  //s.replace(index,length,value)
//     Student arr[3];
//     arr[0].marks = 10; 
//     arr[1].marks = 20; 
//     arr[2].marks = 30; 
//     // cout<<arr[0].marks;

//     Student *p = arr;
//     cout<<(p)->marks<<endl; // while not using pointer use '->'.
//     cout<<(*p).marks<<endl; // while using pointer use ','.  
//     cout<<(p+1)->marks<<endl;

// }

// MULTIDIMENSIONAL ARRAY 

// #include<iostream>
// using namespace std;
// int main()
// {
//     int arr[3][3] = {
//         {1,2,3},
//         {4,5,6},
//         {7,8,9}
//     };
//     // int sum = 0;
//     for(int i = 0 ; i < 3 ; i++)
//     {
//         int sum = 0;
//         for(int j = 0 ; j < 3 ; j++)
//         {
//             // cout<<arr[i][j];
//             sum = sum + arr[i][j];
//         }
//         // cout<<endl;
//             cout<<sum<<endl;
//     }
//     // cout<<sum<<endl;
// }

// #include <iostream>
// using namespace std;

// class Employee {
//     int id;
//     string name;
//     float salary;

// public:
//     Employee() {
//         id = 12501063;
//         name = "Vishal";
//         salary = 9999999;
//     }

//     Employee(int i, string n) {
//         id = i;
//         name = n;
//         salary = 0;
//     }

//     Employee(int id, string name, float salary) {
//         id = id;
//         name = name;
//         salary = salary;
//     }

//     void display() {
//         cout << "ID: " << id << endl;
//         cout << "Name: " << name << endl;
//         cout << "Salary: " << salary << endl;
//     }
// };

// int main() {
//     Employee e1;                 
//     Employee e2(101, "Fakrul");     
//     Employee e3(102, "mosssiii", 25000); 

//     e1.display();
//     e2.display();
//     e3.display();

//     return 0;
// }
    // class Student
    // {
    //     int marks;
    //     int rollNo;
    //     public:
    //     Student()
    //     {
    //     marks = 1;
    //     rollNo = 100;
    //     cout<<"Default Parameter";
    //     }
    //     Student(int rollNo,int marks)
    //     {
    //         this->marks = marks;
    //         this->rollNo = rollNo;
    //     }
    //     void display()
    //     {
    //         cout<<marks<<" "<<rollNo<<endl;
    //     }
    // };

    // class A{
    //     int x;
    //     public:
    //     A()
    //     {
    //         cout<<"Default"<<endl;
    //     }
    //     A(int x = 10)
    //     {
    //         cout<<"Para"<<endl;
    //     }
    // };
    // int main()
    // {
        // A.a1();
        // Student s;
        // Student s2(100,200);
        // s.display();
        // s2.display();
    // }

// FILES :
// 1) TEXT FILE : human readble , .txt !!
// 2) BINARY FILE : machine readble , .bin !!

// classes for filess:
// 1) #include <fstream> : both reading and writing
// 2) ofstream : write
// 3) ifstream : read

// #include <iostream>
// #include <fstream>
// using namespace std;
// int main()
// {
//     fstream a;
//     a.open("data.txt");
//     ifstream b;
//     b.open("data.txt");

//     if(!b)
//     {
//         cout<<"file is not found";
//     }
//     else
//     {
//         cout<<"file is there";
//     }

//     ofstream a("studentdata.txt");
//     a<<"Name : Vishal Kumar , id : 12501063 "<<endl;
//     a<<"Name : Fakrul Islam , id : 12506377 "<<endl;
//     a.close();

// }


// #include <iostream>
// #include <fstream>
// using namespace std;

// int main() {

//     ofstream file("students.txt");

//     string name, address;
//     int marks;

//     for (int i = 1; i <= 4; i++) {

//         cout << "Enter details of Student " << i << endl;

//         cout << "Name: ";
//         getline(cin >> ws, name);

//         cout << "Address: ";
//         getline(cin, address);

//         cout << "Marks: ";
//         cin >> marks;

//         file << "Student " << i << endl;
//         file << "Name: " << name << endl;
//         file << "Address: " << address << endl;
//         file << "Marks: " << marks << endl;
//         file << "----------------------" << endl;   
//     }
//     file.close();
// }

// ios::in --> open for reading        
// ios::out --> open for writting      
// ios::app --> append data at the end 
// ios::binary --> open in binary mode 


// #include<iostream>
// #include<fstream>
// using namespace std;
// int main()
// {
//     fstream file("XYZ.txt",ios::in | ios::app);
//     file<<"VISHAL KUMAR"<<endl;
//     char ch;
//     while(file.get(ch))
//     {
//     cout<<ch;
//     }
//     file.close();
//     return 0;   
// }

// #include<iostream>
// #include<fstream>
// using namespace std;
// int main()
// {
//     // ofstream f("name.txt");
//     // f.put('H');
//     // f.put('E');
//     // f.put('L');
//     // f.put('O');
//     // f.put('W');

//     ifstream f("name.txt");
//     string name;
//     // f>>name;
//     // char ch;
//     while(getline(f,name))
//     {
//         cout<<name;
//     }
//     cout<<name;
    
// }

//seek() -> takes to the particular point. 
//tell() -> where is your pointer.
//seekg() -> read/get.
//tellg() -> read/get.
//seekp() -> put/write.
//tellp() -> put/write.


// #include<iostream>
// #include<fstream>
// using namespace std;
// int main()
// {
    // ifstream fin("name.txt");
    // cout<<"Position = "<<fin.tellg()<<endl;
    // char ch;
    // fin.get(ch);
    // cout<<ch;
    // cout<<"Position = "<<fin.tellg()<<endl;
    // fin.seekg(3);
    // char ch;
    // while(fin.get(ch))
    // {
    //     cout<<ch<<endl;
    // }
    // cout<<ch<<endl;
    // fin.close();

    // ofstream fout("name.txt");
    // cout<<"Position = "<<fout.tellp()<<endl;
    // fout<<"Vishal";
    // cout<<"position = "<<fout.tellp()<<endl;
//     fout.seekp(8);
//     fout<<"hello";
//     fout.close();
// }

// #include<iostream>
// #include<fstream>
// using namespace std;
// class Student{
//     public:
//     string name;
//     int rollNo;
//     int marks;
//     void input()
//     {
//         cout<<"enter name: "<<endl;
//         cin>>name;
//         cout<<"enter roll no: ";
//         cin>>rollNo;
//         cout<<"enter marks :"<<endl;
//         cin>>marks;
//     }
//     void display()
//     {
//         cout<<name<<" "<<rollNo<<" "<<marks;
//     }
// };

// int main()
// {
    // int number = 500 ;
    // ofstream fout("number.dat",ios::binary);
    // fout.write((char*)&number,sizeof(number));
    // fout.close();
    // int newNumber;
    // ifstream fin("number.dat",ios::binary);
    // fin.read((char *)&newNumber,sizeof(newNumber));
    // cout<<newNumber;
    // fin.close();
    // Student s;
    // ofstream("student.dat",ios::binary);
    // cout<<"enter the details for three students : "<<endl;

    // for(int i = 0 ; i < 3 ; i++)
    // {
    //     s.input();
    //     fout.write((char*)&s,sizeof(s));

    // }
    // fout.close();
    // ifstream fin("Student.dat",ios::binary);
    // cout<<"Details of all students: "<<endl;
    // while(fin.read(char*)&s,sizeof(s))
    // {
    //     s.display();
//     // }
//     int studentNumber;
//     cout<<"give me the number: "<<endl;
//     cin>>studentNumber;

//     long long pos = (studentNumber -1 )*&sizeof(Student);
//     fin.seekg(pos);
//     fin.read(char*)&s,sizeof(s);
//     if (!fin)
//     {
//         cout<<"details"<<endl;
//         s.display();
//     }
//     else
//     {
//         cout<<"file not exist";
//     }
// }




// #include <iostream>
// using namespace std;

// class person{
//     protected:
//         int height  = 168;
//         int weight = 46;
//         public:
//         void display(){
//             cout << "height: "<< height;
//         }
// };
// class employee: public person{
//     public:
//     void show(){
//         cout << "height: "<< height<<" weight"<< weight;
//     }
// };
// class manager:public employee {
//     public:
//     void BMI(){
//         cout << "BMI: "<< (weight*weight)/height;
//     }
// };
// // class vehicle {
// // protected:
// //     int wheelSize = 3;
// //     int seats = 2;

// // public:
// //     void display() {
// //         cout << "size of tyres: " << wheelSize
// //              << " seats: " << seats << endl;
// //     }
// // };

// // class car : public vehicle {
// // public:
// //     void show() {
// //         cout << wheelSize << " " << seats << endl;
// //     }
// // };

// int main() {
//     // vehicle v;
//     // v.display();       

//     // car c;
//     // c.show();        
//     manager m1;
//     m1.BMI();

// }


// #include<iostream>
// using namespace std;

// class Animal{
//     public:
//     void eat(){
//         cout<<"Animal is eating"<<endl;
//     }
// };
// class Dog:public Animal{
//     public:
//     void bark(){
//         cout<<"Dog is barking"<<endl;
//     }
// };
// class cat:public Animal{
//     public:
//     void meow(){
//         cout<<"Cat is meowing"<<endl;
//     }
// };
// class Dainasourus:public Animal{
//     public:
//     void roar(){
//         cout<<"Dainasourus is roaring"<<endl;
//     }
// };
// int main(){
//     // Manager m1;
//     // m1.showPerson();
//     // m1.showEmp();
//     // m1.showManager();

//     // Child c;
//     // c.Childprop();
//     //Fatherprop();
//     //Motherprop();

   

//     Dog d;
//     d.eat();
//     d.bark();

//     cat c;
//     c.eat();
//     c.meow();

//     Dainasourus ds;
//     ds.eat();
//     ds.roar();

//     return 0;

// }

// MIXED INHERITENCE: 

// #include<iostream>
// using namespace std;
// class Vehicle{
//     public:
//     Vehicle(){
//         cout<<"IN vehicle"<<endl;
//     }
//     ~Vehicle(){
//         cout<<"v destructor"<<endl;
//     }
//     void show(){
//     cout<<"I am in vehicle";
//     }
// };

// class Bike : public Vehicle{
//     public:
//      Bike(){
//         cout<<"IN Bike"<<endl;
//     }
//     ~Bike(){
//         cout<<"Bike destructor"<<endl;
//     }
//     void bikediplay(){
//         cout<<"I am in bike";
//     }
// };

// class BMWBike : public Bike{
//     public:
//      BMWBike(){
//         cout<<"IN BMWBike"<<endl;
//     }
//     ~BMWBike(){
//         cout<<"BMWBike destructor"<<endl;
//     }
//     void BMWDis(){
//         cout<<"I am in BMWBike";
//     }
// };
// class BMWHigh: public BMWBike{
//     public:
//      BMWHigh(){
//         cout<<"IN BMWHigh"<<endl;
//     }
//     ~BMWHigh(){
//         cout<<"BMWHigh des"<<endl;
//     }
// };

// int main(){
//     BMWHigh b1;

// }

// // AMBIGUITY IN INHERITENCE :
// #include<iostream>
// using namespace std;
// class Father{
//     public: 
//     void show(){
//         cout<<"Father"<<endl;
//     } 
// };
// class Mother{
//     public: 
//     void show(){
//         cout<<"Mother"<<endl;
//     } 
// };

// class Child: public Father, public Mother{

// };
// class A {
// public:
//     int x = 10;
// };

// class B {
// public:
//     int x = 20;
// };

// class C : public A, public B {

// };





// // Diamond probem-->>

// class Person {
//     public:
//     int age = 25;
// };
// // virtual case classes 
// class Student : virtual public Person {

// };

// class Employee : virtual public Person {

// };


// class Manager: public Student, public Employee{

// };


// int main(){

//     Manager m;

//     cout<<m.age;

//     // cout<<m.Student::age;
//     // cout<<m.Employee::age;

//     // Child c;
//     // c.Father::show();
//     // c.Mother::show();

//     // C f;

//     // cout<<f.A::x;
//     // cout<<f.B::x;

// }


//minus operator overload:

// #include<iostream>
// using namespace std;
// class Number{
//     int val;

//     public:
//     Number(int v){
//         val = v;
//     }

//     Number operator -(){
//         Number ans(-val);
//         return ans;
//     }

//     void operator ++(){
//         // ++this->val; // both ways are same
//         ++val;
//     }
//     void operator --(){
//         // --this->val; // both ways are same
//         --val;
//     }


//     //postfix ++
//     Number operator ++(int){
//         Number ans = *this;
//         val++;
//         return ans;
//     }
//     void display(){
//         cout<<val<<endl;
//     }
// };
// int main(){
//     Number n1(20);

//     // Number n2 = -n1;
//     // n2.display();
//     // n1.display();
    

//     // ++n1;

//     // n1.display();

//     // --n1;

//     // --n1;
//     // n1.display();

//     Number n2 = n1++;
//     n1.display();
//     n2.display();
// }

// CONVERSION : 

// #include<iostream>
// using namespace std;
// class Number{
//     int val;
//     public:
//     // explicit Number(int val)
//     // {
//     //     this->val = val;
//     // }
//     operator int()
//     {
//         cout<<"val = "<<val<<endl;
//     }
//     void display()
//     {
//         cout<<"Val = "<<val<<endl;
//     }
// };

// int main()
// {
//     // int a = 10;
//     // Number n = a;
//     // int b = 20;
//     // n = b;
//     // n.display();
//     // n = 500;
//     // n.display();
//     Number n1(25);
//     // n1.display();
//     int a = n1;
//     cout<<a;
    
// }

// example 2:

// #include <iostream>
// using namespace std;
// class tame {
//     int time; 
// public:
//     tame(int time) {
//         this->time = time;
//     }
//     operator int() {
//         return time / 60;
//     }
//     void display() {
//         cout << "Time = " << time << " minutes" << endl;
//     }
// };
// int main() {
//     tame t1(120);  
//     t1.display();
//     int hours = t1;  
//     cout << "Time in hours = " << hours << " hours" << endl;
//     return 0;
// }

// example 3:
// #include<iostream>
// using namespace std;
// class Distance{
//     int m;
//     public:
//     Distance(int m)
//     {
//         this->m = m;
//     }
//     Distance operator +(Distance d)
//     {
//         Distance temp(0);
//         temp.m = m + d.m;
//         return temp;
//     }
//     void display()
//     {
//         cout<<m<<endl;
//     }
// };

// int main()
// {
    
//     Distance d1(10);
//     Distance d2(20);
//     Distance d3(30);
//     d1.display();
//     int a = d1;
//     cout<<a;
// }

// dynamic memory allocation :

// #include<iostream>
// using namespace std;
// class Student{
//     public:
//     int *marks;
//     Student(int m)
//     {
//         marks = new int(m);
//     }
//     void display()
//     {
//         cout<<*marks;
//     }
// };
// class Array{
//     int *arr;
//     int size;
//     public:
//     Array(int n)
//     {
//         size = n;
//         arr = new int[size];
//     }
//     void input()
//     {
//         for(int i = 0; i < size; i++)
//         {
//             cout<<"Enter val: "<<endl;
//             cin>>arr[i];
//         }
//     }
//     void display()
//     {
//         for(int i = 0; i < size; i++)
//         {
//             cout<<"Val :: "<<arr[i]<<endl;
//         }
//     }
//     ~Array()
//     {
//         delete[] arr;
// }
// };
// int main()
// {
    // Student *s = new Student(20);
    // s->display();
    // int *p = new int(50);
    // cout<<"Val :: "<<*p<<endl;
    // cout<<"Address :: "<<p<<endl;
    // delete p;
    // int n;
    // cin>>n;

    // int *arr = new int[n];

    // for(int i = 0; i < n; i++)
    // {
    //     cout<<"enter val: "<<endl;
    //     cin>>arr[i];
    // }
    // for(int i = 0; i < n; i++)
    // {
    //     cout<<"Val :: "<<arr[i]<<endl;
    // }
    // delete[] arr;
    // Array nums(5);
    // nums.input();
    // nums.display();
    // int *ptr = new int[1000000000000];
    
//     int *ptr = NULL;
//     for(int i = 0 ; i<5 ; i++)
//     {
//         ptr = new int(i);
//         cout<<*ptr<<endl;
//         delete ptr;
//     }
//     cout<<*ptr<<endl;
//     delete ptr;
// }

// compile time polymorphism :)
// Overloading functions 

// #include<iostream>
// using namespace std;
// class shape{
//     public:
//     virtual void draw()
//     {
//         cout<<"Drawing shape"<<endl;
//     }

// };
// class circle:public shape{
//     void draw()
//     {
//         cout<<"Drawing the circle"<<endl;
//     }
// };
// class rectangle:public shape{
//     void draw()
//     {
//         cout<<"Drawing the rectangle"<<endl;
//     }
// };


// int main()
// {
//     // shape *s = new circle();
//     shape *s = new circle();
//     s->draw();
// }

// VIRTUAL DESTRUCTOR:  a virtual destructor is a distructor that is made using virtual keyword . it ensures that when the derived class being deleted through a base class pointer, the derived class destructor is called first, followed by the base class destructor. 

// #include<iostream>
// using namespace std;
// class parent{
//     public:
//     virtual ~parent()
//     {
//         cout<<"Parent destructor"<<endl;
//     }
// };
// class child:public parent{
//     public:
//     ~child()
//     {
//         cout<<"Child destructor"<<endl;
//     }
// };

// int main()
// {
//     // parent *p = new child();
//     // delete p;
//     child *c = new child();
//     delete c;
// }


// ABSTRACTION : abstraction is a process of hiding the implementation details and showing only the functionality to the user. it helps to reduce complexity and increase efficiency.

// ABSTRACR CLASS :- an abstract class is a class that cannot be instantiated and is designed to be inherited by other classes. it contains at least one pure virtual function, which is a function declared in the base class that has no implementation and must be overridden in derived classes. abstract classes are used to define interfaces and provide a common base for related classes, allowing for polymorphism and code reusability.

// a pure virtual function are those function which dont have body ..



// #include<iostream>
// using namespace std;
// class Base{
//     public:
//     virtual void show() =0;
//     virtual void eat() =0;
    
// };
// class animal{
    
//     public:
//   virtual void sound() =0;
//   virtual void eat() =0;
// };
// class dog:public animal{
//     public:
//   void sound(){
//         cout<<"Dog barks"<<endl;
//     }
//     void eat(){
//         cout<<"Dog eats dog food"<<endl;
//     }
// };
// class cat:public animal{
//     public:
//     void sound(){
//         cout<<"Meow!"<<endl;
//     }
//     void eat(){
//         cout<<"Cat eats fish"<<endl;
//     }
// };
// int main(){
    // dog d;
    // d.sound();
    // cat c;
    // c.sound();
    // // Base *b = new Base();
    // animal *d = new dog();
    // d->sound();
    // d->eat();
    
// }


// #include <iostream>
// using namespace std;
// class shape{
//     public:
//     virtual void draw() = 0;
// };
// class circle: public shape{
//     public:
//     void draw(){
//         cout<<"drawing circle"<<endl;
//     }
// };
// class rectangle: public shape{
//     public:
//     void draw(){
//         cout<<"drawing rectangle"<<endl;
//     }
// };
// int main(){
//     shape *s1 = new circle();
//     s1->draw();
//     shape *s2 = new rectangle();
//     s2->draw();
// }

// EXCEPTION : an exception is a unexpected event or run time error that interupts the normal execution of a program.

// #include <iostream>
// using namespace std;
// int main(){
//     int a,b;
//     cin>>a;
//     cin>>b;

//     int c = a/b;
//     cout<<c<<endl;
//     cout<<"hello"<<endl;
//     cout<<20+60<<endl;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int a;
//     int b;
//     cin>>a;
//     cout<<endl;
//     cin>>b;
//     int c;
    
//     try
//     {
//         if(b==0)
//         {
//             throw b;
//         }
//         c = a /  b;
//         cout<<c<<endl;

//     }
//     catch(int b)
//     {
//         cout<<"exception occuring due to division by zero"<<endl;
//     }
    
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int age;
//     cout<<"Enter your age: ";
//     cin>>age;
//     try{
//         if(age<18)
//         {
//             throw age;
//         }
//         cout<<"yes your age is right to vote"<<endl;
//     }
//     catch(int a)
//     {
//         cout<<"you can't vote because your age is "<<a<<endl;

        
//     }
//     cout<<"hello"<<endl;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//   int marks;
//     cout << "Enter your marks: ";
//     cin >> marks;
//     try{
//         if(marks<0){
//             throw marks;
//         }
//         else if(marks>100){
//             throw "Marks cannot be greater than 100";
//         }
//         else{
//             cout << "Your marks are: " << marks << endl;
//         }
// }
// catch(int a){
//     cout << "Exception caught: Marks cannot be negative" << endl;
// }
// catch(const char* msg){
//     cout << "Exception caught: " << msg << endl;
// }
// }


// #include <iostream>
// using namespace std;

// void swap(int &a, int &b)
// {
//     int temp;
//     temp = a;
//     a = b;
//     b = temp;
// }

// int main()
// {
//     int a, b;

//     cout << "Enter two numbers: ";
//     cin >> a >> b;

//     cout << "Before swapping:" << endl;
//     cout << "a = " << a << endl;
//     cout << "b = " << b << endl;

//     swap(a, b);

//     cout << "After swapping:" << endl;
//     cout << "a = " << a << endl;
//     cout << "b = " << b << endl;

//     return 0;
// }



// #include <iostream>
// using namespace std;

// template <class T>
// T sum(T arr[], int size)
// {
//     T total = 0;

//     for (int i = 0; i < size; i++)
//     {
//         total = total + arr[i];
//     }

//     return total;
// }

// int main()
// {
//     int n;

//     cout << " array size: ";
//     cin >> n;

//     int arr[100];

//     cout << " array elements: ";


//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }

//     cout << "Sum of array = " << sum(arr, n);

//     return 0;
// }

// #include<iostream>
// #include<algorithm>
// using namespace std;
// int main(){
//     int arr[]={10,2,13,4,51,6};
//     int n=sizeof(arr)/sizeof(arr[0]);

    // sort(arr,arr+n);
    // for(int n :arr){
    //     cout<<n<<" ";
    // }
    // int key=4;
    // int *ptr = find(arr,arr+n,key);
    // if(ptr != arr+n){
    //     cout<<"Found"<<endl;
    // }else{
    //     cout<<"not found";
    // }
    // cout<<*ptr;
    
// }






// an interator is an object that allows you to traverse through the elements of a container (like arrays, vectors, lists, etc.) in a sequential manner. It provides a way to access the elements of a collection without exposing the underlying representation of the container. Iterators are commonly used in C++ Standard Template Library (STL) to work with various data structures.

// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     vector<int> v = {1, 2, 3, 4, 5};
//     vector<int>::iterator it;
//     for (it = v.begin(); it != v.end(); ++it) {
//         cout << *it << " "; 
//     }
//     cout << endl;
//     return 0;
// }


// #include<iostream>
// #include<vector>
// using namespace std;
// class Graph{
//     int V;
//     vector<vector<int>> adj;
//     public:
//     Graph(int v ){
//         V = v;
//         adj.resize(V, vector<int>(V,0));
//     }
//     void addEdge(int u,int v){
//         adj[u][v] = 1;
//         adj[v][u] = 1;
//     }
//     void display(){
//         for(int i=0;i<V;i++){
//             for(int j=0;j<V;j++){
//                 cout<<adj[i][j]<<" ";
//             }
//             cout<<endl;
//         }
//     }
// };

// int main()
// {
//     Graph g(5);
//     g.addEdge(1,2);
//     g.addEdge(2,3);
//     g.addEdge(3,4);
//     g.addEdge(4,5);
//     g.addEdge(5,1);
//     g.display();
// }



