// name: logf  // src: EXE (import thunk: jumps to logf of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a993c: CRT import thunk, jmp [__imp_logf]
extern "C" float(__cdecl* __imp_logf)(float);

extern "C" float sub_1415a993c(float value /* src: GUESS (high) */) {
    return __imp_logf(value);
}
