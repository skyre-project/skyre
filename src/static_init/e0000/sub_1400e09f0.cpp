// name: hkpStiffSpringConstraintAtom_RegisterType  // src: GUESS (confidence: medium) (passes the class name string to sub_140ab1660 and returns its result; static-init folder)
// Registers hkpStiffSpringConstraintAtom type info via sub_140ab1660 (14-arg call, result passed through).
extern "C" char DAT_143271100[];
extern "C" char DAT_143270c50[];
extern "C" char off_141a0d9e8[];
extern "C" void* hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660

extern "C" void* sub_1400e09f0(void) {
    return hkClass_ctor(
        (void*)DAT_143271100,
        "hkpStiffSpringConstraintAtom",
        (void*)DAT_143270c50,
        8,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)off_141a0d9e8,
        1,
        (void*)0,
        (void*)0,
        0,
        0);
}
