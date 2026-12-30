// name: hkpAabbPhantom_getVtable  // src: EXE (hkTypeInfo record 143264cd0 "hkpAabbPhantom": its vtable comes from this function)
extern "C" void hkpAabbPhantom_ctor_51560(void* out, int flags);  // 140b51560

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_140b52c70() {
    unsigned long long ctorBuf[39];
    hkpAabbPhantom_ctor_51560(ctorBuf, 0);
    return ctorBuf[0];
}
