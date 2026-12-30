// name: UninitializedCopyRecords  // src: GUESS (confidence: medium) (loops over 0x170-byte records, calls a per-element copy helper into the destination, returns the adv)
// sub_140120240: for each 0x170-byte record in [a1,a2), call sub_14011e4b0(dst, rec) and advance dst; returns dst.
extern "C" char* MarketplaceContent_ctor(char* self, const char* src);  // 14011e4b0

extern "C" char* sub_140120240(char* srcBegin /* src: GUESS (medium) */, char* srcEnd /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, void* allocator /* src: GUESS (medium) */) {
    try {
        for (char* i = srcBegin; i != srcEnd; i += 0x170) {
            MarketplaceContent_ctor(object, i);
            object += 0x170;
        }
    } catch (...) {
        throw;
    }
    return object;
}
