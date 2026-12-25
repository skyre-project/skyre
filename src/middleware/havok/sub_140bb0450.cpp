// name: BSSpeedSamplerModifier_getVtable  // src: EXE (hkTypeInfo record 1432670e0 "BSSpeedSamplerModifier": its vtable comes from this function)
// Calls sub_140bbb970 with a local 13-qword out-buffer and returns its first qword.
extern "C" void BSSpeedSamplerModifier_ctor_bb970(void* out, int flag);  // 140bbb970

extern "C" unsigned long long sub_140bb0450() {
    unsigned long long v1[13];
    BSSpeedSamplerModifier_ctor_bb970(v1, 0);
    return v1[0];
}
