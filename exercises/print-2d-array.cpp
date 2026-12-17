#include <iostream>
#include <print>

int main(){
    const int size = 3;
    int arr [size] [size];

    for ( int i = 0; i<size; i++)
        {
            for ( int j = 0; j<size; j++)
                {
                    std::cin>> arr [i] [j];
                }
        }

    for ( int i = 0; i<size; i++)
        {
            for ( int j = 0; j<size; j++)
                {
                    std::print("{} ", arr [i] [j]);
                }
            std::println("");
        }
    

    return 0;
}