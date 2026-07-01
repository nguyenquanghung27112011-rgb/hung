#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    long long n;
    cin >> n;
    
    // Tìm hai cạnh a, b sao cho a*b >= n và chu vi 2(a+b) nhỏ nhất
    // Điều này tương đương với tìm a, b sao cho a+b nhỏ nhất
    // Khi a*b >= n, tổng a+b nhỏ nhất khi a và b gần nhau nhất
    
    long long a = (long long)sqrt(n);
    
    // Tìm ước số lớn nhất của n (hoặc số gần n) từ a trở xuống
    while (n % a != 0) {
        a--;
    }
    
    long long b = n / a;
    
    // Đảm bảo a <= b
    if (a > b) {
        swap(a, b);
    }
    
    cout << a << " " << b << endl;
    
    return 0;
}
