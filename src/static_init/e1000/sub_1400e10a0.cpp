// name: hkpExtendedMeshShapeTrianglesSubpart_RegisterTypeInfo  // src: GUESS (confidence: medium) (static init; passes the class name string and size 0xa0 to sub_140ab1660 type registration)
// sub_1400e10a0: registers hkpExtendedMeshShapeTrianglesSubpart type info via sub_140ab1660 (14 args).
extern "C" long long hkClass_ctor(void*, const char*, void*, unsigned, unsigned long long, unsigned,
                                   unsigned long long, unsigned, void*, unsigned, void*,
                                   unsigned long long, unsigned, unsigned);
extern "C" char DAT_1432716f0[];
extern "C" char DAT_1432716a0[];
extern "C" char off_1420c76e0[];
extern "C" char DAT_141a11468[];

extern "C" long long sub_1400e10a0() {
    return hkClass_ctor(DAT_1432716f0, "hkpExtendedMeshShapeTrianglesSubpart", DAT_1432716a0, 0xa0,
                         0ULL, 0u, 0ULL, 0u, off_1420c76e0, 0xbu, DAT_141a11468, 0ULL, 0u, 3u);
}
