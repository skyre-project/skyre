// name: hkxMaterialShaderSet_getVtable  // src: EXE (hkTypeInfo record 143272640 "hkxMaterialShaderSet": its vtable comes from this function)
// sub_140c49740: zero-init 5-slot buffer, call sub_140ca35d0(buf, 0), return buf[0]
extern "C" void** hkxMaterialShaderSet_ctor(void** a);  // 140ca35d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c49740() {
    void* storage[5];
    ((void** (*)(void**, int))hkxMaterialShaderSet_ctor)(storage, 0);
    return storage[0];
}
