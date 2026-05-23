//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Author:   Wesley Charlton
// -=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// 
// Purpose: The purpose of this program is to calculate profit for a softball league, from their ticket sales.
// 
// Description: The input data needed is "How many tickets (lower deck/upper deck) were sold?"
// "How much a ticket costs for the upper/lower decks."
// "A percentage of how much the league sets aside to cover expenses
//  , as well as, how much they keep."
// "Expenses allocated."
// "And then finally, the profits."
// -=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
#include <iostream>

using namespace std;

int main() {
	// Holding space for our constants <3 (Wicked reference)
	int deckLowPrice = 17.50;
	int deckHighPrice = 7.10;
	int expensesPercentage = 0.3;
	int profitPercentage = 0.7;
	int totalSales;
	int totalDeckLowSales;
	int totalDeckHighSales;
	int profits;

	// These will be our integers that the user comes up with
	int deckLowTix;
	int deckHighTix;

	// Rich text
	cout << "How many lower deck tickets were sold: ";
	cin >> deckLowTix; // The User types LowTix (Roblox reference)
	cout << "How many upper deck tickets were sold: ";
	cin >> deckHighTix; // The User types HighTix (^^)


	// Calculation for sales (e.g holding space for the final output)
	totalDeckLowSales = deckLowTix * deckLowPrice; // Total decklowsales would be the amount of ppl that bought the ticket * the amount of money it was
	totalDeckHighSales = deckHighTix * deckHighPrice; // Total amount of the ppl that 'bought tickets' * 'ticket price'
	totalSales = totalDeckHighSales + totalDeckLowSales; // Add both sales together for a cummulative calculation
	profits = totalSales * profitPercentage; // Then you gotta take your actual specific profits, (im running on like 2 hours of sleep, but I think it would've been easier to just do the 'expenses final answer' subtracted from 'total sales'. So it'd be (Total sales - expenses)

	// Taking our calculations from the computer, and moving it to actual output numbers
	cout << "Ticket Sales: $" << totalSales;
	cout << "Expenses: $" << totalSales * expensesPercentage;
	cout << "Profits: $" << profits;
		
		;
}
