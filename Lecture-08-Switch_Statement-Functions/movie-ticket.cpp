#include <iostream>
using namespace std;

double calculatePrice(int tickets, double pricePerSeat) {
    return tickets * pricePerSeat;
}

int main() {
    int seatType, tickets;
    double total = 0;

    cout << "Select Seat Type:\n";
    cout << "1. Regular ($8.50)\n";
    cout << "2. Recliner ($13.00)\n";
    cout << "3. IMAX ($16.50)\n";
    cout << "Choice (1-3): ";
    cin >> seatType;

    cout << "How many tickets? ";
    cin >> tickets;

    switch (seatType) {
        case 1:
            total = calculatePrice(tickets, 8.50);
            break;
        case 2:
            total = calculatePrice(tickets, 13.00);
            break;
        case 3:
            total = calculatePrice(tickets, 16.50);
            break;
        default:
            cout << "Invalid seat type!\n";
            return 1;
    }

    cout << "Total cost for " << tickets << " ticket(s): $" << total << "\n";

    return 0;
}