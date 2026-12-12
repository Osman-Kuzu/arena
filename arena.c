#include <stdio.h>
#include <stdlib.h>

typedef struct { unsigned char *memory; size_t capacity, used; } Arena;
void *arena_alloc(Arena *arena, size_t size) { if (size > arena->capacity - arena->used) return NULL; void *p = arena->memory + arena->used; arena->used += size; return p; }

#ifndef TOOL_NO_MAIN
int main(void) { unsigned char memory[16]; Arena arena = {memory, sizeof memory, 0}; int *a = arena_alloc(&arena, sizeof *a); char *b = arena_alloc(&arena, 5); if (!a || !b) return 1; *a = 42; printf("used: %llu value: %d\n", (unsigned long long)arena.used, *a); }
#endif
