// name: fmodf  // src: EXE (import thunk: jumps to fmodf of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a988e: CRT import thunk, jmp [__imp_fmodf]
extern "C" float(__cdecl* __imp_fmodf)(float, float);

extern "C" float sub_1415a988e(float numerator /* src: GUESS (medium) */, float denominator /* src: GUESS (medium) */) {
    return __imp_fmodf(numerator, denominator);
}
