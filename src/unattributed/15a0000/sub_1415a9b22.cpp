// name: isxdigit  // src: EXE (import thunk: jumps to isxdigit of api-ms-win-crt-string-l1-1-0.dll through the import table)
// sub_1415a9b22: import thunk for isxdigit

extern "C" __declspec(dllimport) int __cdecl isxdigit(int C);

extern "C" int __cdecl sub_1415a9b22(int C) {
    return isxdigit(C);
}
