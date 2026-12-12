# arena

Many short-lived allocations are simpler and faster to release when they share one arena.

```
gcc -std=c11 -Wall -Wextra -Werror arena.c -o arena.exe && arena.exe
```

```
used: 9 value: 42
```

The command exits successfully when the input passes the check.

```
gcc -std=c11 -Wall -Wextra -Werror -DTOOL_NO_MAIN arena.c test_arena.c -o test_arena.exe
test_arena.exe
```

No third-party libraries are used.

What is not built yet is in [ROADMAP.md](ROADMAP.md): alignment, reset checkpoints, and optional growable backing storage.
