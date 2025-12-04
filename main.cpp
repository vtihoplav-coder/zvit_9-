#include <iostream>
using namespace std;

class coord {
    int x, y;
public:
    coord() { x = 0; y = 0; }
    coord(int i, int j) { x = i; y = j; }
    void get_xy(int &i, int &j) { i = x; j = y; }

    coord operator--() {
        --x;
        --y;
        return *this;
    }

    coord operator--(int) {
        coord temp = *this;
        x--;
        y--;
        return temp;
    }
};

int main() {
    coord a(5, 7), b;
    --a;
    int x, y;
    a.get_xy(x, y);
    cout << x << " " << y << endl;

    b = a--;
    b.get_xy(x, y);
    cout << x << " " << y << endl;

    return 0;
}
