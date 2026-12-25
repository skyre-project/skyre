// name: BSTweenerModifier_getVtable  // src: EXE (hkTypeInfo record 1432671e0 "BSTweenerModifier": its vtable comes from this function)
// sub_140bb04b0: zero-arg wrapper; calls sub_140bbc050(buf, 0) on a 27-qword stack buffer and returns buf[0].
extern "C" void BSTweenerModifier_ctor_bc050(void* out, int flag);  // 140bbc050

extern "C" unsigned long long sub_140bb04b0() {
    unsigned long long v1[27];
    BSTweenerModifier_ctor_bc050(v1, 0);
    return v1[0];
}
