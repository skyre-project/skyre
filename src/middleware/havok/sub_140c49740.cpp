// name: hkxMaterialShaderSet_getVtable  // src: EXE (hkTypeInfo record 143272640 "hkxMaterialShaderSet": its vtable comes from this function)
// sub_140c49740: zero-init 5-slot buffer, call sub_140ca35d0(buf, 0), return buf[0]
extern "C" void** hkxMaterialShaderSet_ctor(void** a);  // 140ca35d0

extern "C" void* sub_140c49740() {
    void* v1[5];
    ((void** (*)(void**, int))hkxMaterialShaderSet_ctor)(v1, 0);
    return v1[0];
}
