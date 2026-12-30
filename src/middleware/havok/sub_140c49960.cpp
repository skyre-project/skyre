// name: hkxVertexBuffer_getVtable  // src: EXE (hkTypeInfo record 143272d10 "hkxVertexBuffer": its vtable comes from this function)
// sub_140c49960: zero-arg wrapper; calls sub_140ca3780(buf, 0) and returns buf[0].
extern "C" void hkxVertexBuffer_ctor(void* out, int flag);  // 140ca3780

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140c49960() {
    unsigned long long storage[19];
    hkxVertexBuffer_ctor(storage, 0);
    return (long long)storage[0];
}
