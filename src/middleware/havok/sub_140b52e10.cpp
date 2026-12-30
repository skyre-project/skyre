// name: hkpEntity_getVtable  // src: EXE (hkTypeInfo record 143264800 "hkpEntity": its vtable comes from this function)
// sub_140b52e10: calls sub_140b4b930(buf, 0) on a 91-qword stack buffer and returns buf[0].
extern "C" void hkpEntity_ctor_4b930(void* p, int flag);  // 140b4b930

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b52e10() {
    unsigned long long ctorBuf[91];
    hkpEntity_ctor_4b930(ctorBuf, 0);
    return ctorBuf[0];
}
