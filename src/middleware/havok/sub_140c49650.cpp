// name: hkxEnvironment_getVtable  // src: EXE (hkTypeInfo record 143272250 "hkxEnvironment": its vtable comes from this function)
// sub_140c49650: calls sub_140ca2250(&buf, 0) and returns buf[0].
extern "C" void** hkxEnvironment_ctor(void** a);  // 140ca2250

extern "C" unsigned long long sub_140c49650() {
    void* v1[5];
    ((void** (*)(void**, int))hkxEnvironment_ctor)(v1, 0);
    return (unsigned long long)v1[0];
}
