// name: hkpGravityGun_getVtable  // src: EXE (hkTypeInfo record 143266280 "hkpGravityGun": its vtable comes from this function)
// sub_140b9c8d0: zero-arg call filling a 17-qword local buffer, returns buf[0]
extern "C" void hkpGravityGun_ctor_a77e0(void* p, int n);  // 140ba77e0

extern "C" long long sub_140b9c8d0() {
    long long v1[17];
    hkpGravityGun_ctor_a77e0(v1, 0);
    return v1[0];
}
