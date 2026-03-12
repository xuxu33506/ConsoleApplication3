#include <iostream>
#include <iomanip> // 必須引入此標頭檔
#include <string>

using namespace std;

int main() {
    // 準備測試資料
    string item1 = "蘋果", item2 = "香蕉", item3 = "火龍果(特價)";
    double price1 = 50.0;
    double price2 = 12.3456;
    double price3 = 1234.5;

    cout << "========== 購物收據範例 ==========" << endl;

    // 1. 使用 setw() 設定欄位寬度, left/right 設定對齊方式
    // 注意: setw 僅對「下一個」輸出的資料有效
    cout << left << setw(20) << "品項名稱"
        << right << setw(10) << "單價" << endl;

    // 2. 使用 setfill() 改變填滿字元 (預設是空白)
    cout << setfill('-') << setw(30) << "-" << endl;
    cout << setfill(' '); // 用完記得改回空白, 否則後面都會變減號

    // 3. 使用 fixed 搭配 setprecision(n) 強制顯示小數點後 n 位
    cout << fixed << setprecision(2);

    cout << left << setw(20) << item1 << right << setw(10) << price1 << endl;
    cout << left << setw(20) << item2 << right << setw(10) << price2 << endl;
    cout << left << setw(20) << item3 << right << setw(10) << price3 << endl;

    cout << setfill('-') << setw(30) << "-" << endl;
    cout << setfill(' ');

    // 4. 科學記號輸出示範
    cout << "總計(科學記號表示): " << scientific << 1296.8456 << endl;

    return 0;
}