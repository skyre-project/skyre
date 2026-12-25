// name: hkpStorageMeshShapeSubpartStorage_getVtable  // src: EXE (hkTypeInfo record 1432715f0 "hkpStorageMeshShapeSubpartStorage": its vtable comes from this function)
// sub_140c2cd20: allocates a 15-qword local, calls sub_140c28e10 on it, returns its first qword.
extern "C" void** hkpStorageMeshShape_SubpartStorage_ctor(void** a);  // 140c28e10

extern "C" unsigned long long sub_140c2cd20(void) {
    unsigned long long v[15];
    hkpStorageMeshShape_SubpartStorage_ctor((void**)v);
    return v[0];
}
