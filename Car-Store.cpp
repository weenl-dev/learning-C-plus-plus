/* Simple E-Commerce Store (Console App)

1. Home Page:
   - Display products with the most popular items at the top and the rest below.
   - Include a command prompt on each page for navigation: Product Details, Shopping Cart, and Orders.

2. Product Details Page:
   - Display product price and specifications.
   - Provide options to "Add to Cart" or "Return".

3. Shopping Cart Page:
   - Display items currently added to the cart.
   - Provide options to "Delete an item", "Place Order", or "Return".

4. Orders / Parcels Page:
   - Display ordered product names along with their shipping status ("On the way").
   - Provide a "Return" option.
*/

#include <iostream>
#include <string>
#include <print>

void home(std::string cars[],std::string mycart[]);
void More(std::string cars[],std::string mycart[]);
void card(std::string cars[]);
void addcart(std::string cars[],std::string mycart[]);
void Shoppingcart(std::string mycart[]);
void delet(std::string mycart[]);

int main() {
    const int size = 11;
    const int sizecart = 10;
    std::string cars[size] = {"Accent", "Camry", "Yaris", "Elantra","Sunny","Accord","Dzire","Hilux","Patrol"};
    std::string mycart[sizecart];
    home(cars,mycart);

    return 0;
}

void home(std::string cars[],std::string mycart[]) {
    std::string opt[4]={"More details","Shopping Cart","Order"};

    while(true){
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
        std::cin>>cars[9];

                bool found = false;

                for (int i=0; i<9; i++)
                    {
                        if(cars[9]==cars[i])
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
        More(cars,mycart);
        break;}
    else if (opt[3]==opt[1]){
        std::println("☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆");
        Shoppingcart(mycart);
        break;}
    else if (opt[3]==opt[2]){break;}
    else {std::cout<<"\nInvailed, enter again: ";
}
        }
}
}

void More(std::string cars[],std::string mycart[]){

    std::cout<<"☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆";
    std::string about[3]={"Return","Add to Cart"};
    card(cars);
    std::cout<<"\n\n\t  Select the operation that you want\n";
    std::cout<<"\t\t\t Return ° Add to Cart\n";
    std::cout<<"\nEnter: ";
    while(true){
    std::getline(std::cin >> std::ws, about[2]);

        if(about[2]==about[0])
        {
            std::cout<<"☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆";
            std::cout<<"\n☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆\n";
            return;
        }

        else if(about[2]==about[1])
        {
            std::cout<<"☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆";
            std::cout<<"\n☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆\n";
            addcart(cars,mycart);
            break;
        }

        else std::cout<<"Invalid, Enter again: ";
    }
};

void card(std::string cars[]){
    if(cars[9]==cars[0])
    {
        std::cout<<"\n\t\t\t\t About Accent\n";
        std::cout<<"Hyundai Accent – Smart, Efficient & Reliable Experience the perfect balance of style, comfort, and fuel economy with the Hyundai Accent. Powered by a responsive 1.5L / 1.6L 4-cylinder engine paired with a smooth automatic transmission, it delivers an effortless daily drive. Equipped with modern tech including an 8-inch touchscreen, Apple CarPlay & Android Auto, Bluetooth connectivity, rear-view camera, and advanced safety features (ABS, ESC, dual airbags). Compact on the outside yet spacious inside—built for city commuting and long highway trips alike.";
        
    }
    else if(cars[9]==cars[1])
    {
        std::cout<<"\n\t\t\t\t  About Camry\n";
        std::cout<<"Toyota Camry: A mid-size sedan renowned for its exceptional durability, spacious interior, modern infotainment system, and high fuel economy. Built for comfort, safety, and long-term value.";
        
    }

    else if(cars[9]==cars[2])
    {
        std::cout<<"\n\t\t\t\t  About Yaris\n";
        std::cout<<"Toyota Yaris – Efficiency Meets Modern Comfort\nExperience the perfect blend of reliability, fuel efficiency, and sleek design with the Toyota Yaris. Engineered for smooth daily commutes and city driving, it offers a spacious, comfortable cabin packed with smart technology and advanced safety features.\nKey Highlights:\n• Engine & Performance: 1.3L 4-Cylinder Engine (97 HP) with smooth CVT transmission.\n• Fuel Economy: Exceptional efficiency up to 22.1 km/L.\n• Technology: Touchscreen infotainment system with Apple CarPlay, Bluetooth, and USB connectivity.\n• Safety & Convenience: Rearview camera, rear parking sensors, and advanced driver-assist systems.\n• Design: Modern aerodynamic exterior with stylish alloy wheels and LED lighting.";
        
    }

    else if(cars[9]==cars[3])
    {
        std::cout<<"\n\t\t\t About Ealntra\n";
        std::cout<<"Hyundai Elantra – Bold Design Meets Everyday Efficiency\nExperience the perfect balance of sleek, sporty styling and reliable daily performance with the Hyundai Elantra. Engineered for comfort and modern driving, this compact sedan stands out with its sharp aerodynamic lines, spacious interior, and fuel-efficient powertrain. Whether navigating city streets or cruising on the highway, the Elantra delivers a smooth, connected, and confident ride.\nKey Highlights:\n• Engine & Performance: Available in fuel-efficient 1.5L and 2.0L 4-cylinder engines paired with a smooth Intelligent Variable Transmission (IVT).\n• Exterior: Signature Parametric Dynamics design, LED daytime running lights, and stylish alloy wheels.\n• Interior & Tech: Driver-focused cockpit featuring a modern touchscreen display, Apple CarPlay & Android Auto, and wireless charging.\n• Safety: Equipped with advanced driver-assistance systems, rearview camera, and multiple airbags for peace of mind.";
        
    }

    else if(cars[9]==cars[4])
    {
        std::cout<<"\n\t\t\t\t  About Sunny\n";
        std::cout<<"Nissan Sunny [2026] – [Trim e.g., S / SV / SL]\nLooking for a practical, economical, and dependable daily driver? The Nissan Sunny delivers exceptional fuel efficiency, low maintenance costs, and a spacious cabin for the whole family.\nVehicle Specifications:\n• Engine & Performance: [1.5L / 1.6L] 4-Cylinder Engine, Front-Wheel Drive (FWD)\n• Transmission: Smooth Automatic Transmission\n• Exterior & Interior: [Exterior Color] exterior with a clean [Interior Color] fabric interior\n• Comfort & Tech: Powerful A/C with rear vents, Multi-function steering wheel, Bluetooth & USB connectivity, Power windows\n• Safety: Dual front airbags, ABS, EBD, and Rear parking sensors / Camera\nStatus: Well-maintained, accident-free, and ready for inspection.";
        
    }

    else if(cars[9]==cars[5])
    {
        std::cout<<"\n\t\t\t\t About Accord\n";
        std::cout<<"Honda Accord [Year] – [Trim e.g., LX / EX / Sport / Touring]\nExperience the perfect blend of executive elegance, dynamic performance, and renowned Japanese reliability with the Honda Accord. Designed for maximum driving comfort and modern connectivity, this mid-size sedan stands out on every road.\nVehicle Specifications:\n• Engine & Performance: [1.5L Turbo / 2.0L Turbo / 2.4L] Engine, Front-Wheel Drive (FWD) with Eco & Sport modes\n• Transmission: Smooth Automatic Transmission\n• Exterior & Interior: [Exterior Color] exterior paired with a spacious [Leather / Fabric] [Interior Color] cabin\n• Comfort & Tech: Touchscreen display with Apple CarPlay & Android Auto, Dual-zone automatic A/C with rear vents, Keyless entry & Push-button start, Sunroof\n• Safety (Honda Sensing): Adaptive Cruise Control, Lane Keeping Assist, Collision Mitigation Braking, Rearview camera & Parking sensors\nStatus: Clean title, original paint, and ready for full inspection.";
        
    }

    else if(cars[9]==cars[6])
    {
        std::cout<<"\n\t\t\t\t  About Dzire\n";
        std::cout<<"Suzuki Dzire [2026] – [Trim e.g., GA / GL / GLX]\nLooking for the ultimate fuel-saver for daily city driving? The Suzuki Dzire combines compact agility, remarkably low fuel consumption, and a surprisingly spacious cabin with generous trunk space.\nVehicle Specifications:\n• Engine & Performance: 1.2L 4-Cylinder Petrol Engine, Front-Wheel Drive (FWD)\n• Transmission: Smooth Automatic Transmission\n• Exterior & Interior: [Exterior Color] exterior with a neat [Interior Color] fabric interior\n• Comfort & Tech: Powerful A/C with dedicated rear vents, Touchscreen / Audio system with Bluetooth & USB, Multi-function steering wheel, Keyless entry & Push-button start (GLX)\n• Safety: Dual front airbags, ABS with EBD, Electronic Stability Program (ESP), and Rear parking sensors\nStatus: Well-maintained, economical to run, and ready for full inspection.";
        
    }

    else if(cars[9]==cars[7])
    {
        std::cout<<"\n\t\t\t\t  About Hilux\n";
        std::cout<<"Toyota Hilux 2026 – [Trim e.g., Overland / GR Sport / Adventure / SR5]\nBuilt to conquer any terrain while delivering modern SUV-like comfort, the all-new 2026 Toyota Hilux combines legendary durability with bold next-generation styling and upgraded cabin technology.\nVehicle Specifications:\n• Engine & Performance: [2.8L Turbo-Diesel (204 HP, 500 Nm Torque) / 2.7L Petrol] with [4x4 / 4x2] capability and [6-Speed Automatic / Manual] transmission\n• Exterior & Interior: [Exterior Color] exterior featuring aggressive new LED lighting, [17 / 18] alloy wheels, and a refined [Interior Color] cabin\n• Comfort & Tech: 12.3-inch multimedia touchscreen with wireless Apple CarPlay & Android Auto, digital instrument cluster, dual-zone automatic climate control with rear vents, keyless entry & push-button start\n• Safety & Off-Road: Toyota Safety Sense, Multi-Terrain Select (MTS), Rear differential lock, Hill-Start Assist, and 360-degree camera / parking sensors\nStatus: Brand new / Ready for immediate transfer and inspection.";
        
    }

    else if(cars[9]==cars[8])
    {
        std::cout<<"\n\t\t\t\t About Patrol\n";
        std::cout<<"Nissan Patrol 2026 – [Trim e.g., LE Platinum City / Titanium / PRO-4X / SE T2\nCommand every road and dune in the all-new 7th-generation Nissan Patrol. Combining next-level twin-turbo V6 performance with a flagship luxury 8-seater cabin, this full-size SUV redefines prestige and off-road mastery.\nVehicle Specifications:\n• Engine & Performance: [3.5L Twin-Turbo V6 (425 HP, 700 Nm Torque) / 3.8L V6 (316 HP, 386 Nm Torque)] paired with a 9-Speed Automatic Transmission and 4WD with Rear Differential Lock\n• Exterior & Interior: [Exterior Color] exterior featuring signature Double C-shape LED headlights, [20 / 22] alloy wheels, and a spacious 8-seat [Interior Color] quilted leather cabin\n• Comfort & Tech: Twin 14.3-inch Monolith Displays (or 12.3) with Google built-in & wireless Apple CarPlay, 12-speaker Klipsch premium sound system, Panoramic Sunroof, Cool Box, and Adaptive Air Suspension\n• Safety & Off-Road: ProPILOT+ driver assistance, 6 Drive Modes (Sand, Rock, Mud, Eco, Standard, Sport), and 3D Intelligent Around View Monitor with Invisible Hood View\nStatus: Brand new / GCC Specs / Ready for immediate delivery and inspection.";
        
    }
}

void addcart(std::string cars[],std::string mycart[]) {

    std::string car;
         for(int i=0; i<9; i++)
             {
                 if (cars[9]==mycart[i]){
                     std::println("\n\t   You have Added this car before!");
                     break;
                 }
                     
                   else if(mycart[i]=="")
                  {
                     mycart[i] = cars[9];
                      car = cars[9];
            std::cout<<"\n    Done! "<<car<<" has Added to Shopping Cart\n";
                      break;
                   }
             }

    std::cout<<"\n\n\t  Select the operation that you want\n";
    std::cout<<"\t\t Return ° Go to Shopping Cart\n";
    std::cout<<"Enter: ";

    std::string op[3]={"Return", "Go to Shopping Cart"};

    while(true)
        {
    std::getline(std::cin>> std::ws, op[2]);

    if(op[2]==op[0]){
        std::cout<<"☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆";
        std::cout<<"\n☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆\n";
        return;
    }

    else if(op[2]==op[1]){
        std::cout<<"☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆";
        Shoppingcart(mycart);
        break;
    }

    else std::cout<<"\ninvalid, enter again: ";
        }

    
}  

void Shoppingcart(std::string mycart[]){
    std::string Det [3]= {"Return","Delete a car"};

    std::cout<<"☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆\n";

    std::println("\t\t\t\t  My Cart");
    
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
                if(getcart) break;

            else {
                std::cout<<"Nothing";
            break;}
   }
    std::print("\n\n\t  Select The operation that you want\n\t\t Return ° Delete a car\nEnter: ");

    while(true){
    std::getline(std::cin>> std::ws, Det[2]);

        if(Det[2]==Det[0]) {
            std::println("☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆\n☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆"); return;
        }

          else if (Det[2]==Det[1])
          {
              std::println("\n\t\t   Choose a car to delete");
              delet(mycart);
              std::println("☆~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~☆");
              break;
          }
        else std::print("\nInvalid, Enter again: ");
    }
}

void delet(std::string mycart[]){
    int index;
    int size = 9;
    std::println("Enter its number: ");
    std::cin>>index;

    index--;
    
           for(int i=index; i<size; i++)
               {
                   mycart[i]=mycart[i+1];
               }
}