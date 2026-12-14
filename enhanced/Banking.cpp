#include "Banking.h"
#include <iostream>
#include <iomanip>

using namespace std;

//Class defenitions for Banking

//Setters & getters(defenitions)
void Banking::setInitialInvestment(double initialInvestment) {
	totalBalance = initialInvestment;
}
void Banking::setMonthlyDeposit(double monthlyDepositInput) {
	monthlyDeposit = monthlyDepositInput;
}
void Banking::setInterestRate(double interestRateInput) {
	interestTotal = interestRateInput;
}
void Banking::setNumberOfYears(int numberOfYearsInput) {
	numberOfYears = numberOfYearsInput;
}
double Banking::getInitialInvestment() const {
	return totalBalance;
}
double Banking::getMonthlyDeposit() const {
	return monthlyDeposit;
}
double Banking::getInterestRate() const {
	return interestTotal;
}
int Banking::getNumberOfYears() const {
	return numberOfYears;
}

const std::vector<InvestmentResult>& Banking::getResults() const {
	return results;
}


double Banking::calculateInvestment(double initialInvestment, double monthlyDepositInput, double interestRateInput, double numberOfYearsInput, const std::string& deposits) {
	double balance = initialInvestment;
	// Store the yearly investment results
	results.clear();
	for (int i = 0; i < numberOfYearsInput; ++i) {
		double annualInterest = 0.0;
		for (int j = 0; j < 12; ++j) {
			double monthlyInterest = (balance + monthlyDepositInput) * ((interestRateInput / 100.0) / 12.0);
			annualInterest += monthlyInterest;
			balance += monthlyDepositInput + monthlyInterest;
		}

		// Save the current year's results
		results.push_back({
			i + 1,
			balance,
			annualInterest
			});
	}

	return balance;
}

//Function to calculate balance with monthly deposits
double Banking::calcBalanceWithDeposits(double initialInvestment, double monthlyDepositInput, double interestRateInput, double numberOfYearsInput) {
	return calculateInvestment(initialInvestment, monthlyDepositInput, interestRateInput, numberOfYearsInput, "with");
}

//Function to calculate balance without monthly deposits
double Banking::calcBalanceWithout(double initialInvestment, double interestRateInput, double numberOfYearsInput) {
	return calculateInvestment(initialInvestment, 0.0, interestRateInput, numberOfYearsInput, "without");
}
