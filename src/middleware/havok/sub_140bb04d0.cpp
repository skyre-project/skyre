// name: BSiStateTaggingGenerator_getVtable  // src: EXE (hkTypeInfo record 143266770 "BSiStateTaggingGenerator": its vtable comes from this function)
// sub_140bb04d0: zero-arg init into a 13-qword stack buffer via sub_140bb55d0, returns buf[0]
extern "C" void BSiStateTaggingGenerator_ctor(void* p, int flag);  // 140bb55d0

extern "C" __int64 sub_140bb04d0(void) {
    unsigned long long v1[13];
    BSiStateTaggingGenerator_ctor(v1, 0);
    return (__int64)v1[0];
}
