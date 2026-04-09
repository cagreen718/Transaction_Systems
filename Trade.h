#pragma once
#include <iostream>
#include <string>
#include <ctime> //data type research: https://www.w3schools.com/cpp/cpp_date.asp


using namespace System;




namespace TransactionSystems {
    public ref class Trade {
    public:
        String^ transaction_id;
        String^ fee_currency;
        String^ transaction_type;
        String^ symbol;
        double quantity, price, fee, amount;
        time_t timestamp;
    };

}


