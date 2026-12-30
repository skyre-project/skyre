// name: hkpPoweredChainData_getVtable  // src: EXE (hkTypeInfo record 143271a80 "hkpPoweredChainData": its vtable comes from this function)
// sub_140c2e2c0: zero-arg wrapper; calls sub_140c362d0(buf, 0) and returns buf[0].
extern "C" void hkpPoweredChainData_ctor_362d0(void* p, int flag);  // 140c362d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140c2e2c0(void) {
    unsigned long long storage[13];
    hkpPoweredChainData_ctor_362d0(storage, 0);
    return (long long)storage[0];
}
