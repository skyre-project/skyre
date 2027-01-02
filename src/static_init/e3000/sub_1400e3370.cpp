// name: InitHkxVertexDescriptionElementDeclClass  // src: GUESS (confidence: medium) (static init passes the class name string and a 0x10 size to a registration helper, returns its descr)
extern "C" char* hkClass_ctor(char* self, void* a2, void* a3, int size, long long a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_143272d40[];
extern "C" char DAT_1420c8030[];

// sub_1400e3370: returns sub_140ab1660(&DAT_143272d40, "hkxVertexDescriptionElementDecl", 0, 0x10, 0, 0, 0, 0, &DAT_1420c8030, 5, 0, 0, 0, 2)
extern "C" void* sub_1400e3370() {
    return hkClass_ctor(DAT_143272d40, "hkxVertexDescriptionElementDecl", 0, 0x10, 0, 0, 0, 0, DAT_1420c8030, 5, 0, 0, 0, 2);
}
