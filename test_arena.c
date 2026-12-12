#include <assert.h>
#include <stddef.h>
typedef struct { unsigned char *memory; size_t capacity, used; } Arena;
void *arena_alloc(Arena *, size_t);
int main(void) { unsigned char memory[4]; Arena a = {memory, 4, 0}; assert(arena_alloc(&a, 4)); assert(!arena_alloc(&a, 1)); }
