#include <iostream>
#include <string>
using namespace std;

int main() {

    string mta_stops[22] = {
        "34 St-Hudson Yards",
        "Times Sq-42 St",
        "5 Av",
        "Grand Central-42 St",
        "Vernon Blvd-Jackson Av",
        "Hunters Point Av",
        "Court Sq",
        "Queensboro Plaza",
        "33 St-Rawson St",
        "40 St-Lowery St",
        "46 St-Bliss St",
        "52 St",
        "61 St-Woodside",
        "69 St",
        "74 St-Broadway",
        "82 St-Jackson Hts",
        "90 St-Elmhurst Av",
        "Junction Blvd",
        "103 St-Corona Plaza",
        "111 St",
        "Mets-Willets Point",
        "Flushing-Main St"
    };

    for (int i = 0; i < 22; i++) {
        cout << mta_stops[i] << endl;
    }

    return 0;
}
