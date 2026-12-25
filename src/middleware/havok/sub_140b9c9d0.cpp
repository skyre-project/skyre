// name: hkpProjectileGun_getVtable  // src: EXE (hkTypeInfo record 1432660c0 "hkpProjectileGun": its vtable comes from this function)
// sub_140b9c9d0: calls sub_140ba8c30(buf, 0) on a 15-qword stack buffer and returns buf[0].
extern "C" void hkpProjectileGun_ctor_a8c30(void*, int);  // 140ba8c30

extern "C" __int64 sub_140b9c9d0() {
    unsigned long long v1[15];
    hkpProjectileGun_ctor_a8c30(v1, 0);
    return (__int64)v1[0];
}
