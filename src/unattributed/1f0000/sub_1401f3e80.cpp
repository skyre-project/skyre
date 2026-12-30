// name: IsPrefixNA  // src: GUESS (confidence: low) (case-insensitive compare of the first three chars against "NA_"; returns bool)
// sub_1401f3e80 (SkyrimSE.exe 1.7.104.0): return _strnicmp(*p, "NA_", 3) == 0

namespace {
// Struct_1401f3e80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f3e80_p {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f3e80_p) == 0x8, "Struct_1401f3e80_p layout");
}

extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, unsigned long long);
extern "C" bool sub_1401f3e80(Struct_1401f3e80_p* p) {
    return _strnicmp((char*)p->name, "NA_", 3) == 0;
}
