#include <iostream>
#include <list>
using namespace std;

template <typename T>
class Queue {
private:
    list<T> data;

public:
    void push(const T& value) {
        data.push_back(value);
    }

    void pop() {
        if (!data.empty())
            data.pop_front();
        else
            cout << "Queue is empty.\n";
    }

    T front() const {
        if (data.empty())
            throw runtime_error("Queue is empty.");
        return data.front();
    }

    bool isEmpty() const {
        return data.empty();
    }

    int size() const {
        return data.size();
    }
};

int main() {
    Queue<string> q;

    q.push("Radahn");
    q.push("Malenia");
    q.push("Ranni");

    cout << "Front: " << q.front() << endl;
    q.pop();
    cout << "Front after pop: " << q.front() << endl;
    cout << "Size: " << q.size() << endl;

    return 0;
}
