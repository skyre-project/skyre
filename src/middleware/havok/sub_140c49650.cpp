// name: hkxEnvironment_getVtable  // src: EXE (hkTypeInfo record 143272250 "hkxEnvironment": its vtable comes from this function)
// sub_140c49650: calls sub_140ca2250(&buf, 0) and returns buf[0].
extern "C" void** hkxEnvironment_ctor(void** a);  // 140ca2250

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_140c49650() {
    void* storage[5];
    ((void** (*)(void**, int))hkxEnvironment_ctor)(storage, 0);
    return (unsigned long long)storage[0];
}
