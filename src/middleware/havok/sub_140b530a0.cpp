// name: hkpWorldCinfo_getVtable  // src: EXE (hkTypeInfo record 143265190 "hkpWorldCinfo": its vtable comes from this function)
// sub_140b530a0: zero-flag call into sub_140b4e330 on a 33-qword stack buffer, returns buf[0]
extern "C" void hkpWorldCinfo_ctor_4e330(void* out, int flag);  // 140b4e330

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b530a0() {
    long long ctorBuf[33];
    hkpWorldCinfo_ctor_4e330(ctorBuf, 0);
    return ctorBuf[0];
}
