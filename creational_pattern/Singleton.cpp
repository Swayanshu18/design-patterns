//without singleton evry time we create an object of a class, it will create a new instance of that class.
//withgout singleton
#include <iostream>
#include <string>
using namespace std;

class Database{
    public:
    Database(){
        std::cout<<"Database object created"<<std::endl;
    }   

};
class singletondb{
    private:
    static singletondb* instance;
    singletondb(){
        std::cout<<"singletondb object created"<<std::endl;
    }
    public:
    static singletondb* getInstance(){
        if(instance==nullptr){
            instance=new singletondb();

        }
        return instance;
    }

};

//eager initialization karte hain

class eagersingleton{
    private:
    static eagersingleton instance;
    eagersingleton(){
        std::cout<<"eagersingleton object created"<<std::endl;


    }
    public:
    static eagersingleton& getInstance(){
        return instance;

    }
};
eagersingleton eagersingleton::instance;
singletondb* singletondb::instance=nullptr;

class Notification{
    public:
    virtual void send()=0;
    virtual ~Notification()=default;
};

class EmailNotification : public Notification {
public:
    void send() override {
        std::cout << "Sending Email" << std::endl;
    }
};

class SMSNotification : public Notification {
public:
    void send() override {
        std::cout << "Sending SMS" << std::endl;
    }
};

class PushNotification : public Notification {
public:
    void send() override {
        std::cout << "Sending Push Notification" << std::endl;
    }
};
class NotificationFactory {
public:

    static Notification* createNotification(string type) {

        if(type == "email") {
            return new EmailNotification();
        }

        else if(type == "sms") {
            return new SMSNotification();
        }

        else if(type == "push") {
            return new PushNotification();
        }

        return nullptr;
    }
};
 int main(){
//     Database db1;
//     Database db2;
    
    Notification* notification;

    notification = NotificationFactory::createNotification("email");

    if(notification != nullptr) {
        notification->send();
        delete notification;
    }

    return 0;
}


//factory method pattern is a creational design pattern that provides an interface for creating objects in a superclass, but allows subclasses to alter the type of objects that will be created. It is used when the exact type of the object to be created is determined at runtime.

