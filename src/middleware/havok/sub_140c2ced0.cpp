// name: hkpStorageExtendedMeshShape_getVtable  // src: EXE (hkTypeInfo record 1432719b0 "hkpStorageExtendedMeshShape": its vtable comes from this function)
// sub_140c2ced0: allocate 0x178-byte stack buffer, call sub_140c2a360(buf, 0), return buf[0]
extern "C" void hkpStorageExtendedMeshShape_ctor_2a360(void* p, int flag);  // 140c2a360

extern "C" unsigned long long sub_140c2ced0(void) {
    unsigned long long v[47];
    hkpStorageExtendedMeshShape_ctor_2a360(v, 0);
    return v[0];
}
