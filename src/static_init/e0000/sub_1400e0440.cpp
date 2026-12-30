// name: hkpModifierConstraintAtom_RegisterClass  // src: GUESS (confidence: medium) (passes the "hkpModifierConstraintAtom" string, size 0x30, and a parent-class pointer to a registrati)
extern "C" char DAT_143270fc0[];
extern "C" char DAT_143270c50[];
extern "C" char off_141a0dfb0[];
extern "C" __int64 hkClass_ctor(void* self, const char* a2, void* a3, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660

extern "C" __int64 sub_1400e0440() {
    return hkClass_ctor(DAT_143270fc0, "hkpModifierConstraintAtom", DAT_143270c50, 0x30,
                         0, 0, 0, 0, off_141a0dfb0, 4, 0, 0, 0, 0);
}
