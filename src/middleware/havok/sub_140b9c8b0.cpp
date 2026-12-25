// name: hkpFirstPersonGun_getVtable  // src: EXE (hkTypeInfo record 143265d40 "hkpFirstPersonGun": its vtable comes from this function)
// sub_140b9c8b0: zero-arg wrapper; calls sub_140ba6ad0(buf, 0) on a 9-qword local and returns buf[0].
extern "C" void hkpFirstPersonGun_ctor_a6ad0(void*, int);  // 140ba6ad0

extern "C" long long sub_140b9c8b0() {
    unsigned long long v[9];
    hkpFirstPersonGun_ctor_a6ad0(v, 0);
    return (long long)v[0];
}
