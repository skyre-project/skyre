// name: ceilf  // src: EXE (import thunk: jumps to ceilf of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a9ad4: CRT import thunk, jmp [__imp_ceilf]
extern "C" float(__cdecl* __imp_ceilf)(float);

extern "C" float sub_1415a9ad4(float value /* src: GUESS (high) */) {
    // forwards the argument unchanged to the CRT ceilf import
    return __imp_ceilf(value);
}
