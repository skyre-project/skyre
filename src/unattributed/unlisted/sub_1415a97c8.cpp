// name: purecall  // src: LE_MAP (__purecall, grow rv6 G2)
// CRT import thunk: _purecall (vcruntime140.dll). Tail-jumps through the import address table.
extern "C" int(__cdecl* __imp__purecall)(void);

extern "C" int sub_1415a97c8(void) {
    return __imp__purecall();
}
