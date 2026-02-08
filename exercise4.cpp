//I do this exercise on C++

#include <iostream>
#include <string>

// 1)Original version - NotificationService depends directly


class EmailSenderOld
{
public:
    void SendEmail(const std::string& message)
    {
        std::cout << "Email sent: " << message << std::endl;
    }
};

class SmsSenderOld
{
public:
    void SendSms(const std::string& message)
    {
        std::cout << "SMS sent: " << message << std::endl;
    }
};

class NotificationServiceOld
{
private:
    EmailSenderOld emailSender;
    SmsSenderOld smsSender;

public:
    void SendNotification(const std::string& message)
    {
        emailSender.SendEmail(message);
        smsSender.SendSms(message);
    }
};




// 2) Solution,


class INotificationSender
{
public:
    virtual ~INotificationSender() = default;
    virtual void Send(const std::string& message) = 0;
};



class EmailSender : public INotificationSender
{
public:
    void Send(const std::string& message) override
    {
        std::cout << "Email sent: " << message << std::endl;
    }
};

class SmsSender : public INotificationSender
{
public:
    void Send(const std::string& message) override
    {
        std::cout << "SMS sent: " << message << std::endl;
    }
};


class NotificationService
{
private:
    INotificationSender& sender;

public:
    explicit NotificationService(INotificationSender& sender) : sender(sender)
    {
}

    void SendNotification(const std::string& message)
    {
        sender.Send(message);
    }
};
