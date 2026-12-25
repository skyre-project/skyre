// name: htons  // src: EXE (import thunk: jumps to ordinal 9 of WS2_32.dll, htons, through the import table)
// sub_140eac736 — IAT thunk for htons
extern "C" __declspec(dllimport) unsigned short __stdcall htons(unsigned short hostshort);

extern "C" unsigned short sub_140eac736(unsigned short hostshort) {
    return htons(hostshort);
}
