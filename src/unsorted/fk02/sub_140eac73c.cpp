// name: inet_addr  // src: EXE (import thunk: jumps to ordinal 11 of WS2_32.dll, inet_addr, through the import table)
// sub_140eac73c: IAT jump thunk to inet_addr
extern "C" __declspec(dllimport) unsigned long inet_addr(const char* cp);

extern "C" unsigned long sub_140eac73c(const char* cp) {
    return inet_addr(cp);
}
