// name: hkpExtendedMeshShape_getVtable  // src: EXE (hkTypeInfo record 1432717e0 "hkpExtendedMeshShape": its vtable comes from this function)
// sub_140c2ceb0: zero-arg wrapper; calls sub_140c58660 on a 43-qword local buffer and returns buf[0].
extern "C" void hkpExtendedMeshShape_ctor_58660(void* p, int v);  // 140c58660

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_140c2ceb0() {
    unsigned long long storage[43];
    hkpExtendedMeshShape_ctor_58660(storage, 0);
    return storage[0];
}
