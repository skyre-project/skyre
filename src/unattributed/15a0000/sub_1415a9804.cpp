// name: memcmp  // src: EXE (import thunk: jumps to memcmp of VCRUNTIME140.dll through the import table)
// sub_1415a9804: CRT import thunk, jmp [__imp_memcmp]
extern "C" int(__cdecl* __imp_memcmp)(const void*, const void*, unsigned long long);

// Thin forwarder to the CRT memcmp import; the body is a tail jump.
extern "C" int sub_1415a9804(const void* lhs /* src: GUESS (medium) */, const void* rhs /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */) {
    return __imp_memcmp(lhs, rhs, count);
}
