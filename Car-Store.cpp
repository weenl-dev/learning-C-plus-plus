/* Simple E-Commerce Store (Console App)

1. Home Page:
   - Display products with the most popular items at the top and the rest below.
   - Include a command prompt on each page for navigation: Product Selectails, Shopping Cart, and Orders.

2. Product Selectails Page:
   - Display product price and specifications.
   - Provide options to "Add to Cart" or "Return".

3. Shopping Cart Page:
   - Display items currently added to the cart.
   - Provide options to "Delete an item", "Place Order", or "Return".

4. Orders / Parcels Page:
   - Display ordered product names along with their shipping status ("On the way").
   - Provide a "Return" option.

   Note: The UI layout and text alignment are specifically designed for the Samsung Galaxy A56 display.
*/

#include <iostream>
#include <string>
#include <print>
#include <cstdlib>

void home(std::string cars[],std::string mycart[],std::string myorders[],std::string getcar[]);
void More(std::string getcar[],std::string mycart[],std::string myorders[],std::string cars[]);
void card(std::string getcar[],std::string cars[]);
void addcart(std::string getcar[],std::string mycart[],std::string myorders[]);
void Shoppingcart(std::string mycart[],std::string myorders[]);
void delet(std::string both[]);
void Orderpage(std::string myorders[]);
void getorder(std::string both,std::string myorders[]);

int main() {
    const int size = 11;
    const int sizeboth = 10;
    std::string cars[size] = {"Accent", "Camry", "Yaris", "Elantra","Sunny","Accord","Dzire","Hilux","Patrol"};
    std::string mycart[sizeboth];
    std::string myorders[sizeboth];
    std::string getcar[1];
    home(cars,mycart,myorders,getcar);

    return 0;
}

void home(std::string cars[],std::string mycart[],std::string myorders[],std::string getcar[]) {
    std::string opt[4]={"More details","Shopping Cart","Order"};

    while(true){
        std::cout<<"☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆\n";
    std::cout << "\t\t\tWelcome to Weenl Store\t\t\t";
    std::cout << "\n\nThe popular cars ~> " << cars[0] << " " << cars[1] << " " << cars[2];
    std::cout<<"\n\nCars:\n";

    for(int i=0; i<9; i++)
        {
            std::cout<<i+1<<"~"<<cars[i]<<" ";
        }

    std::cout<<"\n\n\n\t  Select the operation that you want\n";
    std::cout<<"\t More details ° Shopping Cart ° Order\n";
    std::cout<<"\nEnter: ";
    while(true)
        {
            std::getline(std::cin >> std::ws, opt[3]);
    if(opt[3]==opt[0]){
        std::cout<<"Car: ";
        while(true)
            {
        std::cin>>getcar[0];

                bool found = false;

                for (int i=0; i<9; i++)
                    {
                        if(getcar[0]==cars[i])
                        {
                            found = true;
                            break;
                        }
                    }
                if(found)
                {break;}
                    else std::cout<<"Invalid, Enter again: ";
                    
                }
        std::cout<<"☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆\n";
        More(getcar,mycart,myorders,cars);
        break;}
    else if (opt[3]==opt[1]){
        system("clear");
        Shoppingcart(mycart,myorders);
        break;}
    else if (opt[3]==opt[2]){
        system("clear");
        Orderpage(myorders);
        break;}
    else {std::cout<<"\nInvailed, enter again: ";
}
        }
}
}

void More(std::string getcar[],std::string mycart[],std::string myorders[],std::string cars[]){

    system("clear");
    std::cout<<"☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆";
    std::string about[4]={"Return","Add to Cart","Order"};
    card(getcar,cars);
    std::cout<<"\n\n\t  Select the operation that you want\n";
    std::cout<<"\t\t Return ° Add to Cart ° Order\n";
    std::cout<<"\nEnter: ";
    while(true){
    std::getline(std::cin >> std::ws, about[3]);

        if(about[3]==about[0])
        {
            system("clear");
            return;
        }

        else if(about[3]==about[1])
        {
            system("clear");
            std::cout<<"\n☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆\n";
            addcart(getcar,mycart,myorders);
            break;
        }
            else if (about[3]==about[2])
            {
                system("clear");
                getorder(getcar[0],myorders);
                Orderpage(myorders);
                break;
            }

        else std::cout<<"Invalid, Enter again: ";
    }
};

void card(std::string getcar[],std::string cars[]) {
    if (getcar[0] == cars[0]) { // Accent
        std::cout << "\n\t\t\t\t About Accent\n";
        std::cout << "Price: 68,000 SAR\n";
        std::cout << "Hyundai Accent 2026 – Smart, Efficient & Reliable\n";
        std::cout << "• Engine: 1.5L 4-Cylinder (115 HP) | CVT Automatic\n";
        std::cout << "• Fuel Economy: 18.9 km/L\n";
        std::cout << "• Features: 8-inch touchscreen, Apple CarPlay, Rear camera, Cruise control.\n";
    }
    else if (getcar[0] == cars[1]) { // Camry
        std::cout << "\n\t\t\t\t  About Camry\n";
        std::cout << "Price: 115,000 SAR\n";
        std::cout << "Toyota Camry 2026 – Comfort, Durability & High Value\n";
        std::cout << "• Engine: 2.5L 4-Cylinder (201 HP) | 8-Speed Automatic\n";
        std::cout << "• Fuel Economy: 17.2 km/L\n";
        std::cout << "• Features: 12.3-inch screen, Dual-zone A/C, Rear sensors, Toyota Safety Sense.\n";
    }
    else if (getcar[0] == cars[2]) { // Yaris
        std::cout << "\n\t\t\t\t  About Yaris\n";
        std::cout << "Price: 63,000 SAR\n";
        std::cout << "Toyota Yaris 2026 – Efficiency Meets Modern Comfort\n";
        std::cout << "• Engine: 1.3L 4-Cylinder (97 HP) | CVT Automatic\n";
        std::cout << "• Fuel Economy: 22.4 km/L\n";
        std::cout << "• Features: Touchscreen with Apple CarPlay, Rearview camera, Alloy wheels.\n";
    }
    else if (getcar[0] == cars[3]) { // Elantra
        std::cout << "\n\t\t\t\t About Elantra\n";
        std::cout << "Price: 86,000 SAR\n";
        std::cout << "Hyundai Elantra 2026 – Bold Design & Everyday Efficiency\n";
        std::cout << "• Engine: 1.6L 4-Cylinder (127 HP) | 6-Speed Automatic\n";
        std::cout << "• Fuel Economy: 16.8 km/L\n";
        std::cout << "• Features: Wireless charging, Smart key, LED headlights, Rear camera.\n";
    }
    else if (getcar[0] == cars[4]) { // Sunny
        std::cout << "\n\t\t\t\t  About Sunny\n";
        std::cout << "Price: 59,000 SAR\n";
        std::cout << "Nissan Sunny 2026 – Practical, Economical & Dependable\n";
        std::cout << "• Engine: 1.6L 4-Cylinder (118 HP) | CVT Automatic\n";
        std::cout << "• Fuel Economy: 19.1 km/L\n";
        std::cout << "• Features: Rear A/C vents, Bluetooth & USB, Parking sensors, ABS & EBD.\n";
    }
    else if (getcar[0] == cars[5]) { // Accord
        std::cout << "\n\t\t\t\t About Accord\n";
        std::cout << "Price: 132,000 SAR\n";
        std::cout << "Honda Accord 2026 – Executive Elegance & Dynamic Drive\n";
        std::cout << "• Engine: 1.5L Turbo (194 HP) | CVT Automatic\n";
        std::cout << "• Fuel Economy: 18.4 km/L\n";
        std::cout << "• Features: Sunroof, Honda Sensing safety, Adaptive cruise control, Push start.\n";
    }
    else if (getcar[0] == cars[6]) { // Dzire
        std::cout << "\n\t\t\t\t  About Dzire\n";
        std::cout << "Price: 52,000 SAR\n";
        std::cout << "Suzuki Dzire 2026 – Ultimate City Fuel-Saver\n";
        std::cout << "• Engine: 1.2L 4-Cylinder (82 HP) | AMT Automatic\n";
        std::cout << "• Fuel Economy: 21.0 km/L\n";
        std::cout << "• Features: Compact agility, Rear A/C vents, Keyless entry, Rear sensors.\n";
    }
    else if (getcar[0] == cars[7]) { // Hilux
        std::cout << "\n\t\t\t\t  About Hilux\n";
        std::cout << "Price: 145,000 SAR\n";
        std::cout << "Toyota Hilux 2026 – Legendary Durability & Off-Road Power\n";
        std::cout << "• Engine: 2.8L Turbo-Diesel (201 HP) | 4x4 Automatic\n";
        std::cout << "• Fuel Economy: 14.5 km/L\n";
        std::cout << "• Features: Rear diff lock, 360-degree camera, 8-inch screen, Hill-start assist.\n";
    }
    else if (getcar[0] == cars[8]) { // Patrol
        std::cout << "\n\t\t\t\t About Patrol\n";
        std::cout << "Price: 285,000 SAR\n";
        std::cout << "Nissan Patrol 2026 – Flagship Luxury & All-Terrain Mastery\n";
        std::cout << "• Engine: 3.5L Twin-Turbo V6 (425 HP) | 9-Speed 4WD\n";
        std::cout << "• Fuel Economy: 10.1 km/L\n";
        std::cout << "• Features: 8-seat leather cabin, Dual 14.3-inch screens, Panoramic sunroof, Cool box.\n";
    }
}


void addcart(std::string getcar[],std::string mycart[],std::string myorders[]) {

    std::string car;
         for(int i=0; i<9; i++)
             {
                 if (getcar[0] == mycart[i]){
                     std::println("\n\t   You have Added this car before!");
                     break;
                 }
                     
                   else if(mycart[i]=="")
                  {
                     mycart[i] = getcar[0];
                      car = getcar[0];
            std::cout<<"\n    Done! "<<car<<" has been Added to Shopping Cart\n";
                      break;
                   }
             }

    std::cout<<"\n\n\t  Select the operation that you want\n";
    std::cout<<"\t\t\t Return ° Shopping Cart\n";
    std::cout<<"Enter: ";

    std::string op[3]={"Return", "Shopping Cart"};

    while(true)
        {
    std::getline(std::cin>> std::ws, op[2]);

    if(op[2]==op[0]){
        system("clear");
        return;
    }

    else if(op[2]==op[1]){
      system("clear");
        Shoppingcart(mycart,myorders);
        break;
    }

    else std::cout<<"\ninvalid, enter again: ";
        }

    
}  

void Shoppingcart(std::string mycart[],std::string myorders[]){
    std::string Select [4]= {"Return","Delete","Order"};

      int check = 0;
    
    std::string choices[3]={"Return","Back"};

    while(true){
    std::cout<<"☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆\n";

    std::println("\t\t\t\t   My Cart");
    
    while(true)
   {
       bool getcart = false;
       
    for(int i=0; i<9; i++)
        {
            if(mycart[i]!="")
            {
                std::cout<<i+1<<"~"<<mycart[i]<<" ";
                getcart = true;
            }
        }
                if(getcart){
                    check=1;
                    break;
                }

            else {
                check=0;
                std::cout<<"\n\t\t\t\t\tEmpty";
                
            break;}
   }
    std::print("\n\n\t  Select the operation that you want\n\t\t\tReturn ° Delete ° Order\nEnter: ");

    while(true){
    std::getline(std::cin>> std::ws, Select[3]);

        if(Select[3]==Select[0]) {
            system("clear");
         return;
        }

          else if (Select[3]==Select[1] && check==1)
          {
              
              std::println("\n\t\t   Choose a car to delete");
              delet(mycart);
              system("clear");
              std::println("☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆");
              std::println("\t    Dhone! The car has been deleted");
              break;
          }
              else if (Select[3] == Select[2] && check==1){
            
    int elment;
      std::println("\n\t\t   Choose a car to order");
        std::println("Enter its number: ");
      std::cin >> elment;
   elment--;

    getorder(mycart[elment], myorders);
                  
    for (int i = elment; i < 9; i++) {
        mycart[i] = mycart[i + 1];
    }
                  system("clear");
                  std::println("☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆");
                  std::println("\t    Dhone! The car on the way");
                  break;
              }
        else std::print("\nInvalid, Enter again: ");
    }
              std::println("\n\n\t   Select the operation that you want\n\t\t\t\t  Return ° Back");

        while(true){

               std::cin>>choices[2];
                   
                  if (choices[2]==choices[0]) return;

                      else if (choices[2]==choices[1]) {
                          system("clear");
                          break;
                      }
              else std::print("\nInvalid, Enter again: ");
        }
    }
  }

void Orderpage(std::string myorders[]){
    std::string opr [3]= {"Return","Cancel"};

      int check = 0;
    
    std::string choices[3]={"Return","Back"};

    while(true){
    std::cout<<"☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆\n";

    std::println("\t\t\t\t  My Orders");
    
    while(true)
   {
       bool getcart = false;
       
    for(int i=0; i<9; i++)
        {
            if(myorders[i]!="")
            {
                std::cout<<i+1<<"~"<<myorders[i]<<" [On the way..]\n";
                getcart = true;
            }
        }
                if(getcart){
                    check=1;
                    break;
                }

            else {
                check=0;
                std::cout<<"\n\t\t\t\t\tEmpty";
                
            break;}
   }
    std::print("\n\n\t  Select the operation that you want\n\t\t\t   Return ° Cancel \nEnter: ");

    while(true){
    std::getline(std::cin>> std::ws, opr[2]);

        if(opr[2]==opr[0]) {
            system("clear");
         return;
        }

          else if (opr[2]==opr[1] && check==1)
          {
              
              std::println("\n\t\t   Choose a car to cancel");
              delet(myorders);
              system("clear");
              break;
          }
        else std::print("\nInvalid, Enter again: ");
    }

    std::println("☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆");
              std::println("\n\t    Dhone! The car has been canceled");
              std::println("\n\n\t   Select the operation that you want\n\t\t\t\t  Return ° Back\nEnter: ");

        while(true){

               std::cin>>choices[2];
                   
                  if (choices[2]==choices[0]) return;

                      else if (choices[2]==choices[1]) {
                          system("clear");
                          break;
                      }
              else std::print("\nInvalid, Enter again: ");
}
    }
}

void delet(std::string both[]){
    int elment;
    int size = 9;
    std::println("Enter its number: ");
    std::cin>>elment;

    elment--;
    
           for(int i=elment; i<size; i++)
               {
                   both[i]=both[i+1];
               }
}

void getorder(std::string both, std::string myorders[]){

    for (int i=0; i<9; i++)
        {
            if (both==myorders[i]) {
                std::println("\n\t   You have ordered this car before");
                break;
            }
                  else if (myorders[i]=="") {

                      myorders[i] = both;
                      
                      
                std::println("\n\t\t   Done, The car on the way");
                      break;
                  }
            }
        }