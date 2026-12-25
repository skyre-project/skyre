// name: hkxMesh_getVtable  // src: EXE (hkTypeInfo record 143272bc0 "hkxMesh": its vtable comes from this function)
// sub_140c49760: zero-init call into local 7-qword buffer, return buf[0]
extern "C" void** hkxMesh_ctor(void** a);  // 140ca41d0

extern "C" long long sub_140c49760(void) {
    long long v[7];
    ((void** (*)(void*, int))hkxMesh_ctor)(v, 0);
    return v[0];
}
