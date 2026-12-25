// name: DestroyElementRange  // src: GUESS (confidence: low) (loops begin-to-end over 0x170-byte elements calling one per-element routine, no return value)
// sub_14011d4f0: if begin != end, call sub_1415bdb80 on each 0x170-byte element from begin up to end.
extern "C" void MarketplaceContent_dtor_bdb80(char* self) noexcept;  // 1415bdb80

extern "C" void sub_14011d4f0(void* allocator /* src: GUESS (medium) */, char* a2, char* a3) {
    (void)allocator;
    if (a2 != a3) {
        char* p = a2;
        do {
            MarketplaceContent_dtor_bdb80(p);
            p += 0x170;
        } while (p != a3);
    }
}
