#include <iostream>
using namespace std;
int main() {
cout << "Say hello to spencer \n";
cout << "Spencer here, has one goal: to make math more miserable than it already is. \n";
cout << "Beware. He has a few rules. \n";
cout << "Do not do basic math. he gets very angry.  \n";
std::cout<< "I use a system called rage points to dictate how angry Spencer is out of 7. Break the limit at 7, and the program ends. \n";
// right about now i realized that std::cout is safer than using cout << so ill just stay with std::cout from now on.
// lets define variables i guess!!!
double value1;
double value2;
char operation;
char cont;
double opt;
double rage;
double tstans;





//the loop of doom!!! (not really. just keeps math going, or at least it should)
do{
// Ranadom ASCII status of rage monitor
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
  Spencer is getting very very angry... rage 5/7)"<<"\n";
 
 // the braincell test
 
  std::cout<<"WELCOME TO SPENCER'S 'DO YOU HAVE A BRAIN?' EXAM. \n";
              std::cout<<"This exam will consist of 10 math questions. Each question will become progressively harder, and each wrong answer will result in a +1 rage penalty. That means that two (2) wrong answers, and you are out. You are to answer every question with a number, and not a word for that number. Ex. 1+1=2, not two, 2.\n";
            std::cout<< "Question 1: what is 2+2 \n";
 std::cin>>tstans;
 if (tstans==4) {cout<<"Good. You have proven you can see the screen\n";}
 else {std::cout<<" I... I dont even know how you can get this wrong...\n";rage++;}
 

 std::cout<< "Question 2: What is 30-12? \n";
 std::cin>>tstans;
 if (tstans==18) {cout<<"Huh. Correct. Very good. You have proven you can think along with see the screen! \n";}
 else {std::cout<<" Okay. Please go back to preschool. I beg of you. \n";rage++;}


 std::cout<<"Question 3: What is 9(9)\n";
 std::cin>>tstans;
 if (tstans==81) {cout<<"Third grade math. Congratulations!\n";}
 else {std::cout<<"It is mildly more understandable how you can get this wrong, but come on!"; rage++;}

 std::cout<<"Question 4: What is 3(30+8/2)\n";
 std::cin>>tstans;
 if (tstans==102) {cout<<"Now were goin' somwhere!";}
 else {std::cout<<"Order of operations. What can I say? Wrong."; rage++;}


 std::cout<<"Question 5: Given the diagram, and assuming this is a triangle, find the hypotenuse. Round to the nearest whole number. \n";
 std::cout<<R"(
             
             |\
             | \
             |  \
             |   \
             |    \
           5 |     \
             |      \
             |       \
             |        \
             |_________\
                  3

  )"<<"\n";
  std::cin>>tstans;
  if (tstans==6) {std::cout<< "Nice. you are really starting to get up there.";}
  else {std::cout<<"I guess I can forgive you for getting this wrong. But no more!";rage++;}


  std::cout<<"Question 6: Given these two side lengths, what is the minimum required side length to make this a triangle, assuming the largest side is the hypoteneuse. Side 1 is 40, side 2 is 26. \n";
  std::cin>>tstans;
  if (tstans==15) {std::cout<<" Okay. We are now on to Geometry stuff.";}
  else {std::cout<<"Understandable that you would get this wrong... but did I mention that this is a quiz in which you can use a calculator?"; rage++;}


std::cout<<"Question 7: A right triangle has legs of length 9 and 12. What is the radius of the largest circle that can fit completely inside it (the inradius)?\n";
std::cin>>tstans;
if (tstans==3) {std::cout<<"To be fully honest with you, I have no idea how to do this. Ill take off a rage point, since you got it right\n"; rage--;}
else {std::cout<<"Not even a problem if you get this wrong. I still have to add a rage point for this though. \n"; rage++;}

std::cout<<"Alright. You have gotten to question 8: A rectangular box has length 3, width 4, and height 12. What is the straight-line distance from the bottom-front-left corner to the top-back-right corner?\n";
 std::cin>>tstans;
 if (tstans==13) {std::cout<<"Okay. This is doable, but since you somehow did it without a diagaram, ill even take off another rage point for your getting this right (Yes, I think thats proper grammar)\n"; rage--;}
else {std::cout<<"Welp. Got this wrong too. Its fine. \n"; rage++;}


std::cout<<"Question 9: Every interior angle of a regular polygon measures 162 degrees. How many sides does this polygon have?\n";
std::cin>>tstans;
if (tstans==20) {std::cout<<"Nice. Can't even insult you!"; rage--;}
else {std::cout<<"Wrong, I have no more insults. You are at a higher math level than I am at this point\n"; rage++;}

std::cout<<"Question 10: A scalene triangle has side lengths 13, 14, and 15. What is its exact area?";
std::cin>>tstans;
if (tstans==20) {std::cout<<"Wow. You got through that! Dunno how. its magic!\n";rage--;}
else{std::cout<<" You still got through despite a wrong answer\n"; rage--;}








}
 
 
 
 
 
 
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
{std::cout<<" You have entered the sacred combination. You have summoned the cation, who is very pawsitive. Meow.\n";}
else if (value1==value2 &&(operation=='-'))
{std::cout<<"Subtracting a number from itself. Hmm. Look at this genius!\n";}
else if (value1==value2 &&(operation=='-'))
{std::cout<<"Wisdom is chasing you, but you are faster. It's zero, genius.";}
//Math! Oh god, here we go. 
else if (operation =='+')
{std::cout<<value1+value2<<"\n";}
else if (operation == '-')
{std::cout<<value1-value2<<"\n";}
  else if (operation =='*')
  {std::cout<<value1*value2<<"\n";}
  else if (operation == '/')
  {std::cout<<value1/value2<<"\n";}
else if (operation != '+'&& operation != '-'&& operation !='*'&& operation !='/')
    {std::cout<<"Okay, thats enough. Not a currently valid operator \n";}

//asks if user wants to continue with my calc. 
std::cout<<"Would you like to do another calculation? (y/n) \n";
std::cin>>cont;
}while (cont== 'Y'|| cont== 'y');
}
