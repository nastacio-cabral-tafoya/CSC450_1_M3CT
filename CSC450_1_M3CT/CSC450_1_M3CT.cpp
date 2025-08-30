//============================================================================
// Name        : CSC450_1_M3CT.cpp
// Author      : Nastacio M Cabral - Tafoya
// Version     : 1.0
// Copyright   : No copyright.
// Description : Prompts user for input, and displays the values and memory addresses of three integers using pointers.
//============================================================================

#include <iostream>
#include <sstream>
#include <string>
#include "MyFunctions.h"

// Function prototypes.
bool ExitLoop(std::string prompt);
bool PointerDemo();

int main()
{
    bool        exit       = false;
    std::string user_input = "";
    std::string err_msg    = "";

    while (!exit)
	{// Main menu loop.
        system("cls");

        if (err_msg.length() > 0)
		{// Displays Error message (if any) to the user.
            std::cout << err_msg << std::endl;
            err_msg = "";
        }

		// Displays menu options to the user.
        std::cout << "Choose an Option:\n" <<
            "\t1. Pointer Demonstration\n" <<
            "\t2. Exit\n" <<
            "Option > ";

		getline(std::cin, user_input);

        try
		{// Gets user input and converts it to an integer.
            switch (MyFunctions::strToInt(user_input))
			{// Handles user menu selection.
            case 1:
                if (!PointerDemo())
				{// Pointer demo was exited by user.
                    err_msg = "<Message>: User cancelled pointer demonstration.";
                }
                else
				{// Pointer demo completed successfully.
                    system("pause");
                }
                break;
			case 2:// Exit program.
                exit = ExitLoop("Are you sure you want to exit the program?");
                break;
			default:// Invalid integer input.
                err_msg = "<ERROR>: \"" + user_input + "\" is not a valid entry!";
                break;
            }
        }
        catch (int e)
		{// Catches error thrown by strToInt function.
            switch (e)
			{// Handles the error thrown by strToInt function.
			case 1:// Non-integer input.
                err_msg = "<ERROR>: Input must be an integer!";
                break;
            }
		}
    }
}

bool ExitLoop(std::string prompt)
{// Prompts the user to ask if they are sure they want to exit the menu they are in.
    bool        exit       = false;
    std::string user_input = "";
    std::string msg        = "";

    do
    {// Runs at least once.
        system("cls");
        if (msg.length() > 0)
        {// Displays Error message (if any) to the user.
            std::cout << "ERROR: " << msg << std::endl;
            msg = "";
        }

		// Prompts user for input.
        std::cout << prompt << " (y/n): ";
        getline(std::cin, user_input);

        if ((MyFunctions::ToUpperCase(user_input) == "Y") || (MyFunctions::ToUpperCase(user_input) == "YES"))
        {// User responded with a yes, they will exit the menu they are in.
            msg = "";
            exit = true;
        }
        else if ((MyFunctions::ToUpperCase(user_input) == "N") || (MyFunctions::ToUpperCase(user_input) == "NO"))
        {// User responded with a no, they will remain in the menu they are in. Current prompt will exit because the msg string is blank.
            msg = "";
        }
        else
        {// User entered an invalid response, error message is set and will be displayed at the start of the next iteration.
            msg = "<ERROR>: \"" + user_input + "\" is not a valid entry!";
        }

		// Clears user_input for the next iteration.
        user_input = "";
    } while (msg.length() > 0);

    return (exit);
}

bool PointerDemo()
{// Demonstrates the use of pointers by prompting the user for three integer values, then displaying the values and their memory addresses using pointers.
    // There could have been far less code if I used an array to store the user input instead of three separate variables.
    std::string user_input = "";
    std::string err_msg    = "";

	// Dynamically allocates memory for three integers.
    int*   ptr1       = new int;
	int*   ptr2       = new int;
	int*   ptr3       = new int;
    
    do
    {// Prompts user for value 1 integer.
        system("cls");

        if (err_msg.length() > 0)
		{// Displays Error message (if any) to the user.
            std::cout << err_msg << std::endl;
			err_msg = "";
        }

        std::cout << "Enter value 1 (\"exit to quit\"): ";

        try
		{// Gets user input.
            getline(std::cin, user_input);
            
            if (MyFunctions::ToUpperCase(user_input) == "EXIT")
			{// User wants to exit pointer demo.
                // Cleans up memory.
                delete ptr1;
                delete ptr2;
                delete ptr3;
                return (false);
            }

            *ptr1 = MyFunctions::strToInt(user_input);
        }
        catch (int e)
		{// Catches error thrown by strToInt function.
            switch (e)
			{// Handles the error thrown by strToInt function.
			case 1:// Non-integer input.
                err_msg = "<ERROR>: Value 1 must be an integer!";
				break;
            }
        }
    } while (err_msg.length() > 0);

    do
    {// Prompts user for value 2 integer.
        system("cls");

        if (err_msg.length() > 0)
        {// Displays Error message (if any) to the user.
            std::cout << err_msg << std::endl;
            err_msg = "";
        }

        std::cout << "Enter value 2 (\"exit to quit\"): ";

        try
        {// Gets user input.
            getline(std::cin, user_input);

            if (MyFunctions::ToUpperCase(user_input) == "EXIT")
			{// User wants to exit pointer demo.
                // Cleans up memory.
                delete ptr1;
                delete ptr2;
                delete ptr3;
                return (false);
            }

            *ptr2 = MyFunctions::strToInt(user_input);
        }
        catch (int e)
        {// Catches error thrown by strToInt function.
            switch (e)
            {// Handles the error thrown by strToInt function.
            case 1:// Non-integer input.
                err_msg = "<ERROR>: Value 2 must be an integer!";
                break;
            }
        }
    } while (err_msg.length() > 0);

    do
    {// Prompts user for value 3 integer.
        system("cls");

        if (err_msg.length() > 0)
        {// Displays Error message (if any) to the user.
            std::cout << err_msg << std::endl;
            err_msg = "";
        }

        std::cout << "Enter value 3 (\"exit to quit\"): ";

        try
        {// Gets user input.
            getline(std::cin, user_input);

            if (MyFunctions::ToUpperCase(user_input) == "EXIT")
			{// User wants to exit pointer demo.
                // Cleans up memory.
                delete ptr1;
                delete ptr2;
                delete ptr3;
                return (false);
            }

            *ptr3 = MyFunctions::strToInt(user_input);
        }
        catch (int e)
        {// Catches error thrown by strToInt function.
            switch (e)
            {// Handles the error thrown by strToInt function.
            case 1:// Non-integer input.
                err_msg = "<ERROR>: Value 3 must be an integer!";
                break;
            }
        }
    } while (err_msg.length() > 0);

	// Prepares to format output.
    std::ostringstream oss;
    std::string        output_values[2][4];

	// Constants for formatting output.
    const unsigned int  col_len        = 2;
    const unsigned int  row_len        = 4;
    unsigned int  max_lengths[col_len] = { 0, 0 };
    
    for (unsigned int i = 0; (i < col_len); i++)
	{// Initializes max_lengths array to 0.
        max_lengths[i] = 0;
    }

	//Sets the header row labels.
    output_values[0][0] = "Value";
    output_values[1][0] = "Pointer";

    //Stores the variable and pointer values as string representations in a 2 dimensional array for output formatting.
    oss << *ptr1;
    output_values[0][1] = oss.str();
    oss.str("");
    oss.clear();
    oss << *ptr2;
    output_values[0][2] = oss.str();
    oss.str("");
    oss.clear();
    oss << *ptr3;
    output_values[0][3] = oss.str();
    oss.str("");
    oss.clear();
    oss << ptr1;
    output_values[1][1] = oss.str();
    oss.str("");
    oss.clear();
    oss << ptr2;
    output_values[1][2] = oss.str();
    oss.str("");
    oss.clear();
    oss << ptr3;
    output_values[1][3] = oss.str();
    oss.str("");
    oss.clear();

    for (unsigned int i = 0; (i < col_len); i++)
	{// Determines the maximum length of each column for formatting purposes.
        for (unsigned int j = 0; (j < row_len); j++)
		{// Compares the length of each string in the column to the current maximum length for that column, if the string is longer than the current maximum length, it becomes the new maximum length.
            if (output_values[i][j].length() > max_lengths[i])
			{// If the string is longer than the current maximum length, it becomes the new maximum length.
                max_lengths[i] = output_values[i][j].length();
            }
        }
    }

    for (unsigned int i = 0; (i < col_len); i++)
	{// Formats the output values to be the same length for each column.
        for (unsigned int j = 0; (j < row_len); j++)
		{// Uses MakeLength function to pad the strings with spaces to make them the same length as the longest string in the column.
			output_values[i][j] = MyFunctions::MakeLength(max_lengths[i], output_values[i][j], ' ');
        }
    }

    system("cls");

    for (unsigned int i = 0; (i < row_len); i++)
	{// Outputs the values in a table format.
        if (i > 0)
		{// Skips the header row and prints the row numbers.
            std::cout << "  " << i;
        }
        else
        {// Prints the header row label.
            std::cout << "Row";
        }

        std::cout << "| " << output_values[0][i] << " | " << output_values[1][i] << " |" << std::endl;
    }

	// Cleans up memory.
    delete ptr1;
    delete ptr2;
    delete ptr3;

    return (true);
}


































