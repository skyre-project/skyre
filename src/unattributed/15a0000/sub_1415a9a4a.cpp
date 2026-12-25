// name: sin  // src: EXE (import thunk: jumps to sin of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a9a4a: CRT import thunk, jmp [__imp_sin]
extern "C" double(__cdecl* __imp_sin)(double);

extern "C" double sub_1415a9a4a(double angle /* src: GUESS (medium) */) {
    return __imp_sin(angle);
}
