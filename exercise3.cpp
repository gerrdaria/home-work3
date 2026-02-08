//I do this exercise on C++

#include <iostream>
#include <string>
#include <stdexcept>

// 1) Original version 



class IPrinterOld
{
public:
    virtual ~IPrinterOld() = default;

    virtual void Print(const std::string& content) = 0;
    virtual void Scan(const std::string& content) = 0;
    virtual void Fax(const std::string& content) = 0;
};

class AllInOnePrinterOld : public IPrinterOld
{
public:
    void Print(const std::string& content) override
    {
        std::cout << "Printing: " << content << std::endl;
    }

    void Scan(const std::string& content) override
    {
        std::cout << "Scanning: " << content << std::endl;
    }

    void Fax(const std::string& content) override
    {
        std::cout << "Faxing: " << content << std::endl;
    }
};

class BasicPrinterOld : public IPrinterOld
{
public:
    void Print(const std::string& content) override
    {
        std::cout << "Printing: " << content << std::endl;
    }

    void Scan(const std::string& content) override
    {
        // Not supported
        throw std::runtime_error("Scan is not supported");
    }

    void Fax(const std::string& content) override
    {
        // Not supported
        throw std::runtime_error("Fax is not supported");
    }
};

// 2) Solution, split into smaller interfaces


class IPrintable
{
public:
    virtual ~IPrintable() = default;
    virtual void Print(const std::string& content) = 0;
};

class IScannable
{
public:
    virtual ~IScannable() = default;
    virtual void Scan(const std::string& content) = 0;
};

class IFaxable
{
public:
    virtual ~IFaxable() = default;
    virtual void Fax(const std::string& content) = 0;
};


class AllInOnePrinter : public IPrintable, public IScannable, public IFaxable
{
public:
    void Print(const std::string& content) override
    {
        std::cout << "Printing: " << content << std::endl;
    }

    void Scan(const std::string& content) override
    {
        std::cout << "Scanning: " << content << std::endl;
    }

    void Fax(const std::string& content) override
    {
        std::cout << "Faxing: " << content << std::endl;
    }
};

// Basic printer supports ONLY printing (doesn't depend on Scan/Fax)
class BasicPrinter : public IPrintable
{
public:
    void Print(const std::string& content) override
    {
        std::cout << "Printing: " << content << std::endl;
    }
};


class PrinterScanner : public IPrintable, public IScannable
{
public:
    void Print(const std::string& content) override
    {
        std::cout << "Printing: " << content << std::endl;
    }

    void Scan(const std::string& content) override
    {
        std::cout << "Scanning: " << content << std::endl;
    }
};
