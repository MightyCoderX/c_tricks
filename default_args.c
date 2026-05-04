#include <stdio.h>

#define println(...) _println(__VA_ARGS__ "")
void _println(const char* str)
{
    printf("%s\n", str);
}

int main(void)
{
    println("Hello World");
    println();
    return 0;
}
