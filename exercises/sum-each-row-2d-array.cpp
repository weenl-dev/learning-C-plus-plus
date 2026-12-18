#include <iostream>
#include <print>

int main(){

    int sum = 0;
    
    int arr [3] [3];

    for ( int i = 0; i<3; i++)
        {
            for ( int j = 0; j<3; j++)
                {
                    std::cin>> arr [i] [j];
                }
        }

    for ( int i = 0; i<3; i++)
        {
                    for ( int j = 0; j<3; j++)
                        {
                           sum += arr [i] [j];
                        }
            std::println(" {} Sum : {}", i + 1 , sum);
            sum = 0;
        }


    return 0;
}