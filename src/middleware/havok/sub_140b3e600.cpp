// name: hkpMoppBvTreeShape_getVtable  // src: EXE (hkTypeInfo record 143261c10 "hkpMoppBvTreeShape": its vtable comes from this function)
// sub_140b3e600: calls sub_140b3d910 on a 15-qword local buffer and returns its first qword.
extern "C" void hkpMoppBvTreeShape_ctor_3d910(void* buf, int flags);  // 140b3d910

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b3e600() {
    unsigned long long shapeBuf[15];
    hkpMoppBvTreeShape_ctor_3d910(shapeBuf, 0);
    return (long long)shapeBuf[0];
}
