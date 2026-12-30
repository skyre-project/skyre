// name: hkbPoseMatchingGenerator_getVtable  // src: EXE (hkTypeInfo record 14325d280 "hkbPoseMatchingGenerator": its vtable comes from this function)
// Calls sub_140adff40 on a 31-qword stack buffer (second arg 0) and returns its first qword.
extern "C" void hkbPoseMatchingGenerator_ctor_dff40(void* out, unsigned int flags);  // 140adff40

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140ae6ab0() {
    long long scratch[31];
    hkbPoseMatchingGenerator_ctor_dff40(scratch, 0);
    return scratch[0];
}
