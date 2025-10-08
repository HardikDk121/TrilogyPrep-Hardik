#include <iostream>
#include <vector>
using namespace std;

int fact(int n) {

  if (n < 2)
    return 1;
  return n * fact(n - 1);
}
int fibo(int n) {

  if (n < 2)
    return n;
  return fibo(n - 1) + fibo(n - 2);
}
int fiboseq(int n) {

  if (n < 2) {
    cout << " " << n;
    return n;
  }
  return fiboseq(n - 1) + fiboseq(n - 2);
}
void fibhelper(int n) {
  if (n == 0)
    return;
  fibhelper(n - 1);
  cout << fiboseq(n);
}
void printn(int n) {
  if (n == 0)
    return;

  cout << "   " << n;
  printn(n - 1);
}
void printNto1(int n) {
  if (n == 0)
    return;
  cout << "   " << n;
  printn(n - 1);
}
int dynamic_fibonachi(int n, vector<int> v) {

  if (n < 2) {
    v.push_back(n);
    return n;
  }

  return dynamic_fibonachi(n - 1, v) + dynamic_fibonachi(n - 2, v);
}
int main() {
  int n;
  cout << "Enter A number";
  cin >> n;
  cout << "Fibonachi nth term : " << fibo(n);

  cout << endl;
  printn(5);

  cout << endl;
  printNto1(5);

  cout << "fibonachi sequance " << endl;
  fiboseq(5);

  return 0;
}
