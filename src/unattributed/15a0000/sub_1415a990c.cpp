// name: strcmp  // src: EXE (import thunk: jumps to strcmp of api-ms-win-crt-string-l1-1-0.dll through the import table)
// sub_1415a990c: CRT import thunk, jmp [__imp_strcmp]
extern "C" int(__cdecl* __imp_strcmp)(const char*, const char*);

extern "C" int sub_1415a990c(const char* lhs /* src: GUESS (high) */, const char* rhs /* src: GUESS (high) */) {
    return __imp_strcmp(lhs, rhs);
}
