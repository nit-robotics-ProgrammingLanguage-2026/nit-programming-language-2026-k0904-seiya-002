#include <stdio.h>
int main(void)
{
    char text[100];

    scanf("%99s", text);

    for (int index = 0; text[index] != '\0'; index++)
    {
        // 小文字を大文字に変換する（ASCIIコードから32を引く）
        if (text[index] >= 'a' && text[index] <= 'z')
        {
            text[index] -= 32;
        }
        // 大文字を小文字に変換する（ASCIIコードに32を足す）
        else if (text[index] >= 'A' && text[index] <= 'Z')
        {
            text[index] += 32;
        }
    }

    printf("%s", text);

    return 0;
}
