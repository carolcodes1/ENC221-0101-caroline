#include<iostream>
using namespace std;

class Roommie{
public:
	string name;
	int age;
	double height;
	string favouriteColour;
	string favouriteFood;
	
	
	void show_roommate(){
		cout<<"My roommates name is" <<name<<endl<<"she is "<<age<<"years old  with a height of"<<height <<"metres"<<endl<<"Her favourite food is"<<favouriteFood<<"and her favourite colour is"<<favouriteColour<<endl;
		
		};
	};
	
	
	int main(){
		Roommie my_roommate;
		my_roommate.name="Barbie";
		my_roommate.age=19;
		my_roommate.height=5.6;
		my_roommate.favouriteColour="red";
		my_roommate.favouriteFood="Biriani";
		
		my_roommate.show_roommate();
		};