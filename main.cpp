#include <iostream>
#include <limits> // for input validation
using namespace std;

int main()  
int choice;


//display menu
cout <<"geometry calculator\n"; 
cout <<"1. Calculate the Area of a Circle\n";
cout <<"2. Calculate the Area of a Rectangle\n";
cout <<"3. Calculate the Area of a Triangle\n";
cout <<"4. Quit\n";
cout <<"Enter your choice (1-4): ";
"
    cin >> choice

//verifiy menu selection
  if (cin.fail())|| (choice < 1) || (choice > 4))
  cout<< "Invalid input. Please enter a number between 1 and 4.\n";
cin.clear() 
  // clear error state
cin.ignore(numeric_limits<streamsize>)::max(), '\n');
//discard wrong input
continue: 
//restart loop
  switch (choice){}
case 1: 1
double radius;
cout < "Enter the
radius of the circle: ";
cin » radius;
// Validate radius
if (cin.fail()|
radius < 0) {
cout <
"Invalid input. Radius must be a non-negative number. \n";
cin. clear();
cin. ignore (nume
ric_ limits<streamsize>:: max(),
'\n' );
} else {
double area =
3.14159 * radius * radius;
cout <
"The
area of the circle is: " « area «
"\n" ;
break;
}
case 2: 1
Double length,
  width;
  cout < "Enter the
  length of the rectangle: ";
  cin » length; cout < "Enter the
  width of the rectangle: ";
  cin » width;
  // Validate length
  and width
  if (cin.fail() ||
  length < 0 || width < 0) l
  cout <<
  "Invalid input. Length and width must be non-negative numbers. \n";
  cin.clear();
  cin. ignore (nume
  ric_limits<streamsize>: :max),
  '\n' );
  jelse i
  double area =
  length * width;
  cout < "The
  area of the rectangle is: "
  « "\n";
  « area
  break;
break;
+
}
case 3: {
double base,
height;
cout « "Enter the
length of the triangle's base: ";
cin > base;
cout « "Enter the
height of the triangle: ";
cin » height;
// Validate base
and height
if (cin.fail() ||
base
0
II height <
0)
cout <<
"Invalid input. Base and height must be non-negative numbers. \n";
cin.clear();
cin. ignore nume
ric_limits<streamsize>::max(),
'\n' );
} else i
double area = 0.5 * base * height;`
cout << "the area of triangle is: " << area << "\n";
break;
}
case 4:
    cout << "Goodbye!\n";
//readability line 
while (choice != 4);
    return 0;
}"