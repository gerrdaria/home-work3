//I do this exercise on C++

#include <iostream>
#include <string>


// Original version (OrderOld) 


class OrderOld
{
public:
    std::string ProductName;
    int Quantity;
    double Price;

    double CalculateTotalPriceOld()
    {
        // Рассчет стоимости с учетом скидок
        return Quantity * Price * 0.9;
    }

    void ProcessPaymentOld(const std::string& paymentDetails)
    {
        // Логика обработки платежа
        std::cout << "Payment processed using: " << paymentDetails << std::endl;
    }

    void SendConfirmationEmailOld(const std::string& email)
    {
        // Логика отправки уведомления
        std::cout << "Confirmation email sent to: " << email << std::endl;
    }
};


// Solution (SRP) 


class Order
{
public:
    std::string ProductName;
    int Quantity;
    double Price;
};

class PriceCalculator
{
public:
    double CalculateTotalPrice(const Order& order)
    {
        // Рассчет стоимости с учетом скидок
        return order.Quantity * order.Price * 0.9;
    }
};

class PaymentProcessor
{
public:
    void ProcessPayment(const std::string& paymentDetails)
    {
        // Логика обработки платежа
        std::cout << "Payment processed using: " << paymentDetails << std::endl;
    }
};

class EmailService
{
public:
    void SendConfirmationEmail(const std::string& email)
    {
        // Логика отправки уведомления
        std::cout << "Confirmation email sent to: " << email << std::endl;
    }
};
