// name: log10f  // src: EXE (import thunk: jumps to log10f of api-ms-win-crt-math-l1-1-0.dll through the import table)
// sub_1415a9a3e: CRT import thunk, jmp [__imp_log10f]
extern "C" float(__cdecl* __imp_log10f)(float);

// Forwards straight to the CRT log10f import.
extern "C" float sub_1415a9a3e(float x /* src: GUESS (medium) */) {
    return __imp_log10f(x);
}
