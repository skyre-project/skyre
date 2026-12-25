// name: cosf  // src: EXE (import thunk: jumps to cosf of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a98e8: CRT import thunk, jmp [__imp_cosf]
extern "C" float(__cdecl* __imp_cosf)(float);

extern "C" float sub_1415a98e8(float angle /* src: GUESS (high) */) {
    return __imp_cosf(angle);
}
