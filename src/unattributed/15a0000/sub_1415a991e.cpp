// name: isdigit  // src: EXE (import thunk: jumps to isdigit of api-ms-win-crt-string-l1-1-0.dll through the import table)
// sub_1415a991e: CRT isdigit import thunk

extern "C" __declspec(dllimport) int __cdecl isdigit(int c);

extern "C" int sub_1415a991e(int c) {
    return isdigit(c);
}
