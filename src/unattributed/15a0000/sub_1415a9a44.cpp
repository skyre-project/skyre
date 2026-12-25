// name: cos  // src: EXE (import thunk: jumps to cos of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a9a44: CRT import thunk, jmp [__imp_cos]
extern "C" double(__cdecl* __imp_cos)(double);

extern "C" double sub_1415a9a44(double value /* src: GUESS (medium) */) {
    return __imp_cos(value);
}
