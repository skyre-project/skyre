// name: hkbCharacter_getVtable  // src: EXE (hkTypeInfo record 14325c040 "hkbCharacter": its vtable comes from this function)
// sub_140ae5d60: allocates a 0xA8-byte stack buffer, calls sub_140ad8150(buf, 0), returns buf[0].
extern "C" void hkbCharacter_ctor_d8150(void* p, int flags);  // 140ad8150

extern "C" unsigned long long sub_140ae5d60(void) {
    unsigned long long v1[21];
    hkbCharacter_ctor_d8150(v1, 0);
    return v1[0];
}
