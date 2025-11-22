//1. Write program to demonstrate class, use of constructor, constructor overloading and destructor.

// wap cal area & perimeter of rectangle.
/*#include<iostream>
using namespace std;  
class rectangle
{
  private:
    int l,b,A,P;
  public:
   rectangle()//default const.
   {
     l=0;
     b=0;
   }
   rectangle(int ln,int br)//parameteries const.
   {
     l=ln;
     b=br;
   }  
   ~rectangle()//destructor
    {
      cout<<"object is destroy."<<endl;
    }
    void calculate()  // fun def
   {
     A=l*b;
     P=2*(l+b);
     cout<<"area of rectangle="<<A<<endl;
     cout<<"perimeter of rectangle="<<P<<endl;
   }
};   
int main()
{
   int l,b;
   cout<<"enter length & breadth=";
   cin>>l>>b;

   rectangle R1;// object of default const.
   rectangle R2(l,b);// object of parameteries const.

   R1.calculate(); // fun call
   R2.calculate(); // fun call
   return 0;
} */
/********************************************************************************* */
//3.Write program to demonstrate use of operator overloading.

//wap overload - (minus) unary operator.
/*#include<iostream>
using namespace std;
class number
{
  int a;
  public:
   number() // constructor
   {
    a=0;
   }
   void input()
   {
     cout<<"enter a number=";
     cin>>a;
   }
   void output1()
   {
     cout<<" before overloaded minus(-)="<<a<<endl;
   }
   void output2()
   {
     cout<<" after overloaded minus(-)="<<a<<endl;
   }
   void operator-() //overloaded
   {
    a=-a;
   }
};
int main()
{
   number ob;
     ob.input();
     ob.output1();
     -ob;        // operator call.
      ob.output2();
      return 0;
}*/
/******************************************************************************* */
//4. Write program to demonstrate the use of inheritance.

//wap swap two number using Single inheritance.
/*#include<iostream>
using namespace std;
class A 
{
  protected:
      int x,y;
   public:
     void input() 
     {
       cout<<"enter two number=";
       cin>>x>>y; 
     }   
};
class B:public A
{
    public:
     void swap()
     {
       int z;
        z=x;
        x=y;
        y=z; 
     }
     void output()
     {
        cout<<"After swapping:-"<<endl;
        cout<<"1st value="<<x<<endl;
        cout<<"2nd value="<<y<<endl;
     }
};
int main()
{
      B obj; // create object,(always derived class)
       obj.input();  //fun call
       obj.swap();
       obj.output();
      return 0; 
}*/
/******************************************************************************* */
//6.Write program to demonstrate use of friend function and friend class.

// wap cal  area of square.
/*#include<iostream>
using namespace std;
class square
{
   private:
     int s;
   public:
    friend void area(square obj); //declear friend function.    
};
 void area(square  obj) // definition of friend function.
 {
   cout<<"enter a side=";
   cin>>obj.s;
   int A=obj.s*obj.s;
   cout<<"Area of square="<<A;
 }
 int main()
 {
   square obj; //create object of class.  or(square ob1;)
    area(obj); // calling of friend function. or(area(ob1);)
    return 0;
 }*/
/****************************************************************************** */
//8.Write a program to demonstrate the use of static data member and static member function

// wap add two number.
/*#include<iostream>
using namespace std;
class addition
{
   static int a;  // declear static data member.
   static int b,sum; //declear static data member.
   public:
     static void input() //define static member function
     {
       cout<<"enter two no=";
       cin>>a>>b; 
     } 
     static void cal()//define static member function
     {
       sum=a+b;
     }
     static void output()//define static member function
     {
       cout<<"Addition="<<sum<<endl; 
     }
};
 int addition::a=0; //define static data member
 int addition::b=0;//define static data member
 int addition::sum=0;//define static data member

 int main()
 {
    addition a1,a2;//create object.
      a1.input();
      a2.input();
      a1.cal();
      a2.cal();
      a1.output();
      a2.output();
      return 0;

 }*/
/********************************************************************************/
//5.Write program to demonstrate use of compile time and runtime polymorphism.

// wap display massage using function overriding(Runtime poly).
/*#include<iostream>
using namespace std;
class A
{
  public:
    void display() 
    {
      cout<<"Ashutosh(base)"<<endl;  
    }
};
class B:public A
{
  public:
    void display() //function overriding.
    {
      cout<<"Ashutosh kumar jaiswal(derived)"<<endl;  
    }
};
int main()
{
    B obj; //create object always derived class.
      obj.display(); // derived class ka function call hoga.


      // Agar derived ke object ke through base class ke function ko call karna .... 
      // ho to ::(SRO) ka use karte hai.

      //obj.A::display();// ab base class ka function call hoga.
      return 0; 
}*/

/* wap calculate area of circle,rectangle,square(Compile time poly).
using function overloading with class & object (TSRN). */

/*#include<iostream>
using namespace std;

  void area(float r); //fun decl.
  void area(int l,int b);// fun decl.

class calculate
{
     public:
      
      void area(float r) // fun def.
      {
        float A;
        A=3.14*r*r;
        cout<<"area of circle="<<A<<endl;  
      }
      void area(int l,int b) //fun def.
      {
          int A;
          A=l*b;
          cout<<"area of rectangle="<<A<<endl;
      }
    
};
int main()
{
  calculate cal; //create object.
   int l,b,s;
   float r;

   cout<<"enter radius=";
   cin>>r;
   cal.area(r); //fun call 
   cout<<"enter length & breadth=";
   cin>>l>>b;
   cal.area(l,b);  //fun call

   return 0;
}*/
/********************************************************************************/
//7.Write program to demonstrate use of virtual class.

//wap display massage using virtual function.
/*#include<iostream>
using namespace std;
class A 
{
  public:
virtual void show()
    {
      cout<<"This is base class";  
    }
};
class B: public A
{
   public:
     void show() //overriding
     {
       cout<<"This is derived class 1"; 
     }
};
int main()
{
   A *ptr; //create pointer always base class 
   B obj; // create object always derived class 
   ptr=&obj;
   ptr->show(); //call.
  
     return 0; 
}*/
/*******************************************************************************/
//9.Write a program to demonstrate file handling. 

//  create a file.
/*#include<iostream>
#include<fstream>
using namespace std;
int main()
{
   ofstream f1("ashu.txt");// sirf blank file create hogi.
 
   cout<<"File created successfully!"<<endl;
  
     f1.close(); // file band karna
   return 0; 
}*/

//write data in a file.
/*#include<iostream>
#include<fstream>
using namespace std;
int main()
{
   ofstream f1("ashu.txt");// sirf blank file create hogi.
  
   f1<<"Hello i am Ashutosh kumar";
   
   cout<<"data written successfully!"<<endl;
  
     f1.close(); // file band karna
   return 0; 
}*/
/*********************************************************************************/
//10.Write program to demonstrate use of function templates.

// wap add two number. 
/*#include <iostream>
using namespace std;
template<class T>T add(T a, T b)
{
    return a + b;
}
int main() 
{
    cout<<"total="<< add(5, 10) << endl;        
    cout<<"total="<< add(2.5, 3.7) << endl;   
    return 0;
}*/
/********************************************************************************/
//12. Write program to demonstrate use of exception handling. 

//wap divide two number.
/*#include<iostream>
using namespace std;
int main()
{
  int a,b,c;
  cout<<"enter two number=";
  cin>>a>>b;
 try
 {
   if(b!=0)
   {
    c=a/b;
    cout<<"Division="<<c<<endl;
   }
   else
   { 
    throw(b);
   }
 }
 catch(int b)
 {
    cout<<"Error! Divide by"<<" "<<b;
 }
  return 0;  
}*/
/********************************************************************************/
//14.Write program to demonstrate use of STL.

//Basic Array Operations.
/*#include<iostream>
#include<array>
using namespace std;

int main() 
{
    int i;
    array<int,5>ar={10, 20, 30, 40, 50};

    cout<<"Array elements= ";
    for(i=0; i<ar.size(); i++)
    {
        cout<<ar[i] << " ";
    }
     cout<<"\nTotal size of array="<<ar.size(); 
     cout << "\nFirst element= " << ar.front();
     cout << "\nLast element= " << ar.back();
     cout << "\nElement at index 2= " << ar.at(2);
    return 0;
}*/




   
   
   
