// name: gethostbyname  // src: EXE (import thunk: jumps to ordinal 52 of WS2_32.dll, gethostbyname, through the import table)
// sub_140eac772 — import thunk for gethostbyname
extern "C" void* (*__imp_gethostbyname)(const char*);

extern "C" void* sub_140eac772(const char* name) {
    return __imp_gethostbyname(name);
}
