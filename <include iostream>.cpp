#include <iostream>
using namespace std;
int main() {
cout << "Say hello to spencer \n";
cout << "Spencer here, has one goal: to make math more miserable than it already is. \n";
std::cout << R"(
   +---------------+
   |   ( - _ - )   |
   |   "Math..."   |
   +---------------+
)" << "\n";
cout << "Beware. He has a few rules.\n";
cout << "Just please don't waste his time with stupid calculations. And if you go past 7 stupid inputs, he just quits.\n";
// right about now i realized that std::cout is safer than using cout << so ill just stay with std::cout from now on.
// lets define variables i guess!!!
double value1;
double value2;
char operation;
char cont;
double opt;
double rage;





//the loop of doom!!! (not really. just keeps math going, or at least it should)
do{

  if (rage==0) {std::cout<<"\033[32m"<<R"(
        * * 
      \-----/
  Happy Spencer. Rage 0/7)"<<"\n";}
  else if (rage==1) {std::cout<<"\033[32m"<<R"(
        0 0
       -----
  Concerend Spencer. Rage 1/7)"<<"\n";}
  else if (rage==2) {std::cout<<"\033[32m"<<R"(
        0 0
    ...- - -...
  SOSpencer©. Rage 2/7)"<<"\n";}
  else if (rage==3) {std::cout<<"\033[32m"<<"\033[33m"<<R"(
          ? ?
         /---\
  Confused Spencer. Why would you ever do this to him? Rage 3/7)"<<"\n";}
  else if (rage==4) {std::cout<<"\033[33m"<<R"(
        ~  ~
        ---- 
  Doubtfull Spencer (doubting your math abilities) Rage 4/7)"<<"\n";}
  else if (rage==5) {std::cout<<"\033[33m"<<R"(
        •`_´•
  Spencer is getting very very angry... rage 5/7)"<<"\n";}
  else if (rage==6) {std::cout<<"\033[1;31m"<<R"(
       ୧༼ಠ益ಠ༽୨ 
  Civil unrest spencer. Make sure he dosen't start a revolution. Rage 6/7)"<<"\n";}
  else if (rage==7) {std::cout<<"\033[0m"<<R"(
                                                    ⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣀⣤⣦⣶⣿⣿⣿⣯⣭⣦⣤⣤⣤⣿⣿⣠⣾⣿⠿⠛⢿⣷⣄⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣠⣾⡿⠛⠉⠉⠁⠀⠀⠀⠀⠉⢉⣍⣹⣿⣿⡿⠛⠛⠿⠃⠀⠈⠻⣷⣄⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣠⣾⡿⠋⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢸⣿⣿⣿⣿⡃⠀⠀⠀⠀⠀⠀⠀⠻⣿⣦⡀⠀⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠀⣀⢀⣴⣿⠟⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣼⣿⣿⣿⣿⠇⠀⣶⣶⣶⣦⣦⣄⠀⠸⣿⣷⣄⠀⠀⠀⠀⠀⠀⠀
⠀⠀⠀⠰⠿⠾⠿⣿⣿⣿⣿⣶⣦⣤⣄⣀⡀⠀⠀⠀⠀⠀⠀⣸⣿⣿⣿⡿⠋⢀⣴⡿⠟⠉⣁⡙⢿⣧⡀⢻⣿⣿⣧⠀⠀⠀⠀⠀⠀
⠀⠀⠀⢠⡄⢀⣴⡿⠋⠀⠀⠈⠙⢿⣿⣿⣿⠆⠀⠀⠀⠀⠀⣿⣿⣿⡟⢀⣴⡿⠋⠀⠀⠀⣿⡇⠀⠙⣿⣦⢿⣿⣿⡇⠀⠀⠀⠀⠀
⠀⠀⠀⢸⣧⣿⠟⠀⠀⠀⠀⠀⡀⡀⠙⢿⣦⡀⠀⠀⠀⠀⠀⢿⣿⣿⣇⣾⡿⠀⠀⠀⠀⠀⢿⣷⣦⣤⣿⢿⣷⡹⣿⣧⡀⠀⠀⠀⠀
⠀⠀⠀⣼⡿⠁⠀⠀⠀⣠⣶⡿⠿⠟⠛⠟⠿⣿⣦⡀⠀⠀⠀⠶⠿⠿⢹⣿⠁⠀⠀⠀⠀⠀⠀⠀⠈⠉⠁⠀⢻⣇⠘⣿⣷⡀⠀⠀⠀
⠀⣄⣾⣿⡇⠀⠀⢠⣾⡟⣁⡀⠀⠀⠀⠀⠀⠘⣿⣿⣷⡄⠀⠀⠀⠀⠈⢿⣦⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣿⡇⢻⣿⣿⡄⠀⠀
⠰⣿⢻⣿⠇⠀⠀⢸⡟⠛⢻⣿⠀⠀⠀⠀⠀⠀⠙⠛⣿⠁⠀⠀⠀⠀⠀⠀⢻⣷⣄⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⣿⡇⠸⣿⣿⣿⡄⠀
⢰⣿⣾⡏⠀⠀⠀⢸⣷⣶⣾⠟⠀⠀⠀⠀⠀⠀⠀⣼⡟⠀⢀⣠⣶⠶⣶⣶⣦⣽⣿⣷⣦⣤⣄⣀⣀⣀⣀⣠⣿⠟⠀⠀⠹⣿⣿⣿⡀
⢈⣿⣿⠃⠀⠀⠀⠀⣿⠇⠀⠀⠀⠀⠀⠀⠀⣠⣾⠟⣁⣶⢿⣿⡅⠀⢸⣿⣌⣉⣿⡿⢿⣯⣍⡙⢛⣛⡋⠉⠁⠀⠀⠀⠀⢹⣿⣿⡇
⠸⡟⣿⠀⠀⠀⠀⠀⢿⣄⠀⠀⠀⠀⠀⢀⣴⡿⠃⣰⣿⠃⠀⢿⣿⣦⣼⣿⠙⠛⠛⠀⠀⠉⠛⠻⢿⣿⣿⣷⣄⠀⠀⠀⠀⠀⣿⣿⡇
⠀⣿⣿⠀⠀⠀⠀⠀⠈⠻⣷⣶⣦⣤⣴⣿⠏⠀⣼⣿⣿⣿⣆⠀⣿⡏⠛⠛⠀⠀⠀⠀⠀⠀⠀⠀⠀⠈⠉⠉⢿⣆⠀⠀⠀⠀⢸⣿⡇
⠀⣿⣿⠀⠀⠀⠀⠀⠀⠀⠀⠀⠈⠀⠈⠀⠀⠀⣿⣃⣉⣿⡿⠿⠿⠃⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠈⢻⣷⡀⠀⠀⠘⣿⡇
⠀⣿⣿⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⣿⡟⠛⠁⠀⠀⠀⠀⠀⠀⠀⠀⢀⣤⣶⡿⣷⣄⠀⠀⠀⠀⠀⠀⠹⣿⡄⠀⠀⣻⡇
⢰⣿⣿⣆⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣼⣿⠀⠀⠀⠀⠀⠀⠀⣰⣶⣶⣤⣾⡏⠁⠀⠈⢻⣷⢀⣶⡴⣶⣤⣀⣿⠇⠀⠀⣿⡇
⠀⣿⣻⣿⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣾⡟⠀⠀⠀⠀⠀⠀⣼⡟⠀⠈⠉⠉⠀⠀⠀⣼⣿⠛⢿⣿⠁⠀⠻⢿⣿⠄⠀⠀⣽⡇
⠀⠸⣿⣿⣇⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⣿⡇⠀⠀⠀⠀⠀⣸⡿⠀⠀⠀⣰⣶⠿⢿⣷⣿⢇⣀⣸⣿⣀⣠⣴⣾⡿⠀⠀⠀⣿⣿
⠀⠘⣿⣾⣿⡆⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣸⡟⠀⠀⠀⠀⠀⠀⢉⣀⣤⣀⢀⣿⡏⠀⠈⣛⣿⣿⠛⠋⠙⠛⠛⠛⠉⠀⠀⠀⠀⢻⣿
⠀⠀⠈⢿⣿⣿⠀⠀⠀⠀⠀⠀⠀⠀⠀⣰⣿⠃⠀⠀⠀⠀⠀⣰⡿⠛⠙⢿⣿⣿⣀⣴⣾⡿⠋⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⣼⡿
⠀⠀⠀⠘⢿⣿⣄⠀⠀⠀⠀⠀⠀⠀⢠⣿⠏⣠⣴⡶⣶⣄⣾⡿⠁⠀⠀⣠⣽⣿⠿⠋⠁⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣿⡿⠃
⠀⠀⠀⠀⠸⣿⣿⣇⠀⠀⠀⠀⠀⠀⢿⣷⣾⣟⣁⣀⡈⠻⣿⣇⣤⣶⡿⠟⠋⠁⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣸⣿⠁⠀
⠀⠀⠀⠀⠀⣿⣏⠻⣷⣤⣀⠀⠀⠀⠀⠈⠉⠛⠛⠛⠛⠛⠿⠿⠋⠁⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⣿⠇⠀⠀
⠀⠀⠀⠀⠀⠸⣿⡆⠀⠉⠛⠿⣶⣤⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣾⠏⠀⠀⠀
⠀⠀⠀⠀⠀⠀⠙⠟⠀⠀⠀⠀⠈⠉⠁⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠋⠀⠀⠀

AAAAAAAAAÆÆÆÆÆÆÆÆAAAAAAAAAAAaaaaaaæææaææaæaaaaaAAAAAAAAAAAAAAAAAAAAa)"<<"\n";break;}
std::cout << "Enter your first number!\n";
std::cin >> value1;
std::cout << "Thank you very much. At this time, please enter your operator (not the surgeon). Please also remeber, you can only use +,-,/ or * \n";
std::cin >> operation;
std::cout << "Okay. Now lets get this last bit over with. Please enter your final digit.\n";
std::cin >> value2;
std::cout << "Your input has been duly noted. Your answer is:\n";





// I am gonna add some if...else statements to give him his attitude. 
if (value1 == 0 || value2 ==0)
{std::cout<<"No. No. NOOOOOO. I left a special part of text here from me, the creator. What are you doing?!?!\n";
  rage++;
}
  else if (operation=='/' && (value1==0||value2==0))
    {std::cout<<"Are you testing the calculator or my patience?\n";
    rage++;}
else if (value1==2 && value2==2) {
  std::cout<< "Do your own preschool math!\n";
  rage++;
}
else if (value1==1 && value2==1) {
  std::cout<<"Well. Thats it for my faith in humanity!\n";
  rage++;
}
// EASTER EGG TIME!!!!!!!!!!!!!! YEAH!!!!!!!!!!
else if (value1==3 && operation=='+' && value2==20)
{std::cout<<"Cation. Meow.\n";
rage--;}
// More if else. I am getting tired of this lol. 
else if (value1==value2 &&(operation=='-'))
{std::cout<<"Subtracting a number from itself. Hmm. Look at this genius!\n";rage++;}
else if (value1==value2 &&(operation=='/'))
{std::cout<<"Wisdom is chasing you, but you are faster. It's the same number, genius. \n";rage++;}
else if (value1==1 && value2==2)
{std::cout<<"You are the reason the gene pool needs a lifeguard \n";rage++;}
else if (value1==10 && value2==10 && (operation== '+'))
{std::cout<<"You bring everyone so much joy... when you leave the room.\n";rage++;}
else if (value1==100 && value2==100 &&(operation=='+'))
{std::cout<<"I do not understand why you find this comical. But okay. In the off chance you are a little three year old who thinks 100+100 is impressive, its 200 \n";rage++;}





//Math! Oh god, here we go. 
else if (operation =='+')
{std::cout<<value1+value2<<"\n";}
else if (operation == '-')
{std::cout<<value1-value2<<"\n";}
else if (operation == '/')
{std::cout<<value1/value2<<"\n";}
else if (operation == '*')
{std::cout<<value1*value2<<"\n";}
else { std::cout<< "Invalid operator. Its not even funny at this point!\n";rage++;}


//asks if user wants to continue with my calc. 
std::cout<<"Would you like to do another calculation? (y/n) \n";
std::cin>>cont;
}while (cont== 'Y'|| cont== 'y');
  }