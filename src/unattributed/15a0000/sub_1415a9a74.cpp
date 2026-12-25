// name: fmod  // src: EXE (import thunk: jumps to fmod of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a9a74: CRT import thunk, jmp [__imp_fmod]
extern "C" double(__cdecl* __imp_fmod)(double, double);

extern "C" double sub_1415a9a74(double dividend /* src: GUESS (medium) */, double divisor /* src: GUESS (medium) */) {
    return __imp_fmod(dividend, divisor);
}
