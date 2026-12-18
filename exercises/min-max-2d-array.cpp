#include <iostream>
#include <print>

int main(){
    
    int arr [3] [3];

    for ( int i = 0; i<3; i++)
        {
            for ( int j = 0; j<3; j++)
                {
                    std::cin>> arr [i] [j];
                }
        }

    int max = arr [0] [0];
    int min = arr [0] [0];
    for ( int i = 0; i<3; i++)
        {
                    for ( int j = 0; j<3; j++)
                        {
                            std::print("{} ", arr [i] [j]);
                            if (max < arr [i] [j]) max = arr [i] [j];
                                              
                            if (min > arr [i] [j]) min = arr [i] [j];
                        }
            std::println("");
        }
            std::println("max : {}", max);
            std::println("min : {}", min);


    return 0;
}