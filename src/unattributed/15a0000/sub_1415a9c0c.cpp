// name: _crt_atexit  // src: EXE (import thunk: jumps to _crt_atexit of api-ms-win-crt-runtime-l1-1-0.dll through the import table)
// sub_1415a9c0c: CRT import thunk for _crt_atexit
extern "C" __declspec(dllimport) int _crt_atexit(void(__cdecl*)());

extern "C" int sub_1415a9c0c(void(__cdecl* fn)() /* src: GUESS (high) */) {
    return _crt_atexit(fn);
}
