// name: hkpStorageExtendedMeshShapeMeshSubpartStorage_getVtable  // src: EXE (hkTypeInfo record 1432718b0 "hkpStorageExtendedMeshShapeMeshSubpartStorage": its vtable comes from this function)
// sub_140c2cef0: zero-arg wrapper; calls sub_140c2a520 on a 19-qword stack buffer and returns its first qword.
extern "C" void** hkpStorageExtendedMeshShape_MeshSubpartStorage_ctor(void** a);  // 140c2a520

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140c2cef0() {
    void* storage[19];
    hkpStorageExtendedMeshShape_MeshSubpartStorage_ctor(storage);
    return (long long)storage[0];
}
