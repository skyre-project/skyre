// name: isspace  // src: EXE (import thunk: jumps to isspace of api-ms-win-crt-string-l1-1-0.dll through the import table)
// sub_1415a9ace: CRT isspace import thunk
extern "C" __declspec(dllimport) int __cdecl isspace(int c);

extern "C" int __cdecl sub_1415a9ace(int c) {
    return isspace(c);
}
