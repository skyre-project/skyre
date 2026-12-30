// name: hkpStiffSpringChainData_getVtable  // src: EXE (hkTypeInfo record 143263ec0 "hkpStiffSpringChainData": its vtable comes from this function)
// sub_140b53020: zero-initialised call to sub_140b782c0 via local out-buffer; returns first qword.
extern "C" void hkpStiffSpringChainData_ctor_782c0(void* out, int flag);  // 140b782c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b53020() {
    unsigned long long ctorBuf[11];
    hkpStiffSpringChainData_ctor_782c0(ctorBuf, 0);
    return (long long)ctorBuf[0];
}
