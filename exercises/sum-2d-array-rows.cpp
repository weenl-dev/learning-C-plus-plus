#include <iostream>
#include <print>

int main(){

    int sum = 0;
    
    int arr [2] [3];

    for ( int i = 0; i<2; i++)
        {
            for ( int j = 0; j<3; j++)
                {
                    std::cin>> arr [i] [j];
                }
        }

    for ( int i = 0; i<2; i++)
        {
                    for ( int j = 0; j<3; j++)
                        {
                           sum += arr [i] [j];
                        }
        }

       std::println("Sum : {}", sum);
    

    return 0;
}