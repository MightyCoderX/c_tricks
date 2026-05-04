#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char* str;
    size_t len;
    size_t capacity;
} StringBuilder;

StringBuilder sb_new()
{
    StringBuilder sb = {
        .len = 0,
        .capacity = 32,
    };

    sb.str = malloc(sb.capacity + 1);
    assert(sb.str != NULL && "Buy more RAM");

    return sb;
}

void sb_extend(StringBuilder* self, size_t extra)
{
    if (self->len + extra < self->capacity) return;

    self->capacity *= 2;
    self->capacity += extra;
    char* new_str = realloc(self->str, self->capacity);
    self->str = new_str;
    assert(new_str != NULL && "Buy more RAM");
}

void sb_append(StringBuilder* self, const char* str)
{
    size_t len = strlen(str);
    sb_extend(self, len);
    strcpy(self->str + self->len, str);
    self->len += len;
}

#define println(...) _println(__VA_ARGS__, NULL)
void _println(const char* str, ...)
{
    StringBuilder out = sb_new();
    va_list ap;
    va_start(ap, str);
    char* cur = (char*)str;
    while (cur != NULL)
    {
        sb_append(&out, cur);
        sb_append(&out, " ");
        cur = va_arg(ap, char*);
    }
    va_end(ap);
    printf("%s\n", out.str);
}

int main(void)
{
    println("Hello", "World", "I", "Am", "Here");
    println("");
    return 0;
}
