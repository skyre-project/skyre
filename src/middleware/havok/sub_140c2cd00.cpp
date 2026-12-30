// name: hkpStorageMeshShape_getVtable  // src: EXE (hkTypeInfo record 143271670 "hkpStorageMeshShape": its vtable comes from this function)
// sub_140c2cd00: call sub_140c28d60(buf, 0) on a 19-qword local and return buf[0]
extern "C" void hkpStorageMeshShape_ctor_28d60(void* out, unsigned int flag);  // 140c28d60

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140c2cd00() {
    unsigned long long storage[19];
    hkpStorageMeshShape_ctor_28d60(storage, 0);
    return storage[0];
}
