// name: RegisterHkpSpringActionType  // src: GUESS (confidence: medium) (passes the "hkpSpringAction" string to sub_140ab1660 as a type registration, returns its result)
// sub_1400dc260: registers hkpSpringAction type via sub_140ab1660 (14-arg call, returns its result).
extern "C" char DAT_1432659e0[];
extern "C" char DAT_143262e10[];
extern "C" char DAT_1419f8c30[];
extern "C" char DAT_1419f8e60[];
extern "C" long long hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660

extern "C" long long sub_1400dc260() {
    return hkClass_ctor(
        (void*)DAT_1432659e0,
        "hkpSpringAction",
        (void*)DAT_143262e10,
        0x80,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_1419f8c30,
        8,
        (void*)DAT_1419f8e60,
        (void*)0,
        0,
        0);
}
