// name: hkpCompressedMeshShape_getVtable  // src: EXE (hkTypeInfo record 143338d30 "hkpCompressedMeshShape": its vtable comes from this function)
// sub_1410d0b00: calls sub_1410e6e20(buf, 0) on a 39-qword stack buffer and returns buf[0].
extern "C" void hkpCompressedMeshShape_ctor_e6e20(void*, int);  // 1410e6e20

extern "C" long long sub_1410d0b00(void) {
    long long v1[39];
    hkpCompressedMeshShape_ctor_e6e20(v1, 0);
    return v1[0];
}
