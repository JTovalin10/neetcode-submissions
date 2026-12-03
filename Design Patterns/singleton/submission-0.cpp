class Singleton {
private:
    Singleton() {}
    string value{"null"};

public:
    static Singleton *getInstance() {
        static Singleton* instance = new Singleton();
        return instance;
    }

    string getValue() {
        return this->value;
    }

    void setValue(string &value) {
        this->value = value;
    }
};
