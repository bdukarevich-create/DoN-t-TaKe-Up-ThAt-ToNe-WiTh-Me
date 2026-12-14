#include <iostream>
using namespace std;
int main() {
cout << "Say hello to spencer \n";
cout << "Spencer here, has one goal: to make math more miserable than it already is. \n";
cout << "Beware. He has a few rules. #1, do not divide by zero. This is the ultimate unforgivable sin.\n";
cout << "Do not do basic math. he gets very angry. He will make you pay. \n";
// right about now i realized that std::cout is safer than using cout << so ill just stay with std::cout from now on.
// lets define variables i guess!!!
double value1;
double value2;
char operation;
char cont;
double opt;

//the loop of doom!!! (not really. just keeps math going, or at least it should)
do{
std::cout << "Enter your first number!\n";
std::cin >> value1;
std::cout << "Thank you very much. At this time, please enter your operator (not the surgeon). Please also remeber, you can only use +,-,/ or * \n";
std::cin >> operation;
std::cout << "Okay. Now lets get this last bit over with. Please enter your final digit.";
std::cin >> value2;
std::cout << "Your input has been duly noted. Your answer is:";

// I am gonna add some if...else statements to give him his attitude. 
if (value1 == 0 || value2 ==0)
{std::cout<<"No. No. NOOOOOO. I left a special part of text here from me, the creator. What are you doing?!?!\n";
}
  else if (operation=='/' && (value1==0||value2==0))
    {std::cout<<"Are you testing the calculator or my patience?\n";}
else if (value1==2 && value2==2) {
  std::cout<< "Do your own preschool math!\n";
}
else if (value1==1 && value2==1) {
  std::cout<<"Well. Thats it for my faith in humanity!\n";
}
// EASTER EGG TIME!!!!!!!!!!!!!! YEAH!!!!!!!!!!
else if (value1==3 && operation=='+' && value2==20)
{std::cout<<"Cation. Meow.\n";}
else if (value1==value2 &&(operation=='-'))
{std::cout<<"Subtracting a number from itself. Hmm. Look at this genius!\n";}
else if (value1==value2 &&(operation=='-'))
{std::cout<<"Wisdom is chasing you, but you are faster. It's zero, genius.";}
else if (value1==1 && value2==2)
{std::cout<<"You are the reason the gene pool needs a lifeguard \n";}
else if (value1==10 && value2==10)
{std::cout<<"20. Its 20. You bring everyone so much joy... when you leave the room.";}

//Math! Oh god, here we go. 
else if (operation =='+')
{std::cout<<value1+value2<<"\n";}
else if (operation == '-')
{std::cout<<value1-value2<<"\n";}
else if (operation == '/')
{std::cout<<value1/value2<<"\n";}
else if (operation == '*')
{std::cout<<value1*value2<<"\n";}
else { std::cout<< "Invalid operator. Its not even funny at this point!";}
//asks if user wants to continue with my calc. 
std::cout<<"Would you like to do another calculation? (y/n) \n";
std::cin>>cont;
}while (cont== 'Y'|| cont== 'y');
}