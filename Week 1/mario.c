#include <cs50.h>
#include <stdio.h>

void print_row(int bricks, int height);
int main(void)

{
    int height;
    do
    {
        height = get_int("Height: ");
    }

    while (height < 1);

    for (int i = 1; i <= height; i++)

    {
        print_row(i, height);
    }
}
void print_row(int bricks, int height)
{
    int dots = height - bricks;

    for (int dot = 0; dot < dots; dot++)
    {
        printf(".");
    }

    for (int hash = 0; hash < bricks; hash++)
    {
        printf("#");
    }

    printf("\n");
}
