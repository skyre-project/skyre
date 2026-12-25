// name: RegisterHkxMaterialTypeInfo  // src: GUESS (confidence: medium) (static initializer passing the "hkxMaterial" string and 0xB0 size to a type-record registration call)
// sub_1400e21c0: registers the "hkxMaterial" type record via sub_140ab1660 (14-arg call, tail-returns result).
extern "C" char DAT_143272470[];
extern "C" char DAT_143271de0[];
extern "C" char DAT_141a13790[];
extern "C" char DAT_141a138e0[];
extern "C" void* hkClass_ctor(void* a, const char* name, void* b, int size, void* c, int d, void* e, int f, void* g, int h, void* i, long long j, void* k, int l);  // 140ab1660

extern "C" void* sub_1400e21c0(void) {
    return hkClass_ctor(
        (void*)DAT_143272470,
        (const char*)"hkxMaterial",
        (void*)DAT_143271de0,
        0xB0,
        (void*)0,
        0,
        (void*)DAT_141a13790,
        2,
        (void*)DAT_141a138e0,
        9,
        (void*)0,
        0,
        (void*)0,
        1);
}
