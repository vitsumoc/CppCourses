# include <iostream>
# include <cstdlib>
# include <ctime>

using namespace std;

int main() {
    srand(time(0));
    int answer = rand() % 100 + 1;
    int guess;
    int count = 0;

    cout << "猜数字游戏" << endl;
    cout << "请输入一个1到100之间的整数: " << endl;
    cin >> guess;

    while (guess != answer) {
        if (guess > answer) {
            cout << "猜大了" << endl;
        } else {
            cout << "猜小了" << endl;
        }
        cout << "请输入一个1到100之间的整数: " << endl;
        cin >> guess;
        count++;
    }
    cout << "恭喜你，猜对了！" << endl;
    cout << "你猜了" << count + 1 << "次" << endl;
    return 0;
}