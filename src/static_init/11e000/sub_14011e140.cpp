// name: ArrayDestroy_0x170  // src: GUESS (confidence: medium) (loops over [a1,a2 in 0x170 strides, calling one per-element routine, like an array destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14011e140: for each 0x170-byte element in [a1,a2), call sub_1415bdb80(elem)
extern "C" void MarketplaceContent_dtor_bdb80(char* self) noexcept;  // 1415bdb80

extern "C" void sub_14011e140(char* rangeBegin /* src: GUESS (high) */, char* rangeEnd /* src: GUESS (high) */) {
    if (rangeBegin != rangeEnd) {
        char* cursor = rangeBegin;
        do {
            MarketplaceContent_dtor_bdb80(cursor);
            cursor += 0x170;
        } while (cursor != rangeEnd);
    }
}
