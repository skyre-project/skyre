// name: BSSynchronizedClipGenerator_getVtable  // src: EXE (hkTypeInfo record 143266870 "BSSynchronizedClipGenerator": its vtable comes from this function)
// sub_140bb0470: allocates a 39-qword stack buffer, calls sub_140bb0630(buf, 0), returns buf[0].
extern "C" void BSSynchronizedClipGenerator_ctor_b0630(void*, unsigned int);  // 140bb0630

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140bb0470() {
    unsigned long long generator[39];
    BSSynchronizedClipGenerator_ctor_b0630(generator, 0);
    return (long long)generator[0];
}
