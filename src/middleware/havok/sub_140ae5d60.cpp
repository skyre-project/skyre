// name: hkbCharacter_getVtable  // src: EXE (hkTypeInfo record 14325c040 "hkbCharacter": its vtable comes from this function)
// sub_140ae5d60: allocates a 0xA8-byte stack buffer, calls sub_140ad8150(buf, 0), returns buf[0].
extern "C" void hkbCharacter_ctor_d8150(void* p, int flags);  // 140ad8150

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_140ae5d60(void) {
    unsigned long long scratch[21];
    hkbCharacter_ctor_d8150(scratch, 0);
    return scratch[0];
}
