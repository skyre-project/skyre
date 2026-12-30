// name: hkpStorageExtendedMeshShapeShapeSubpartStorage_getVtable  // src: EXE (hkTypeInfo record 143271930 "hkpStorageExtendedMeshShapeShapeSubpartStorage": its vtable comes from this function)
// sub_140c2cf10: calls sub_140c2a540 on a 9-qword stack buffer and returns its first qword.
extern "C" void** hkpStorageExtendedMeshShape_ShapeSubpartStorage_ctor(void** a);  // 140c2a540

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140c2cf10() {
    void* storage[9];
    hkpStorageExtendedMeshShape_ShapeSubpartStorage_ctor(storage);
    return (long long)storage[0];
}
