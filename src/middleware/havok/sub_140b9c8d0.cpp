// name: hkpGravityGun_getVtable  // src: EXE (hkTypeInfo record 143266280 "hkpGravityGun": its vtable comes from this function)
// sub_140b9c8d0: zero-arg call filling a 17-qword local buffer, returns buf[0]
extern "C" void hkpGravityGun_ctor_a77e0(void* p, int n);  // 140ba77e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b9c8d0() {
    long long gravBuf[17];
    hkpGravityGun_ctor_a77e0(gravBuf, 0);
    return gravBuf[0];
}
