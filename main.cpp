#include <iostream>
    #include <string>
    #include<cmath>
    #include <cctype>
    using namespace std;
    // function numper 1
    string decimal_to_binary(int dec,int rem=0) {
        string binary_result = "";
    if (dec == 0)
        return "0"; // handling zero case
        while (dec>0)
        {
            rem=dec%2; // get remainder
            binary_result=to_string(rem)+binary_result;
            dec=dec/2; // divide by 2
        }
        return binary_result;
    } 
    //function numper 2
    string decimal_to_octal(int dec,int rem=0) { 
        string binary_result = "";
    if (dec == 0)
        return "0"; // handling zero case
        while (dec>0)
        {
            rem=dec%8; // get remainder
            binary_result=to_string(rem)+binary_result;
            dec=dec/8; // divide by 8
        }
        return binary_result;
    } 
    //function numper 3
    string decimal_to_hexadecimal(int dec,int rem=0) { 
        string hex_result = "";
        if (dec == 0)
        return "0"; // handling zero case
        while (dec>0)
        {
            rem=dec%16; // get remainder
            if(rem<10){
            hex_result=to_string(rem)+hex_result;

            }
            // mapping remainders (10-15) to hex letters (A-F)
            else if((rem == 10)){
            hex_result = "A" + hex_result;
            }
            else if (rem == 11){
            hex_result = "B" + hex_result;
            }
                else if (rem == 12){
                    hex_result = "C" + hex_result;
                }
                else if (rem == 13){
                    hex_result = "D" + hex_result;
                }
                else if (rem == 14){
                    hex_result = "E" + hex_result;
                }
                else if (rem == 15){
                    hex_result = "F" + hex_result;
                }
                dec=dec/16; // divide by 16
        }
        return hex_result;

        
        
    }
    //function numper 4

    int binary_to_decimal(string bin) {
    int total_decimal = 0;
        int length = bin.length();
        // loop from right to left
        for (int i = length-1; i >= 0; i--)
        {
            if (bin[i] == '1') {

                int power =(length-1)-i; // calculate power based on position
                total_decimal += pow(2, power);
            }
        }
        return total_decimal;
        
    } 
    //function numper 5 
    int octal_to_decimal(string oct) {
    int total_decimal = 0;
        int length = oct.length();
        // loop from right to left
        for (int i = length-1; i >= 0; i--)
        {
            int digit = oct[i] - '0'; // convert char to int

                int power =(length-1)-i; // calculate power based on position
                total_decimal += digit *pow(8, power);
            }
        
        return total_decimal;
        
    } 
    //function numper 6
    int hexadecimal_to_decimal(string hex) {
    int total_dec=0;
    int length =hex.length();
    // loop from right to left
    for (int i = length-1; i >=0; i--)
    {
        int digit=0;
        if (hex[i]>='0'&&hex[i]<='9')
        {
        digit=hex[i]-'0'; // convert char to int

        }
        
        // checking hex letters using toupper for case insensitivity
        else if (toupper(hex[i]) == 'A') {
        digit = 10; 

    }
    else if (toupper(hex[i]) == 'B') {
        digit = 11; 
    }
    else if (toupper(hex[i]) == 'C') {
        digit = 12; 
    }
    else if (toupper(hex[i] )== 'D') {
        digit = 13; 
    }
    else if (toupper(hex[i]) == 'E') {
        digit = 14; 
    }
    else if (toupper(hex[i] )== 'F') {
        digit = 15; 
    }
    int power =(length-1)-i; // calculate power based on position
    total_dec+=digit*pow(16,power);
    }
    return total_dec;
    }
    //function numper 7
    string binary_to_octal(string bin) {
    int decimal = binary_to_decimal(bin); // intermediate conversion to decimal
    string octal_result = decimal_to_octal(decimal);
    return octal_result;

    }
    //function numper 8 
    string octal_to_binary(string oct) {
        int decimal_value = octal_to_decimal(oct); // intermediate conversion to decimal
        string binary_result = decimal_to_binary(decimal_value);
    return binary_result;
    } 
    //function numper 9
    string binary_to_hexadecimal(string bin) {
        int binary = binary_to_decimal(bin); // intermediate conversion to decimal
        string hexadecimal_result = decimal_to_hexadecimal(binary);
    return hexadecimal_result;
    }
    //function numper 10
    string hexadecimal_to_binary(string hex) {
    int hexadecimal=hexadecimal_to_decimal(hex); // intermediate conversion to decimal
    string binary_result=decimal_to_binary (hexadecimal);
    return binary_result;
    }
    //function numper 11 
    string octal_to_hexadecimal(string oct) {
    string octal=octal_to_binary(oct); // intermediate conversion to binary
    string hex_result=binary_to_hexadecimal(octal);
    return hex_result;
    }
    //function numper 12
    string hexadecimal_to_octal(string hex) {
    int hexadecimal=hexadecimal_to_decimal(hex); // intermediate conversion to decimal
    string octal_result=decimal_to_octal(hexadecimal);
    return octal_result;
    } 



    int main (){
        
        
        int number_of_the_transfer=0;
    string value_of_number = "";
        do
        {
        // display menu options
    cout<<"__________________Welcome_to_Number_System_Converter_________________"<<endl;
    cout<<"====================================================================="<<endl;
    cout<<"________Enter the number of the transfer transaction you want:_______"<<endl;
    cout<<"1.Decimal to Binary||2.Binary to Decimal||3.Decimal to Octal"<<endl;
    cout<<"4.Octal to Decimal||5. Decimal to Hexadecimal||6.Hexadecimal to Decimal"<<endl;
    cout<<"7.Binary to Octal||8.Octal to Binary||9. Binary to Hexadecimal"<<endl;
    cout<<"10.Hexadecimal to Binary||11. Octal to Hexadecimal||12.Hexadecimal to Octal"<<endl;
    cout<<"______________________________0.EXIT :___________________________________"<<endl;
    cin>>number_of_the_transfer;
    
    // check for early exit before entering the switch statement
    if (number_of_the_transfer == 0) {
        cout << "Goodbye!" << endl;
        break; 
    }

    switch (number_of_the_transfer)
    {
    case (1):
    cout <<"Enter a Decimal number :"<<endl;
    cin>>value_of_number;
    cout << "Result: " << decimal_to_binary(stoi(value_of_number)) << endl;
    break;
    case (2):
    cout <<"Enter a Binary number :"<<endl;
    cin>>value_of_number;
    cout << "Result: " << binary_to_decimal(value_of_number) << endl;


        break;
    case (3):
    cout <<"Enter a Decimal number :"<<endl;
    cin>>value_of_number;
    cout << "Result: " << decimal_to_octal(stoi(value_of_number)) << endl;
    
        break;
    case (4):
    cout <<"Enter a octal number :"<<endl;
    cin>>value_of_number;
    cout << "Result: " << octal_to_decimal(value_of_number) << endl;

        break;
    case (5):
    cout <<"Enter a Decimal number :"<<endl;
    cin>>value_of_number;
    cout << "Result: " << decimal_to_hexadecimal(stoi(value_of_number)) << endl;

        break;
    case (6):
    cout <<"Enter a Hexadecimal number :"<<endl;
    cin>>value_of_number;
    cout << "Result: " << hexadecimal_to_decimal(value_of_number) << endl;


        break;
    case (7):
    cout <<"Enter a Binary number :"<<endl;
    cin>>value_of_number;
    cout << "Result: " << binary_to_octal(value_of_number) << endl;
        break;
    case (8):
    cout <<"Enter a octal number :"<<endl;
    cin>>value_of_number;
    cout << "Result: " << octal_to_binary(value_of_number) << endl;
        break;
    case (9):
    cout <<"Enter a Binary number :"<<endl;
    cin>>value_of_number;
    cout << "Result: " << binary_to_hexadecimal(value_of_number) << endl;

        break;
    case (10):
    cout <<"Enter a Hexadecimal number :"<<endl;
    cin>>value_of_number;
    cout << "Result: " << hexadecimal_to_binary(value_of_number) << endl;

        break;
    case (11):
    cout <<"Enter a Octal number :"<<endl;
    cin>>value_of_number;
    cout << "Result: " << octal_to_hexadecimal(value_of_number) << endl;

        break;
    case (12):
    cout <<"Enter a Hexadecimal number :"<<endl;
    cin>>value_of_number;
    cout << "Result: " << hexadecimal_to_octal(value_of_number) << endl;

        break;



    default:
        cout << "Invalid choice!" << endl;

        break;
    }
    cout << endl;
    } while (number_of_the_transfer != 0);

    return 0;



    }
