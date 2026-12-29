// Utility Structs
typedef struct Clay_String {
    bool isStaticallyAllocated;
    int32_t length;
    const char *chars;
} Clay_String;
typedef struct Clay_Context Clay_Context;
#define CLAY_STRING(x) ((Clay_String){ .length = sizeof(x) - 1, .chars = x })
int main(void) {
    Clay_String s = CLAY_STRING("hi");
    size_t n = s.length * 2;
    return 0;
}
