#include <iostream>
using namespace std;

float secreto (string *level,float *Secret);
void hard (float *GuessSecret,float *Secret, string *level, int *trying);

int main ()
{
	string level;
	float Secret;
	float GuessSecret;
	int trying=0;



	cout<<"Welcome\n";
	secreto(&level,&Secret);

	do
	{
		trying+=1;
		cout<<"Guess The Secret Number!\n";
		hard(&GuessSecret,&Secret,&level,&trying);
	} while(GuessSecret!=Secret && trying<7);

	return 0;
}

float secreto(string *level, float *Secret)
{	while(true)
	{
		cin>>*level;

		if(*level=="Hard" || *level=="hard") return *Secret = 71.29;

		else if(*level=="Medium" || *level=="medium") return *Secret = 2026;

		else if(*level=="Easy" || *level=="easy") return *Secret = 67;

		else cout<<"Error, try again:\n";
	}

}

void hard (float *GuessSecret,float *Secret,string *level, int *trying)
{
	cin>>*GuessSecret;

	if(*level=="hard" || *level=="Hard")
	{

		if(*GuessSecret==*Secret) cout<<"Congratulations! You have won.";

		else if(*trying==7) cout<<"Game over!";

		else if(*GuessSecret>80) cout<<"High!\n";

		else if(*GuessSecret>*Secret) cout<<"Too high!\n";

		else if(*GuessSecret<65) cout<<"Too low!\n";

		else if(*GuessSecret<*Secret) cout<<"Low!\n";
	}

	else if(*level=="Medium" || *level=="medium")
	{
		if(*GuessSecret==*Secret) cout<<"Congratulations! You have won.";

		else if(*trying==7) cout<<"Game over!";

		else if(*GuessSecret<2020) cout<<"Too Low!\n";

		else if(*GuessSecret<*Secret) cout<<"Low!\n";

		else if(*GuessSecret>2030) cout<<"Too high!\n";

		else if(*GuessSecret>*Secret) cout<<"High!\n";
	}

	else if(*level=="Easy" || *level=="easy")
	{
		if(*GuessSecret==*Secret) cout<<"Congratulations! You have won";

		else if(*trying==7) cout<<"Game over!";

		else if(*GuessSecret<60) cout<<"Too low!\n";

		else if(*GuessSecret<*Secret) cout<<"Low!\n";

		else if(*GuessSecret>70) cout<<"Too high!\n";

		else if(*GuessSecret>*Secret) cout<<"High!\n";
	}
}
