// name: hkxVertexBuffer_getVtable  // src: EXE (hkTypeInfo record 143272d10 "hkxVertexBuffer": its vtable comes from this function)
// sub_140c49960: zero-arg wrapper; calls sub_140ca3780(buf, 0) and returns buf[0].
extern "C" void hkxVertexBuffer_ctor(void* out, int flag);  // 140ca3780

extern "C" long long sub_140c49960() {
    unsigned long long v1[19];
    hkxVertexBuffer_ctor(v1, 0);
    return (long long)v1[0];
}
