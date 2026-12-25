// name: hkMemoryResourceContainer_getVtable  // src: EXE (hkTypeInfo record 143261250 "hkMemoryResourceContainer": its vtable comes from this function)
// sub_140b2f3f0: zero-arg wrapper; fills a 9-qword stack buffer via sub_140b33220(buf, 0) and returns buf[0].
extern "C" void hkMemoryResourceContainer_ctor_33220(void* out, int flag);  // 140b33220

extern "C" long long sub_140b2f3f0() {
    long long v[9];
    hkMemoryResourceContainer_ctor_33220(v, 0);
    return v[0];
}
