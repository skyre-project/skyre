// name: hkbClientCharacterState_getVtable  // src: EXE (hkTypeInfo record 143339010 "hkbClientCharacterState": its vtable comes from this function)
// sub_1410d24c0: zero-arg wrapper; calls sub_1411042e0(buf, 0) and returns buf[0]
extern "C" void hkbClientCharacterState_ctor_042e0(void*, int);  // 1411042e0
extern "C" long long sub_1410d24c0() {
    long long v[35];
    hkbClientCharacterState_ctor_042e0(v, 0);
    return v[0];
}
