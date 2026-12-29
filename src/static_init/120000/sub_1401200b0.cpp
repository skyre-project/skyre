// name: CopyConstructRange  // src: GUESS (confidence: medium) (loops 0x170-byte records from [a1,a2 into a3, calling a per-element copy-constructor and returning t)
// sub_1401200b0: for each 0x170-byte record in [a1,a2), call sub_14011e4b0(dst, rec) and advance dst; returns dst.
extern "C" char* MarketplaceContent_ctor(char* self, const char* src);  // 14011e4b0

extern "C" char* sub_1401200b0(char* a1, char* a2, char* object /* src: GUESS (low) */, void* allocator /* src: GUESS (medium) */) {
    char* i = a1;
    if (a1 != a2) {
        do {
            MarketplaceContent_ctor(object, i);
            object += 0x170;
            i += 0x170;
        } while (i != a2);
    }
    return object;
}
