/*
 * Name: [Jazer Ramos Muniz]
 * Partner: [Sebastian A. Feliciano]
 */
#ifndef OBSERVATIONS_H // Starts the include guard so this header is read only once
#define OBSERVATIONS_H // Defines the guard name for the rest of the file

#include <string> 
using namespace std;  

const int CAPACITY = 100; 

struct Observation { // Groups the fields of one county result
    int id = 0; // Unique identifier, not the array index
    string state; // Two-letter state code, such as PA
    string county; // County name, which can contain spaces
    int totalVotes = 0; // Total votes counted in the county
    int demVotes = 0; // Votes for the Democratic candidate
    int repVotes = 0; // Votes for the Republican candidate
    double demShare = 0.0; // Democratic share as a percentage from 0 to 100
    bool isEmpty = true; // true means this slot holds no observation
}; 

// Functions implemented in dataframe.cpp (Person 1)
bool loadFromFile(Observation data[], int capacity, int &count, const string &filename); // Reads the CSV into the array and reports success
bool saveToFile(const Observation data[], int capacity, const string &filename); // Writes occupied observations to the CSV and reports success aswell
void addObservation(Observation data[], int capacity, int &count); // Inserts a new observation and updates the count
void deleteObservation(Observation data[], int capacity, int &count); // Marks an observation's slot as empty and updates the count

// Functions implemented in analysis.cpp (Person 2)
void displayDataFrame(const Observation data[], int capacity); // Prints every occupied observation in a table
void findByState(const Observation data[], int capacity); // Prints every observation whose state matches
void findByCounty(const Observation data[], int capacity); // Prints every observation whose county matches
double calculateMean(const double values[], int count); // Returns the average of the first count values

#endif // Closes the include guard