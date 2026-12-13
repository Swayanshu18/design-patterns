//without singleton evry time we create an object of a class, it will create a new instance of that class.
//withgout singleton
#include <iostream>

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

int main(){
    Database db1;
    Database db2;
    return 0;
}