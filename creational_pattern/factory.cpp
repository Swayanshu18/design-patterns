
#include <iostream>
using namespace std;

// 1. Product interface
class Notification {
public:
    virtual void send() = 0;
    virtual ~Notification() = default;
};

// 2. Concrete Products
class EmailNotification : public Notification {
public:
    void send() override {
        cout << "Sending Email" << endl;
    }
};

class SMSNotification : public Notification {
public:
    void send() override {
        cout << "Sending SMS" << endl;
    }
};

class PushNotification : public Notification {
public:
    void send() override {
        cout << "Sending Push Notification" << endl;
    }
};

// 3. Creator
class NotificationCreator {
public:
    virtual Notification* createNotification() = 0;

    // Common business logic
    void sendNotification() {
        Notification* notification = createNotification();

        notification->send();

        delete notification;
    }

    virtual ~NotificationCreator() = default;
};

// 4. Concrete Creators
class EmailCreator : public NotificationCreator {
public:
    Notification* createNotification() override {
        return new EmailNotification();
    }
};

class SMSCreator : public NotificationCreator {
public:
    Notification* createNotification() override {
        return new SMSNotification();
    }
};

class PushCreator : public NotificationCreator {
public:
    Notification* createNotification() override {
        return new PushNotification();
    }
};

// 5. Client
void processNotification(NotificationCreator* creator) {
    creator->sendNotification();
}

int main() {
    NotificationCreator* creator = new EmailCreator();

    processNotification(creator);
    processNotification(creator);
    processNotification(creator);

    delete creator;

    return 0;
}
