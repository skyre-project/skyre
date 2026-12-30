// name: DestroyObjectRange  // src: GUESS (confidence: low) (loops over 0x170-byte elements from a1 to a2, calling a per-element method)
extern "C" void MarketplaceContent_dtor_bdb80(char* self) noexcept;  // 1415bdb80

extern "C" void sub_14011f870(char* rangeBegin /* src: GUESS (high) */, char* rangeEnd /* src: GUESS (high) */) {
    if (rangeBegin != rangeEnd) {
        char* p = rangeBegin;
        do {
            MarketplaceContent_dtor_bdb80(p);
            p += 0x170;
        } while (p != rangeEnd);
    }
}
