// name: hkpListShape_getVtable  // src: EXE (hkTypeInfo record 1432619d0 "hkpListShape": its vtable comes from this function)
// sub_140b3e5e0: zero-arg init of 19-qword local via sub_140b40090, returns first qword
extern "C" void hkpListShape_ctor_40090(void* p, int v);  // 140b40090

extern "C" long long sub_140b3e5e0() {
    long long v[19];
    hkpListShape_ctor_40090(v, 0);
    return v[0];
}
