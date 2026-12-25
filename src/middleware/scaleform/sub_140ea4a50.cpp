// name: libpadInitializeUtility  // src: FO4_PDB (libpadInitializeUtility, obj ?, exact hash of the masked bytes, unique on both sides)
// sub_140ea4a50: one-time guarded init of two global CRITICAL_SECTIONs; sets byte_14327F7F8 = 1.
extern "C" __declspec(dllimport) void InitializeCriticalSection(void*);
extern "C" unsigned char DAT_14327f7f8;
extern "C" char DAT_14327f800[];
extern "C" char DAT_14327f828[];

extern "C" void sub_140ea4a50(void) {
    if (!DAT_14327f7f8) {
        InitializeCriticalSection(DAT_14327f800);
        InitializeCriticalSection(DAT_14327f828);
    }
    DAT_14327f7f8 = 1;
}
