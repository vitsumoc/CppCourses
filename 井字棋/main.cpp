#include <iostream>

using namespace std;

// 全局变量：棋盘状态（0=空, 1=玩家1(x), 2=玩家2(+)）
int pos1 = 0, pos2 = 0, pos3 = 0;
int pos4 = 0, pos5 = 0, pos6 = 0;
int pos7 = 0, pos8 = 0, pos9 = 0;

// 全局变量：玩家1(x)的棋子位置记录（最多3个）
int x1 = 0, x2 = 0, x3 = 0;
int x_count = 0; // 玩家1当前棋子数量

// 全局变量：玩家2(+)的棋子位置记录（最多3个）
int p1 = 0, p2 = 0, p3 = 0;
int p_count = 0; // 玩家2当前棋子数量

// 显示棋盘函数
void display_board() {
    cout << "\n当前棋盘状态：\n";
    cout << "   1   2   3\n";
    
    // 第一行
    cout << "1  ";
    if (pos1 == 1) cout << "x";
    else if (pos1 == 2) cout << "+";
    else cout << " ";
    cout << " | ";
    if (pos2 == 1) cout << "x";
    else if (pos2 == 2) cout << "+";
    else cout << " ";
    cout << " | ";
    if (pos3 == 1) cout << "x";
    else if (pos3 == 2) cout << "+";
    else cout << " ";
    cout << "\n  ---+---+---\n";
    
    // 第二行
    cout << "2  ";
    if (pos4 == 1) cout << "x";
    else if (pos4 == 2) cout << "+";
    else cout << " ";
    cout << " | ";
    if (pos5 == 1) cout << "x";
    else if (pos5 == 2) cout << "+";
    else cout << " ";
    cout << " | ";
    if (pos6 == 1) cout << "x";
    else if (pos6 == 2) cout << "+";
    else cout << " ";
    cout << "\n  ---+---+---\n";
    
    // 第三行
    cout << "3  ";
    if (pos7 == 1) cout << "x";
    else if (pos7 == 2) cout << "+";
    else cout << " ";
    cout << " | ";
    if (pos8 == 1) cout << "x";
    else if (pos8 == 2) cout << "+";
    else cout << " ";
    cout << " | ";
    if (pos9 == 1) cout << "x";
    else if (pos9 == 2) cout << "+";
    else cout << " ";
    cout << "\n\n";
}

// 检查指定玩家是否获胜
bool check_win(int player) {
    // 检查行
    if ((pos1 == player && pos2 == player && pos3 == player) ||
        (pos4 == player && pos5 == player && pos6 == player) ||
        (pos7 == player && pos8 == player && pos9 == player)) {
        return true;
    }
    // 检查列
    if ((pos1 == player && pos4 == player && pos7 == player) ||
        (pos2 == player && pos5 == player && pos8 == player) ||
        (pos3 == player && pos6 == player && pos9 == player)) {
        return true;
    }
    // 检查对角线
    if ((pos1 == player && pos5 == player && pos9 == player) ||
        (pos3 == player && pos5 == player && pos7 == player)) {
        return true;
    }
    return false;
}

// 落子函数：玩家1放置棋子
void place_piece_player1(int pos) {
    // 设置位置为玩家1
    if (pos == 1) pos1 = 1;
    else if (pos == 2) pos2 = 1;
    else if (pos == 3) pos3 = 1;
    else if (pos == 4) pos4 = 1;
    else if (pos == 5) pos5 = 1;
    else if (pos == 6) pos6 = 1;
    else if (pos == 7) pos7 = 1;
    else if (pos == 8) pos8 = 1;
    else if (pos == 9) pos9 = 1;
    
    // 如果已经有3个棋子，移除最早的
    if (x_count == 3) {
        // 清除最早的棋子
        if (x1 == 1) pos1 = 0;
        else if (x1 == 2) pos2 = 0;
        else if (x1 == 3) pos3 = 0;
        else if (x1 == 4) pos4 = 0;
        else if (x1 == 5) pos5 = 0;
        else if (x1 == 6) pos6 = 0;
        else if (x1 == 7) pos7 = 0;
        else if (x1 == 8) pos8 = 0;
        else if (x1 == 9) pos9 = 0;
        
        // 更新记录：x1被移除，其他向前移动
        x1 = x2;
        x2 = x3;
        x3 = pos;
    } else {
        // 添加新棋子
        if (x_count == 0) x1 = pos;
        else if (x_count == 1) x2 = pos;
        else if (x_count == 2) x3 = pos;
        x_count++;
    }
}

// 落子函数：玩家2放置棋子
void place_piece_player2(int pos) {
    // 设置位置为玩家2
    if (pos == 1) pos1 = 2;
    else if (pos == 2) pos2 = 2;
    else if (pos == 3) pos3 = 2;
    else if (pos == 4) pos4 = 2;
    else if (pos == 5) pos5 = 2;
    else if (pos == 6) pos6 = 2;
    else if (pos == 7) pos7 = 2;
    else if (pos == 8) pos8 = 2;
    else if (pos == 9) pos9 = 2;
    
    // 如果已经有3个棋子，移除最早的
    if (p_count == 3) {
        // 清除最早的棋子
        if (p1 == 1) pos1 = 0;
        else if (p1 == 2) pos2 = 0;
        else if (p1 == 3) pos3 = 0;
        else if (p1 == 4) pos4 = 0;
        else if (p1 == 5) pos5 = 0;
        else if (p1 == 6) pos6 = 0;
        else if (p1 == 7) pos7 = 0;
        else if (p1 == 8) pos8 = 0;
        else if (p1 == 9) pos9 = 0;
        
        // 更新记录：p1被移除，其他向前移动
        p1 = p2;
        p2 = p3;
        p3 = pos;
    } else {
        // 添加新棋子
        if (p_count == 0) p1 = pos;
        else if (p_count == 1) p2 = pos;
        else if (p_count == 2) p3 = pos;
        p_count++;
    }
}

int main() {
    int current_player = 1; // 当前玩家：1=x, 2=+
    int game_over = 0; // 0=进行中, 1=玩家1胜, 2=玩家2胜
    
    // 主游戏循环
    cout << "欢迎来到井字棋游戏！\n";
    cout << "玩家1使用 x，玩家2使用 +\n";
    cout << "每个玩家最多同时保留3枚棋子\n";
    cout << "输入格式：行号 列号（例如：2 3 表示第2行第3列）\n\n";
    
    while (game_over == 0) {
        // 显示棋盘
        display_board();
        
        // 提示当前玩家输入
        cout << "玩家" << current_player << " (" << (current_player == 1 ? "x" : "+") << ") 请输入坐标（行 列）：";
        int row, col;
        cin >> row >> col;
        
        // 检查输入是否有效
        if (row < 1 || row > 3 || col < 1 || col > 3) {
            cout << "无效坐标！请输入1-3之间的数字。\n";
            continue;
        }
        
        // 计算位置编号（1-9）
        int pos = (row - 1) * 3 + col;
        
        // 检查位置是否已被占用
        int current_value = 0;
        if (pos == 1) current_value = pos1;
        else if (pos == 2) current_value = pos2;
        else if (pos == 3) current_value = pos3;
        else if (pos == 4) current_value = pos4;
        else if (pos == 5) current_value = pos5;
        else if (pos == 6) current_value = pos6;
        else if (pos == 7) current_value = pos7;
        else if (pos == 8) current_value = pos8;
        else if (pos == 9) current_value = pos9;
        
        if (current_value != 0) {
            cout << "该位置已被占用！请选择其他位置。\n";
            continue;
        }
        
        // 放置棋子
        if (current_player == 1) {
            place_piece_player1(pos);
            
            // 检查玩家1是否获胜
            if (check_win(1)) {
                game_over = 1;
            }
        } else {
            place_piece_player2(pos);
            
            // 检查玩家2是否获胜
            if (check_win(2)) {
                game_over = 2;
            }
        }
        
        // 切换玩家
        if (game_over == 0) {
            current_player = (current_player == 1) ? 2 : 1;
        }
    }
    
    // 显示最终棋盘
    display_board();
    
    // 显示最终结果
    if (game_over == 1) {
        cout << "恭喜！玩家1 (x) 获胜！\n";
    } else if (game_over == 2) {
        cout << "恭喜！玩家2 (+) 获胜！\n";
    }
    
    return 0;
}
