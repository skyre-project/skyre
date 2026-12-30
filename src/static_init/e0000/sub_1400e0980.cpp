// name: hkpSoftContactModifierConstraintAtom::RegisterType  // src: GUESS (confidence: medium) (static initializer passes the class name string and size 0x40 to a type-registration call)
// sub_1400e0980: registers hkpSoftContactModifierConstraintAtom type via sub_140ab1660 (14-arg call)
extern "C" void* hkClass_ctor(void* self, const char* a2, void* a3, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_143271330[];
extern "C" char DAT_143270fc0[];
extern "C" char DAT_141a0e0a0[];

extern "C" void* sub_1400e0980(void) {
    return hkClass_ctor((void*)DAT_143271330, "hkpSoftContactModifierConstraintAtom", (void*)DAT_143270fc0, 0x40, (void*)0, 0, (void*)0, 0, (void*)DAT_141a0e0a0, 2, (void*)0, (void*)0, 0, 0);
}
