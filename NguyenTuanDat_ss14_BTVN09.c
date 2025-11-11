#include <stdio.h>

int ucln(int a, int b) {
    while (b != 0) {
        int r = a % b;  
        a = b;          
        b = r;          
    }
    return a; 
}

int main() {
    int x = 36, y = 48;  
    int kq = ucln(x, y); 
    printf("Uoc chung lon nhat cua %d va %d la: %d\n", x, y, kq);

    return 0;
}
