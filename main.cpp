#include <iostream>
#include <string>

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


namespace task_2 {
    int sum_digits_iter(int n);
    int sum_digits_rec(int n);

    int sum_digits_iter(int n) {
        int result = 0;

        while (n > 0) {
            result += n % 10;
            n /= 10;
        }
        return result;
    }

    int sum_digits_rec(int n) {
        if (n == 0) return 0;
        return n % 10 + sum_digits_rec(n / 10);
    }

    void main_t2(void) {
        int n;
        cout << "Enter n: ";
        cin >> n;

        cout << "iter: " << sum_digits_iter(n) << "\n";
        cout << "rec: " << sum_digits_rec(n) << "\n";
    }
}


namespace task_3 {
    string rev_str_rec(string str);

    string rev_str_rec(string str) {
        if (str.length() <= 1) return str;
        return str.substr(str.length()-1) + rev_str_rec(str.substr(1, str.length()-2)) + str.substr(0, 1);
    }

    void main_t3(void) {
        string str, res;
        cout << "Enter text: ";
        cin >> str;
        res = rev_str_rec(str);
        cout << "reversed: " << res;
    }
}


namespace task_4 {
    bool is_palindrome_rec(string str);

    bool is_palindrome_rec(string str) {
        if (str.length() <= 1) return true;
        return ( (str[0] == str[str.length()-1]) && is_palindrome_rec(str.substr(1, str.length()-2)) );
    }

    void main_t4(void) {
        string str;
        cout << "Enter text: ";
        cin >> str;
        cout << is_palindrome_rec(str) << endl;
    }
}


namespace task_5 {
    void print_array(int* arr, int arr_size);
    int max_iter(int* arr, int arr_size);
    int max_rec(int* arr, int arr_size);

    void print_array(int* arr, int arr_size) {
        for (int i=0; i<arr_size; i++) cout << arr[i] << " ";
    }

    int max_iter(int* arr, int arr_size) {
        int max_val = arr[0];
        for (int i=0; i<arr_size; i++) {
            if (arr[i] > max_val) max_val = arr[i];
        }
        return max_val;
    }

    int max_rec(int* arr, int arr_size) {
        if (arr_size == 1) return arr[0];
        int other = max_rec(arr+1, arr_size-1);
        return (arr[0] > other) ? arr[0] : other;
    }

    void main_t5(void) {
        int arr_size, tmp;
        int *arr;

        cout << "Enter arr size: ";
        cin >> arr_size;
        arr = new int[arr_size];
        for (int i=0; i<arr_size; i++) {
            cout << "Enter " << i+1 << ". value: ";
            cin >> tmp;
            arr[i] = tmp;
        }
        cout << endl;

        cout << "max iter: " << max_iter(arr, arr_size) << "\n";
        cout << "max rec: " << max_rec(arr, arr_size) << "\n";

        delete[] arr;
    }
}


namespace task_6 {
    int fib_iter(int n);
    int fib_rec(int n);

    int fib_iter(int n) {
        if (n == 0) return 0;
        if (n == 1) return 1;

        int a, b, tmp;
        a = 0;
        b = 1;

        for (int i=0; i<n-1; i++) {
            tmp = b;
            b = tmp + a;
            a = tmp;
        }
        return b;
    }

    int fib_rec(int n) {
        if (n == 0) return 0;
        if (n == 1) return 1;
        return fib_rec(n-1) + fib_rec(n-2);
    }

    void main_t6(void) {
        int n;
        cout << "Enter n: ";
        cin >> n;

        cout << "fib iter: " << fib_iter(n) << "\n";
        cout << "fib rec: " << fib_rec(n) << "\n";
    }
}


namespace task_7 {
    int pow_rec(int b, int e);

    int pow_rec(int b, int e) {
        if (e == 0) return 1;
        if (e == 1) return b;
        return b * pow_rec(b, e-1);
    }

    void main_t7(void) {
        int b, e;
        cout << "Enter base: ";
        cin >> b;
        cout << "Enter exponent: ";
        cin >> e;

        cout << "power: " << pow_rec(b, e) << endl;
    }
}


namespace task_8 {
    int factor_rec(int n);

    int factor_rec(int n) {
        if (n == 0) return 1;
        return n * factor_rec(n-1);
    }

    void main_t8(void) {
        int n;
        cout << "Enter n: ";
        cin >> n;

        cout << "factor: " << factor_rec(n) << endl;
    }
}


namespace task_9 {
    int natural_sum_rec(int n);

    int natural_sum_rec(int n) {
        if (n == 0 || n == 1) return n;
        return n + natural_sum_rec(n-1);
    }

    void main_t9(void) {
        int n;
        cout << "Enter n: ";
        cin >> n;

        cout << "sum: " << natural_sum_rec(n) << endl;

    }
}


namespace task_10 {
    int gcd_iter(int a, int b);
    int gcd_rec(int a, int b);

    int gcd_iter(int a, int b) {
        while (a * b != 0) {
            if (a < b) {
                b = b % a;
            } else {
                a = a % b;
            }
        }
        return a + b;
    }

    int gcd_rec(int a, int b) {
        if (a == b) return a;
        return (a < b) ? gcd_rec(a, b - a) : gcd_rec(a - b, b);
    }

    void main_t10(void) {
        int a, b;
        cout << "Enter a: ";
        cin >> a;
        cout << "Enter b: ";
        cin >> b;

        cout << "gcd iter: " << gcd_iter(a, b) << endl;
        cout << "gcd rec: " << gcd_rec(a, b) << endl;
    }
}


namespace task_11 {
    // idk how one can change palindrome validation into lcm computing alg
}


int main(void) {
    //task_1::main_t1();
    //task_2::main_t2();
    //task_3::main_t3();
    //task_4::main_t4();
    //task_5::main_t5();
    //task_6::main_t6();
    //task_7::main_t7();
    //task_8::main_t8();
    //task_9::main_t9();
    task_10::main_t10();

    return 0;
}
