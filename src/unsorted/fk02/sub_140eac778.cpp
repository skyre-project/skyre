// name: gethostname  // src: EXE (import thunk: jumps to ordinal 57 of WS2_32.dll, gethostname, through the import table)
// sub_140eac778 — IAT thunk for gethostname
extern "C" __declspec(dllimport) int gethostname(char* name, int namelen);

extern "C" int sub_140eac778(char* name, int namelen) {
    return gethostname(name, namelen);
}
