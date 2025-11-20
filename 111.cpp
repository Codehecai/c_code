#include <stdio.h>
#include <math.h>
#include <windows.h>

int main() {
    float x, y;
    int i, j;
    
    for (;;) {
        system("cls"); // ??,Windows????
        
        // ????
        for (y = 1.5f; y > -1.5f; y -= 0.1f) {
            for (x = -1.5f; x < 1.5f; x += 0.05f) {
                float a = x * x + y * y - 1;
                // ????:((x^2 + y^2 - 1)^3 - x^2 * y^3) <= 0
                if (a * a * a - x * x * y * y * y <= 0.0f) {
                    // ??????
                    int color = rand() % 7 + 1;
                    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
                    printf("*");
                } else {
                    printf(" ");
                }
            }
            printf("\n");
        }
        
        // ????
        Sleep(500); // ??500??
        
        system("cls"); // ????
        
        // ???????(????)
        for (y = 1.3f; y > -1.3f; y -= 0.1f) {
            for (x = -1.3f; x < 1.3f; x += 0.05f) {
                float a = x * x + y * y - 1;
                if (a * a * a - x * x * y * y * y <= 0.0f) {
                    int color = rand() % 7 + 1;
                    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
                    printf("*");
                } else {
                    printf(" ");
                }
            }
            printf("\n");
        }
        
        Sleep(500); // ??500??
    }
    
    return 0;
}
