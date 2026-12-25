// name: DestroyElements  // src: GUESS (confidence: low) (loops over 0xF8-byte elements in [begin, end, calling a per-element destructor on each)
// Destroys an array of 0xF8-byte elements in [begin, end) by calling sub_1415bfad0 on each.
extern "C" void MarketplaceContentCollection_dtor_bfad0(char* self) noexcept;  // 1415bfad0

extern "C" void sub_14011f830(char* begin, char* end) {
    if (begin != end) {
        char* p = begin;
        do {
            MarketplaceContentCollection_dtor_bfad0(p);
            p += 0xF8;
        } while (p != end);
    }
}
