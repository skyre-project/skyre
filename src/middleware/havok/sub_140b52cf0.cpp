// name: hkpCachingShapePhantom_getVtable  // src: EXE (hkTypeInfo record 143264d50 "hkpCachingShapePhantom": its vtable comes from this function)
// sub_140b52cf0: allocate 0x1C8-byte out buffer on stack, call sub_140b515d0(buf, 0), return buf[0].
extern "C" void hkpCachingShapePhantom_ctor_515d0(void* out, int flags);  // 140b515d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b52cf0() {
    unsigned long long ctorBuf[57];
    hkpCachingShapePhantom_ctor_515d0(ctorBuf, 0);
    return ctorBuf[0];
}
