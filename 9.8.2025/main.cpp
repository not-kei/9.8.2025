/*
	9.16.2025
	C++
	program does basic calculations using integers
*/

#include <iostream>
#include <string>

//variables
float x;
float y;

//storing which opperation is to be used
std::string opperation;

//information transferring
float determiningFunction(); //determines what opperations it will use
float gatheringVariables(); //gets the variables from user and shares it with other functions

//the different opperation functions
float additionOpp(float x, float y); 
float subtractionOpp(float x, float y);
float multiplyOpp(float x, float y);
float divisionOpp(float x, float y);

//main function
int main()
{
	//determining the opperation to be used
	std::cout << "What would you like to do? \n Addition \n Subtraction \n Multiplication \n Division" << std::endl;

	float finalValue = determiningFunction(); //setting the final value

	std::cout << "Using " << opperation << ", the answer is " << finalValue << std:: endl; //outputs to user

	return 0; //confirms program ended smoothly
}

//determines which opperation is going to be used
float determiningFunction() 
{
	//storing choice for later
	std::getline(std::cin, opperation);

	//checks user input matches options, and calculates with the correct opperations
	if (opperation == "addition")
	{
		gatheringVariables(); //asks the user for their desired variables
		return additionOpp(x, y); //returns value
	}
	else if (opperation == "subtraction")
	{
		gatheringVariables();
		return subtractionOpp(x, y);
	}
	else if (opperation == "multiplication")
	{
		gatheringVariables();
		return multiplyOpp(x, y);
	}
	else if (opperation == "division")
	{
		gatheringVariables();
		return divisionOpp(x, y);
	}
	else
	{
		//occurs if the user inputted something that isn't the options above, and restarts the function
		std::cout << "Sorry, I don't understand. Please try again.";
		opperation = " ";
		std::cout << " " << std::endl;
		determiningFunction();
	}
}

//asks the user which numbers they want to be used, and returns the values to the operation functions
float gatheringVariables()
{
	//recieving the first variable
	std::cout << " " << std::endl;
	std::cout << "Please input your first value." << std::endl;
	std::cin >> x;

	//recieving the second variable
	std::cout << " " << std::endl;
	std::cout << "Please input your second value." << std::endl;
	std::cin >> y;

	return x, y;
}

//addes the variables x and y together
float additionOpp(float x_, float y_)
{
	return x + y;
}

//subtracts the variables x and y together
float subtractionOpp(float x_, float y_)
{
	return x - y;
}

//multiplies the variables x and y together
float multiplyOpp(float x_, float y_)
{
	return x * y;
}

//divides the variables x and y together
float divisionOpp(float x_, float y_)
{
	return x / y;
}