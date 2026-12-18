#include <iostream>
using namespace std;

void searchByName();

struct places
{
    string name;
    string category;
    string famousPlaces[5];
    double rating;
    double fare;
    double distance;
    double temperature;
};

places arr[] = {
    {"Taxila", "Historical", {"Taxila Museum", "SirKap"}, 4, 450, 35, 21.8},
    {"Kallar Kahar", "Natural", {"Neela Wahan", "Katas Raj Temple"}, 4.5, 800, 138, 21.3},
    {"Islamabad", "Natural", {"Pakistan Monument", "Faisal Masjid"}, 4.5, 0, 0, 22},
    {"Lahore", "Historical", {"Lahore Fort", "Badshahi Masjid", "Minar-e-Pakistan"}, 4.6, 3000, 375, 25},
    {"Rohtas Fort", "Historical", {"Rohtas Fort", "Sohail Gate", "Haveli Maan Singh"}, 4.3, 1150, 115, 24},
    {"Dino Valley", "Amusement", {"Dinosaur Park", "Themed Attractions", "Family Activities"}, 4.3, 650, 15, 22},
    {"Joyland Lahore", "Amusement", {"Roller Coasters", "Family Rides", "Fortress Stadium"}, 4.0, 3250, 375, 25},
    {"Murree", "Natural", {"Mall Road", "Patriata", "Kashmir Point", "Pindi Point"}, 4.5, 1150, 65, 14},
    {"Naran and Kaghan Valley", "Natural", {"Lake Saiful Muluk", "Lulusar Lake", "Babusar Top"}, 4.6, 3250, 280, 8},
    {"Swat Valley", "Natural", {"Kalam Valley", "Malam Jabba", "Mahodand Lake", "Bahrain"}, 4.6, 2750, 250, 17},
    {"Hunza Valley", "Natural", {"Attabad Lake", "Baltit Fort", "Altit Fort", "Passu Cones"}, 4.8, 6500, 690, 10},
    {"Skardu", "Natural", {"Shangrila Resort", "Upper Kachura Lake", "Deosai Plains"}, 4.8, 8000, 715, 9}
};