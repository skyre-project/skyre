// name: BSBoneSwitchGenerator_getVtable  // src: EXE (hkTypeInfo record 143266570 "BSBoneSwitchGenerator": its vtable comes from this function)
// sub_140bb01c0: zero-arg wrapper; fills a 15-qword stack buffer via sub_140bb3060(buf, 0) and returns buf[0].
extern "C" void BSBoneSwitchGenerator_ctor_b3060(void* out, int flag);  // 140bb3060

extern "C" long long sub_140bb01c0() {
    long long v1[15];
    BSBoneSwitchGenerator_ctor_b3060(v1, 0);
    return v1[0];
}
