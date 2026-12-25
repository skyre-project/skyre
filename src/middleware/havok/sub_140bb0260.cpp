// name: BSDirectAtModifier_getVtable  // src: EXE (hkTypeInfo record 1432669f0 "BSDirectAtModifier": its vtable comes from this function)
// sub_140bb0260: zero-arg call into sub_140bb6680 on a 29-qword stack buffer; returns buf[0]
extern "C" void BSDirectAtModifier_ctor_b6680(void* out, int flag);  // 140bb6680

extern "C" long long sub_140bb0260() {
    long long v1[29];
    BSDirectAtModifier_ctor_b6680(v1, 0);
    return v1[0];
}
