// name: hkpCylinderShape_getVtable  // src: EXE (hkTypeInfo record 143261f60 "hkpCylinderShape": its vtable comes from this function)
// sub_140b3e5a0: zero-arg wrapper; calls sub_140b43ae0(buf,0) on a local buffer and returns buf[0].
extern "C" void hkpCylinderShape_ctor_43ae0(void* out, int flag);  // 140b43ae0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_140b3e5a0() {
    unsigned long long shapeBuf[15];
    hkpCylinderShape_ctor_43ae0(shapeBuf, 0);
    return shapeBuf[0];
}
