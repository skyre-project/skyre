// name: hkbSequence_getVtable  // src: EXE (hkTypeInfo record 14325fa40 "hkbSequence": its vtable comes from this function)
// sub_140ae6d50: zero-flag call filling a stack buffer; returns its first qword.
extern "C" void hkbSequence_ctor_e0040(void* out, int flag);  // 140ae0040

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140ae6d50() {
    long long scratch[33];
    hkbSequence_ctor_e0040(scratch, 0);
    return scratch[0];
}
