#include <iostream>
using namespace std;

const int MAX = 1000;
const int EMPTY = -1e9; // Giá trị đặc biệt đánh dấu ô trống (tương đương NULL)

int tree[MAX];

// 1. Khởi tạo toàn bộ mảng là rỗng
void init() {
    for (int i = 0; i < MAX; i++) {
        tree[i] = EMPTY;
    }
}

// 2. Thêm phần tử vào BST
void insert(int val) {
    int i = 0;
    while (i < MAX) {
        if (tree[i] == EMPTY) {
            tree[i] = val;
            return;
        }
        if (val < tree[i]) {
            i = 2 * i + 1; // Đi xuống con trái
        } else if (val > tree[i]) {
            i = 2 * i + 2; // Đi xuống con phải
        } else {
            return; // Giá trị đã tồn tại thì bỏ qua
        }
    }
    cout << "Tran mang!" << endl;
}

// 3. Tìm kiếm phần tử trong BST
bool search(int val) {
    int i = 0;
    while (i < MAX && tree[i] != EMPTY) {
        if (tree[i] == val) return true;
        if (val < tree[i])
            i = 2 * i + 1;
        else
            i = 2 * i + 2;
    }
    return false;
}

// 4. Duyệt trung thứ tự (In-order: Trái - Gốc - Phải)
void inorder(int i) {
    if (i >= MAX || tree[i] == EMPTY) return;
    inorder(2 * i + 1);
    cout << tree[i] << " ";
    inorder(2 * i + 2);
}

int main() {
    init(); // Bắt buộc gọi hàm này trước khi dùng

    int keys[] = {50, 30, 20, 40, 70, 60, 80};
    int n = 7;

    for (int i = 0; i < n; i++) {
        insert(keys[i]);
    }

    cout << "Duyet In-order: ";
    inorder(0); // Bắt đầu duyệt từ gốc (chỉ số 0) -> Kết quả: 20 30 40 50 60 70 80
    cout << endl;

    cout << "Tim 40: " << (search(40) ? "Thay" : "Khong thay") << endl;
    cout << "Tim 99: " << (search(99) ? "Thay" : "Khong thay") << endl;

    return 0;
}
