// name: BSIStateManagerModifier_getVtable  // src: EXE (hkTypeInfo record 143267330 "BSIStateManagerModifier": its vtable comes from this function)
// sub_140bb0320: zero-inits a 17-qword stack buffer via sub_140bb2a00 and returns its first qword.
extern "C" void BSIStateManagerModifier_ctor_b2a00(void*, int);  // 140bb2a00

extern "C" __int64 sub_140bb0320() {
    unsigned long long v[17];
    BSIStateManagerModifier_ctor_b2a00(v, 0);
    return (__int64)v[0];
}
