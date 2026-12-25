// name: hkpExtendedMeshShapeSubpart_RegisterTypeInfo  // src: GUESS (confidence: medium) (static initializer passes class name string and size 0x28 to a type-registration call)
// sub_1400e1030: registers hkpExtendedMeshShapeSubpart type record via sub_140ab1660 (14 args, 10 on stack)
extern "C" char DAT_1432716a0[];
extern "C" char DAT_141a11570[];
extern "C" char DAT_141a11448[];
extern "C" char DAT_1420c7570[];

extern "C" __int64 hkClass_ctor(void*, const char*, void*, int, __int64, __int64, __int64, int, void*, int, void*, __int64, int, int);  // 140ab1660

extern "C" __int64 sub_1400e1030() {
    return hkClass_ctor((void*)DAT_1432716a0,
                         "hkpExtendedMeshShapeSubpart",
                         0,
                         0x28,
                         0,
                         0,
                         0,
                         0,
                         (void*)DAT_1420c7570,
                         8,
                         (void*)DAT_141a11448,
                         0,
                         0,
                         2);
}
