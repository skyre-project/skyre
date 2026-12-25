// name: floorf  // src: EXE (import thunk: jumps to floorf of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a9a50: CRT import thunk, jmp [__imp_floorf]
extern "C" float(__cdecl* __imp_floorf)(float);

extern "C" float sub_1415a9a50(float x /* src: GUESS (high) */) {
    // Thin forward to the CRT floorf import; no logic of its own.
    return __imp_floorf(x);
}
