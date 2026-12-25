// name: hkpMeshShape_getVtable  // src: EXE (hkTypeInfo record 143271570 "hkpMeshShape": its vtable comes from this function)
// sub_140c2cce0: calls sub_140c567d0(buf, 0) on a 17-qword scratch buffer and returns buf[0].
extern "C" void hkpMeshShape_ctor_567d0(void*, int);  // 140c567d0

extern "C" long long sub_140c2cce0() {
    unsigned long long v[17];
    hkpMeshShape_ctor_567d0(v, 0);
    return (long long)v[0];
}
