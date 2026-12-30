// name: hkpBallGun_getVtable  // src: EXE (hkTypeInfo record 1432656e0 "hkpBallGun": its vtable comes from this function)
// sub_140b9c7e0: call sub_140ba7030(buf, 0) on a 15-qword stack buffer and return buf[0].
extern "C" void hkpBallGun_ctor_a7030(void* out, int flag);  // 140ba7030

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b9c7e0() {
    long long gunBuf[15];
    hkpBallGun_ctor_a7030(gunBuf, 0);
    return gunBuf[0];
}
