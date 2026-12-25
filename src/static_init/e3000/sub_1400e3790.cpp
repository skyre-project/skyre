// name: RegisterHkClassEnumItemClass  // src: GUESS (confidence: medium) (static init passes the "hkClassEnumItem" type-name string to a registration-style call with a class-)
// sub_1400e3790: returns sub_140ab1660(&DAT_143273090, "hkClassEnumItem", 0, 0x10, 0, 0, 0, 0, &DAT_141a16350, 2, 0, 0, 0, 0)
extern "C" long long hkClass_ctor(void* a, const char* b, void*, int d, void* e, unsigned f, void* g, unsigned h, void* i, unsigned j, void* k, void* l, unsigned m, unsigned n);  // 140ab1660
extern "C" char DAT_143273090[];
extern "C" char DAT_141a16350[];

extern "C" long long sub_1400e3790() {
    return hkClass_ctor(DAT_143273090, "hkClassEnumItem", 0, 0x10, 0, 0, 0, 0, DAT_141a16350, 2, 0, 0, 0, 0);
}
