// name: BSTArray<BSPlatform::BSUserContent>::ConstructRange  // src: GUESS (confidence: high) (call BSPlatform::BSUserContent::BSUserContent on a3 consecutive 0x2A8-byte records starting at (*a1 + a2*0x2A8); returns last call result)
// sub_1412c2190: call sub_14125cd20 on a3 consecutive 0x2A8-byte records starting at (*a1 + a2*0x2A8); returns last call result.
extern "C" __int64 BSPlatform_BSUserContent_ctor_5cd20(void* p);  // 14125cd20

extern "C" __int64 sub_1412c2190(void** a1, unsigned int a2, unsigned int a3) {
    __int64 result;
    if (a3) {
        char* p = (char*)*a1 + (unsigned __int64)a2 * 0x2A8;
        unsigned __int64 n = a3;
        do {
            result = BSPlatform_BSUserContent_ctor_5cd20(p);
            p += 0x2A8;
            --n;
        } while (n);
    }
    return result;
}
