#include <iostream>
using namespace std;

// User Class
class User {

private:
    string username;
    string password;

public:

    void signup() {

        cout << "\n========== SIGN UP ==========\n";

        cout << "Create Username : ";
        cin >> username;

        cout << "Create Password : ";
        cin >> password;

        cout << "\nAccount Created Successfully!\n";
    }

    bool signin() {

        string user;
        string pass;

        cout << "\n========== SIGN IN ==========\n";

        cout << "Enter Username : ";
        cin >> user;

        cout << "Enter Password : ";
        cin >> pass;

        try {

            if(user == username && pass == password) {

                cout << "\nLogin Successful!\n";
                return true;
            }

            else {

                throw "Invalid Username or Password!";
            }
        }

        catch(const char* msg) {

            cout << "\nException Caught!";
            cout << "\n" << msg << endl;

            return false;
        }
    }
};

// Movie Class
class Movie {

private:
    string movieName;
    int totalSeats;
    int bookedSeats;
    float ticketPrice;

public:

    // Constructor
    Movie() {

        movieName = "";
        totalSeats = 0;
        bookedSeats = 0;
        ticketPrice = 0;
    }

    // Set Movie Details
    void setMovie(string name, int seats, float price) {

        movieName = name;
        totalSeats = seats;
        ticketPrice = price;
    }

    // Display Movie Details
    void displayMovie() {

        cout << "\n--------------------------------";
        cout << "\nMovie Name      : " << movieName;
        cout << "\nTotal Seats     : " << totalSeats;
        cout << "\nBooked Seats    : " << bookedSeats;
        cout << "\nAvailable Seats : " << totalSeats - bookedSeats;
        cout << "\nTicket Price    : Rs. " << ticketPrice;
        cout << "\n--------------------------------\n";
    }

    // Book Ticket
    void bookTicket(int seats) {

        try {

            if(seats <= 0) {

                throw seats;
            }

            if(seats > (totalSeats - bookedSeats)) {

                throw "Seats Not Available!";
            }

            bookedSeats = bookedSeats + seats;

            float totalAmount = seats * ticketPrice;

            cout << "\n================================";
            cout << "\n Ticket Booked Successfully!";
            cout << "\n================================";
            cout << "\nMovie Name   : " << movieName;
            cout << "\nSeats Booked : " << seats;
            cout << "\nTotal Amount : Rs. " << totalAmount;
            cout << "\n================================\n";
        }

        catch(int) {

            cout << "\nException Caught!";
            cout << "\nInvalid Number of Seats!\n";
        }

        catch(const char* msg) {

            cout << "\nException Caught!";
            cout << "\n" << msg << endl;
        }
    }

    // Cancel Ticket
    void cancelTicket(int seats) {

        try {

            if(seats <= 0) {

                throw seats;
            }

            if(seats > bookedSeats) {

                throw "Cannot Cancel More Than Booked Seats!";
            }

            bookedSeats = bookedSeats - seats;

            cout << "\nTicket Cancelled Successfully!\n";
        }

        catch(int) {

            cout << "\nException Caught!";
            cout << "\nInvalid Seat Number!\n";
        }

        catch(const char* msg) {

            cout << "\nException Caught!";
            cout << "\n" << msg << endl;
        }
    }
};

// Customer Class
// Customer Class
class Customer {

private:
    string customerName;
    string bookedMovie;
    int bookedSeats;

public:

    // Set Customer Name
    void setName(string name) {

        customerName = name;
    }

    // Set Booking Details
    void setBooking(string movie, int seats) {

        bookedMovie = movie;
        bookedSeats = seats;
    }

    // Display Customer Details
    void displayCustomer() {

        cout << "\n========== CUSTOMER DETAILS ==========\n";

        cout << "Customer Name : " << customerName << endl;
        cout << "Booked Movie  : " << bookedMovie << endl;
        cout << "Booked Seats  : " << bookedSeats << endl;
    }
};

// Main Function
int main() {

    User u1;

    int loginChoice;

    cout << "====================================";
    cout << "\n   MOVIE TICKET BOOKING SYSTEM";
    cout << "\n====================================\n";

    cout << "\n1. Sign Up";
    cout << "\n2. Sign In";
    cout << "\nEnter Choice : ";
    cin >> loginChoice;

    if(loginChoice == 1) {

        u1.signup();
    }

    bool loginSuccess = u1.signin();

    if(loginSuccess == false) {

        return 0;
    }

    Movie m1, m2, m3;

    // Set Movie Details
    m1.setMovie("Avengers", 100, 250);
    m2.setMovie("Interstellar", 80, 200);
    m3.setMovie("Inception", 70, 180);

    Customer c1;

    string name;

    cout << "\nEnter Customer Name : ";
    cin >> name;

    c1.setName(name);

    int choice;
    int movieChoice;
    int seats;

    do {

        try {

            cout << "\n========== MENU ==========";
            cout << "\n1. Display Movies";
            cout << "\n2. Book Ticket";
            cout << "\n3. Cancel Ticket";
            cout << "\n4. Customer Details";
            cout << "\n5. Exit";
            cout << "\n==========================";
            cout << "\nEnter Your Choice : ";

            cin >> choice;

            if(choice < 1 || choice > 5) {

                throw choice;
            }

            switch(choice) {

            case 1:

                cout << "\nMovie 1";
                m1.displayMovie();

                cout << "\nMovie 2";
                m2.displayMovie();

                cout << "\nMovie 3";
                m3.displayMovie();

                break;

            case 2:

                cout << "\nSelect Movie";
                cout << "\n1. Avengers";
                cout << "\n2. Interstellar";
                cout << "\n3. Inception";
                cout << "\nEnter Choice : ";

                cin >> movieChoice;

                cout << "Enter Number of Seats : ";

                cin >> seats;

                if(movieChoice == 1) {

                    m1.bookTicket(seats);
                    c1.setBooking("Avengers", seats);
                }

                else if(movieChoice == 2) {

                    m2.bookTicket(seats);
                    c1.setBooking("Inception", seats);
                }

                else if(movieChoice == 3) {

                    m3.bookTicket(seats);
                    c1.setBooking("Inception", seats);
                }

                else {

                    cout << "\nInvalid Movie Choice!\n";
                }

                break;

            case 3:

                cout << "\nSelect Movie";
                cout << "\n1. Avengers";
                cout << "\n2. Interstellar";
                cout << "\n3. Inception";
                cout << "\nEnter Choice : ";

                cin >> movieChoice;

                cout << "Enter Seats to Cancel : ";

                cin >> seats;

                if(movieChoice == 1) {

                    m1.cancelTicket(seats);
                }

                else if(movieChoice == 2) {

                    m2.cancelTicket(seats);
                }

                else if(movieChoice == 3) {

                    m3.cancelTicket(seats);
                }

                else {

                    cout << "\nInvalid Movie Choice!\n";
                }

                break;

            case 4:

                c1.displayCustomer();

                break;

            case 5:

                cout << "\nThank You for Using the System!\n";

                break;
            }
        }

        catch(int) {

            cout << "\nException Caught!";
            cout << "\nInvalid Menu Choice!\n";
        }

    } while(choice != 5);

    return 0;
}