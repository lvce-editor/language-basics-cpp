#ifndef CLAY_HEADER_H
#define CLAY_HEADER_H
typedef struct Clay_Arena {
    uintptr_t nextAllocation;
    size_t capacity;
    char *memory;
} Clay_Arena;
#endif
