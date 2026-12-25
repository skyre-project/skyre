// name: hkpMountedBallGun_getVtable  // src: EXE (hkTypeInfo record 1432657e0 "hkpMountedBallGun": its vtable comes from this function)
// sub_140b9c930: calls sub_140ba8360(buf, 0) into a 17-qword local and returns buf[0].
extern "C" void hkpMountedBallGun_ctor_a8360(void*, int);  // 140ba8360

extern "C" unsigned long long sub_140b9c930() {
    unsigned long long v[17];
    hkpMountedBallGun_ctor_a8360(v, 0);
    return v[0];
}
