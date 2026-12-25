// name: libpadGiantLock  // src: FO4_PDB (libpadGiantLock, obj , grow rv6 G1)
// sub_140ea4a00: if init byte is clear return 0x80010002; else EnterCriticalSection(&g_cs) and return 0.
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" char DAT_14327f7f8;
extern "C" char DAT_14327f800[];

extern "C" int sub_140ea4a00(void) {
    if (!DAT_14327f7f8)
        return 0x80010002;
    EnterCriticalSection(DAT_14327f800);
    return 0;
}
