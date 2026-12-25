// name: RegisterHkxNodeSelectionSetType  // src: GUESS (confidence: medium) (tail-calls a registration routine with the "hkxNodeSelectionSet" class-name string and size 0x38)
// sub_1400e2950: static registration thunk for hkxNodeSelectionSet (tail-calls sub_140ab1660)
extern "C" long long hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_143272e60[];
extern "C" char DAT_143271de0[];
extern "C" char DAT_141a12f20[];
extern "C" char DAT_141a15ce0[];

extern "C" long long sub_1400e2950(void) {
    return hkClass_ctor((void*)DAT_143272e60, "hkxNodeSelectionSet", (void*)DAT_143271de0, 0x38,
                         0, 0, 0, 0, (void*)DAT_141a12f20, 2, 0, 0, 0, 0);
}
