// name: hkbClipGenerator_getVtable  // src: EXE (hkTypeInfo record 14325cf80 "hkbClipGenerator": its vtable comes from this function)
extern "C" void hkbClipGenerator_ctor_eb630(void* out, unsigned int zero);  // 140aeb630

// Calls sub_140aeb630 on a 35-qword stack buffer with 0 and returns its first qword.
extern "C" unsigned long long sub_140ae5e80(void) {
    unsigned long long v1[35];
    hkbClipGenerator_ctor_eb630(v1, 0);
    return v1[0];
}
