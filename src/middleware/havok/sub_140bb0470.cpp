// name: BSSynchronizedClipGenerator_getVtable  // src: EXE (hkTypeInfo record 143266870 "BSSynchronizedClipGenerator": its vtable comes from this function)
// sub_140bb0470: allocates a 39-qword stack buffer, calls sub_140bb0630(buf, 0), returns buf[0].
extern "C" void BSSynchronizedClipGenerator_ctor_b0630(void*, unsigned int);  // 140bb0630

extern "C" long long sub_140bb0470() {
    unsigned long long v1[39];
    BSSynchronizedClipGenerator_ctor_b0630(v1, 0);
    return (long long)v1[0];
}
