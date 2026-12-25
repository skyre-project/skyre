// name: hkbFootIkModifier_getVtable  // src: EXE (hkTypeInfo record 14325e660 "hkbFootIkModifier": its vtable comes from this function)
// sub_140ae63e0: zero-flag call into sub_140adfed0 filling a 33-qword local buffer; returns its first qword.
extern "C" void hkbFootIkModifier_ctor_dfed0(void*, int);  // 140adfed0

extern "C" long long sub_140ae63e0() {
    unsigned long long v[33];
    hkbFootIkModifier_ctor_dfed0(v, 0);
    return v[0];
}
