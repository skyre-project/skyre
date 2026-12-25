// name: tanf  // src: EXE (import thunk: jumps to tanf of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a9942: CRT import thunk, jmp [__imp_tanf]
extern "C" float(__cdecl* __imp_tanf)(float);

extern "C" float sub_1415a9942(float angle /* src: GUESS (medium) */) {
    return __imp_tanf(angle);
}
