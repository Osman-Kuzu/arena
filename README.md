# arena

Many short-lived allocations are simpler and faster to release when they share one arena.

```
gcc -std=c11 -Wall -Wextra -Werror arena.c -o arena.exe && arena.exe
```

```
used: 9 value: 42
```

## How it works

`Arena` owns a byte buffer and advances a `used` cursor for each allocation. `arena_alloc` returns the next contiguous region when enough space remains and returns `NULL` when the request would exceed the buffer. The example stores an integer and a five-byte region in a 16-byte arena, then prints the bytes consumed and the integer value.

```
gcc -std=c11 -Wall -Wextra -Werror -DTOOL_NO_MAIN arena.c test_arena.c -o test_arena.exe
test_arena.exe
```

No third-party libraries are used.

Further work is tracked in [ROADMAP.md](ROADMAP.md).
