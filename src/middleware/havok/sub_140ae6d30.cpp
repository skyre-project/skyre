// name: hkbSenseHandleModifier_getVtable  // src: EXE (hkTypeInfo record 14325f3c0 "hkbSenseHandleModifier": its vtable comes from this function)
// sub_140ae6d30: zero-arg wrapper; calls sub_140adffc0(out, 0) on a 29-qword stack buffer and returns out[0].
extern "C" void hkbSenseHandleModifier_ctor_dffc0(void* out, unsigned int flags);  // 140adffc0

extern "C" unsigned long long sub_140ae6d30() {
    unsigned long long v1[29];
    hkbSenseHandleModifier_ctor_dffc0(v1, 0);
    return v1[0];
}
