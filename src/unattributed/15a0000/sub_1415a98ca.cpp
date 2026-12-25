// name: powf  // src: EXE (import thunk: jumps to powf of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a98ca: CRT import thunk, jmp [__imp_powf]
extern "C" float(__cdecl* __imp_powf)(float, float);

extern "C" float sub_1415a98ca(float base /* src: GUESS (high) */, float exponent /* src: GUESS (high) */) {
    return __imp_powf(base, exponent);
}
