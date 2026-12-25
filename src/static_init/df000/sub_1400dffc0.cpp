// name: RegisterHkpCogWheelConstraintAtomType  // src: GUESS (confidence: medium) (tail-calls sub_140ab1660 with the hkpCogWheelConstraintAtom class-name string and size 0x10; static-)
// sub_1400dffc0: registers the hkpCogWheelConstraintAtom type record via sub_140ab1660 (tail-style thunk).
extern "C" char DAT_1432713d0[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0dec0[];
extern "C" char str_141a0fb68[];

extern "C" long long hkClass_ctor(void* g, const char* name, void* desc, unsigned size,
                                    void* a5, void* a6, void* a7, unsigned a8,
                                    void* a9, unsigned a10, void* a11, void* a12,
                                    unsigned a13, unsigned a14);

extern "C" long long sub_1400dffc0(void) {
    return hkClass_ctor(DAT_1432713d0, "hkpCogWheelConstraintAtom", DAT_143270c50, 0x10,
                         (void*)0, (void*)0, (void*)0, 0u,
                         DAT_141a0dec0, 6u, (void*)0, (void*)0,
                         0u, 0u);
}
