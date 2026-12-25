// name: atoi  // src: EXE (import thunk: jumps to atoi of api-ms-win-crt-convert-l1-1-0.dll through the import table)
// sub_1415a98be: CRT atoi import thunk
extern "C" __declspec(dllimport) int __cdecl atoi(const char* str);

extern "C" int sub_1415a98be(const char* str) {
    return atoi(str);
}
