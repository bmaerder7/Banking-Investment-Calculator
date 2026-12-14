#pragma once
#include <string>
#include <vector>
#ifndef BANKING_H
#define BANKING_H 

// Stores the results for a single investment year
struct InvestmentResult {
	int year;
	double endingBalance;
	double interestEarned;
};

//Class declaration
class Banking {
public:
	//Setters & getters (declarations)
	void setInitialInvestment(double initialInvestment);
	void setMonthlyDeposit(double monthlyDepositInput);
	void setInterestRate(double interestRateInput);
	void setNumberOfYears(int numberOfYearsInput);
	double getInitialInvestment() const;
	double getMonthlyDeposit() const;
	double getInterestRate() const;
	int getNumberOfYears() const;
	const std::vector<InvestmentResult>& getResults() const;
	//Balance calculations(declarations)
	double calcBalanceWithDeposits(double initialInvestment, double monthlyDepositInput, double interestRateInput, double numberOfYearsInput);
	double calcBalanceWithout(double initialInvestment, double interestRateInput, double numberOfYearsInput);

private:
	// Shared investment calculation algorithm
	double calculateInvestment(double initialInvestment, double monthlyDepositInput, double interestRateInput, double numberOfYearsInput, const std::string& deposits);
	//Variable declarations
	double totalBalance;
	double monthlyDeposit;
	double interestAmount;
	double interestTotal;
	int numberOfYears;
	std::vector<InvestmentResult> results;
};

#endif