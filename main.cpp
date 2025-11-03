#include <iostream>

using namespace std;


namespace task_1 {
    void print_tree_rec(int orig_n, int n) {
        if (n > 0) print_tree_rec(orig_n, n-1);

        int spaces = orig_n - n;
        int asterisks = 2 * n + 1;
        for (int i=0; i<spaces; i++) cout << " ";
        for (int i=0; i<asterisks; i++) cout << "*";
        cout << "\n";
    }

    void print_tree(int n) {
        print_tree_rec(n-1, n-1);
    }

    void main_t1(void) {
        int n;
        cout << "Enter n: ";
        cin >> n;
        print_tree(n);
    }
}


int main(void) {
    task_1::main_t1();

    return 0;
}
