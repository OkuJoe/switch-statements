#include<iostream>
using namespace std;
int main(){
int day=4;
switch (day){ // switch statement helps to select code to be executed
case 1:
cout<< " monday"; // break keyword jumps off the switch
break;

case 2:
cout<< " tuesday";
break;

case 3:
cout<< " wednesday";
break;
default: // default keyword specifies which code to run if there is no match
cout<< " its a weekend";
}
return 0;

}




