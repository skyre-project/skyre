// name: hkbCharacterSetup_getVtable  // src: EXE (hkTypeInfo record 14325c190 "hkbCharacterSetup": its vtable comes from this function)
// sub_140ae5e00: calls sub_140b000c0(buf, 0) on a 13-qword stack buffer and returns buf[0].
extern "C" void** hkbCharacterSetup_ctor_000c0(void** a);  // 140b000c0

extern "C" long long sub_140ae5e00(void) {
    void* v[13];
    ((void** (*)(void**, int))hkbCharacterSetup_ctor_000c0)(v, 0);
    return (long long)v[0];
}
