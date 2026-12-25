// name: hkbSequence_getVtable  // src: EXE (hkTypeInfo record 14325fa40 "hkbSequence": its vtable comes from this function)
// sub_140ae6d50: zero-flag call filling a stack buffer; returns its first qword.
extern "C" void hkbSequence_ctor_e0040(void* out, int flag);  // 140ae0040

extern "C" long long sub_140ae6d50() {
    long long v1[33];
    hkbSequence_ctor_e0040(v1, 0);
    return v1[0];
}
