#include <bits/stdc++.h>
#include <GioPhutGiay.h>

using namespace std;

int main() {
    GioPhutGiay t, Next;
    t.Nhap();
    cout << "Thoi gian hien tai: ";
    t.Xuat();
    cout << endl;
    Next = t.TinhCongThemMotGiay();
    cout << "Thoi gian sau khi cong them 1 giay la: ";
    Next.Xuat();
}
