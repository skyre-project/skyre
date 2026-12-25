// name: hkpBallSocketChainData_getVtable  // src: EXE (hkTypeInfo record 143263c50 "hkpBallSocketChainData": its vtable comes from this function)
// sub_140b52ca0: zero-flag call into sub_140b76d70 on an 11-qword stack buffer, returns buf[0].
extern "C" void hkpBallSocketChainData_ctor_76d70(void* out, int flag);  // 140b76d70

extern "C" long long sub_140b52ca0() {
    long long v1[11];
    hkpBallSocketChainData_ctor_76d70(v1, 0);
    return v1[0];
}
