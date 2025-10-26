#include <iostream>
#include <string>
using namespace std;

class feast {
private:
    int feast_ID;
    int feast_DATE[3]; // [day, month, year]
    int feast_type;
    string hall;
    int hallcapacity;
    int active_borders;
    int inactive_borders;
    static int guestmeal;

public:
    // Constructor
    feast(int id = 0, int day = 1, int month = 1, int year = 2000, int type = 0,
          string h = "Default Hall", int capacity = 0, int active = 0, int inactive = 0) {
        feast_ID = id;
        feast_DATE[0] = day;
        feast_DATE[1] = month;
        feast_DATE[2] = year;
        feast_type = type;
        hall = h;
        hallcapacity = capacity;
        active_borders = active;
        inactive_borders = inactive;
    }

    // Setters
    void setFeastID(int id) { feast_ID = id; }
    void setFeastDate(int day, int month, int year) {
        feast_DATE[0] = day;
        feast_DATE[1] = month;
        feast_DATE[2] = year;
    }
    void setFeastType(int type) { feast_type = type; }
    void setHall(string h, int capacity) {
        hall = h;
        hallcapacity = capacity;
    }
    void setBorders(int active, int inactive) {
        active_borders = active;
        inactive_borders = inactive;
    }

    // Getters
    int getFeastID() const { return feast_ID; }
    string getHall() const { return hall; }
    int getTotalBorders() const { return active_borders + inactive_borders; }

    // Utility Functions
    void displayFeastDetails() const {
        cout << "Feast ID: " << feast_ID << endl;
        cout << "Date: " << feast_DATE[0] << "/" << feast_DATE[1] << "/" << feast_DATE[2] << endl;
        cout << "Type: " << feast_type << endl;
        cout << "Hall: " << hall << " (Capacity: " << hallcapacity << ")" << endl;
        cout << "Active Borders: " << active_borders << ", Inactive Borders: " << inactive_borders << endl;
        cout << "Total Guest Meals: " << guestmeal << endl;
    }

    static void setGuestMeal(int gm) { guestmeal = gm; }
    static int getGuestMeal() { return guestmeal; }
};

// Static member initialization
int feast::guestmeal = 0;
int main() {
    feast f1(101, 4, 10, 2025, 2, "Emerald Hall", 150, 120, 30);
    feast::setGuestMeal(200);
    f1.displayFeastDetails();

    return 0;
}
