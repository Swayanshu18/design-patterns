
#include <iostream>
using namespace std;

// 1. Abstract Product: Button
class Button {
public:
    virtual void render() = 0;
    virtual ~Button() = default;
};

// 2. Abstract Product: Checkbox
class Checkbox {
public:
    virtual void render() = 0;
    virtual ~Checkbox() = default;
};

// 3. Concrete Product: Windows Button
class WindowsButton : public Button {
public:
    void render() override {
        cout << "Rendering Windows Button" << endl;
    }
};

// 4. Concrete Product: Mac Button
class MacButton : public Button {
public:
    void render() override {
        cout << "Rendering Mac Button" << endl;
    }
};

// 5. Concrete Product: Windows Checkbox
class WindowsCheckbox : public Checkbox {
public:
    void render() override {
        cout << "Rendering Windows Checkbox" << endl;
    }
};

// 6. Concrete Product: Mac Checkbox
class MacCheckbox : public Checkbox {
public:
    void render() override {
        cout << "Rendering Mac Checkbox" << endl;
    }
};

// 7. Abstract Factory
class GUIFactory {
public:
    virtual Button* createButton() = 0;
    virtual Checkbox* createCheckbox() = 0;

    virtual ~GUIFactory() = default;
};

// 8. Concrete Factory: Windows
class WindowsFactory : public GUIFactory {
public:
    Button* createButton() override {
        return new WindowsButton();
    }

    Checkbox* createCheckbox() override {
        return new WindowsCheckbox();
    }
};

// 9. Concrete Factory: Mac
class MacFactory : public GUIFactory {
public:
    Button* createButton() override {
        return new MacButton();
    }

    Checkbox* createCheckbox() override {
        return new MacCheckbox();
    }
};

// 10. Client Code
void renderUI(GUIFactory* factory) {

    Button* button = factory->createButton();
    Checkbox* checkbox = factory->createCheckbox();

    button->render();
    checkbox->render();

    delete button;
    delete checkbox;
}

int main() {

    // Select Windows family
    GUIFactory* factory = new WindowsFactory();

    renderUI(factory);

    delete factory;

    return 0;
}
