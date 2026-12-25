// name: sinf  // src: EXE (import thunk: jumps to sinf of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a98ee: CRT import thunk, jmp [__imp_sinf]
extern "C" float(__cdecl* __imp_sinf)(float);

extern "C" float sub_1415a98ee(float angle /* src: GUESS (high) */) {
    return __imp_sinf(angle);
}
