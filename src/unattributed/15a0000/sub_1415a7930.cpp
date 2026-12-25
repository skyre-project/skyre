// name: atexit  // src: GUESS (confidence: high) (CRT atexit forwarding to _onexit, 0/-1 return)
// sub_1415a7930 -- CRT atexit(): forwards to _onexit (0x1415a78a8), returns 0 on success, -1 on failure.
extern "C" void* crt_onexit(void* func);  // 1415a78a8: _onexit

extern "C" int sub_1415a7930(void (*func)(void)) {
    return (crt_onexit((void*)func) != 0) - 1;
}
