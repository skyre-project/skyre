// name: RegisterHkpCenterOfMassChangerModifierConstraintAtomType  // src: GUESS (confidence: medium) (static initializer passes the class-name string and size 0x50 to a registration helper)
// sub_1400dff50: calls sub_140ab1660 to register "hkpCenterOfMassChangerModifierConstraintAtom" (size 0x50, stack args zeroed except vtable ptr and 2).
extern "C" char DAT_1432709d0[];
extern "C" char DAT_143270fc0[];
extern "C" char DAT_141a0fc88[];
extern "C" char DAT_141a0e1e0[];
extern "C" long long hkClass_ctor(void* a, const char* name, void* b, int size, long long c, int d, long long e, int f, void* g, int h, long long i, long long j, int k, int l);  // 140ab1660

extern "C" long long sub_1400dff50() {
    return hkClass_ctor((void*)DAT_1432709d0, (const char*)DAT_141a0fc88, (void*)DAT_143270fc0, 0x50,
                         0LL, 0, 0LL, 0, (void*)DAT_141a0e1e0, 2, 0LL, 0LL, 0, 0);
}
