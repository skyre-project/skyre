// name: hkpCylinderShape_getVtable  // src: EXE (hkTypeInfo record 143261f60 "hkpCylinderShape": its vtable comes from this function)
// sub_140b3e5a0: zero-arg wrapper; calls sub_140b43ae0(buf,0) on a local buffer and returns buf[0].
extern "C" void hkpCylinderShape_ctor_43ae0(void* out, int flag);  // 140b43ae0

extern "C" unsigned long long sub_140b3e5a0() {
    unsigned long long v1[15];
    hkpCylinderShape_ctor_43ae0(v1, 0);
    return v1[0];
}
