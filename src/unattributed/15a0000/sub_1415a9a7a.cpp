// name: sqrtf  // src: EXE (import thunk: jumps to sqrtf of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a9a7a: CRT import thunk, jmp [__imp_sqrtf]
extern "C" float(__cdecl* __imp_sqrtf)(float);

extern "C" float sub_1415a9a7a(float value /* src: GUESS (high) */) {
    return __imp_sqrtf(value);
}
