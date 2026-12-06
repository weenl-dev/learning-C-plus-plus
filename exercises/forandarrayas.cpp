#include <iostream>

int main()
{
    const int size = 5;
    int number[size]={};
    int length = sizeof(number) / sizeof(number[0]);

    std::cout<<"^~~~~~○Welcome on WTS○~~~~~^\n\n";

    for(int i=0; i<size; i++)
        {
        std::cout<<"Customer "<<i+1<<" enter your number: ";
        std::cin>>number[i];
            std::cout<<"\n";
        }

    std::cout<<"\n~~~~~@The Customers Numbers@~~~~~\n\n";

    for(int o=0; o<size; o++)
        {
            std::cout<<"Customer "<<o+1<<" his number: "<<number[o]<<std::endl;
        }

    return 0;
}