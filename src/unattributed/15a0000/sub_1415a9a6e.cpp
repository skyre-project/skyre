// name: floor  // src: EXE (import thunk: jumps to floor of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a9a6e: CRT import thunk, jmp [__imp_floor]
extern "C" double(__cdecl* __imp_floor)(double);

extern "C" double sub_1415a9a6e(double value /* src: GUESS (medium) */) {
    return __imp_floor(value);
}
