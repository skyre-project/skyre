// name: hkpBallGun_getVtable  // src: EXE (hkTypeInfo record 1432656e0 "hkpBallGun": its vtable comes from this function)
// sub_140b9c7e0: call sub_140ba7030(buf, 0) on a 15-qword stack buffer and return buf[0].
extern "C" void hkpBallGun_ctor_a7030(void* out, int flag);  // 140ba7030

extern "C" long long sub_140b9c7e0() {
    long long v1[15];
    hkpBallGun_ctor_a7030(v1, 0);
    return v1[0];
}
