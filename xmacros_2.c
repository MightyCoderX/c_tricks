#include <stdio.h>

#define types            \
    X(RED, "\033[31m")   \
    X(GREEN, "\033[32m")

typedef enum {
#define X(name, code) COLOR_##name,
    types
#undef X
} Colors;

const char* color_codes[] = {
#define X(name, code) code,
    types
#undef X
};

#define generics \
    X(int, i)    \
    X(float, f)  \
    X(double, d)

#define X(type, suffix)              \
    type add##suffix(type a, type b) \
    {                                \
        return a + b;                \
    }
generics
#undef X

    int main(void)
{
    printf("%lf", addd(2, 3));
    return 0;
}
