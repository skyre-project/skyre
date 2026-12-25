// name: pow  // src: EXE (import thunk: jumps to pow of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a9afe: CRT import thunk, jmp [__imp_pow]
extern "C" double(__cdecl* __imp_pow)(double, double);

extern "C" double sub_1415a9afe(double base /* src: GUESS (high) */, double exponent /* src: GUESS (high) */) {
    return __imp_pow(base, exponent);
}
