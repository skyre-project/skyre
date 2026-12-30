// name: hkbClipGenerator_getVtable  // src: EXE (hkTypeInfo record 14325cf80 "hkbClipGenerator": its vtable comes from this function)
extern "C" void hkbClipGenerator_ctor_eb630(void* out, unsigned int zero);  // 140aeb630

// Calls sub_140aeb630 on a 35-qword stack buffer with 0 and returns its first qword.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_140ae5e80(void) {
    unsigned long long scratch[35];
    hkbClipGenerator_ctor_eb630(scratch, 0);
    return scratch[0];
}
