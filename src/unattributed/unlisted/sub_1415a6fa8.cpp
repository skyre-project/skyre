// name: __std_reverse_trivially_swappable_1  // src: GUESS (confidence: high) (MSVC STL byte-reversal helper; loop swaps bytes from both ends in place)
// sub_1415a6fa8 -- CRT/STL __std_reverse_trivially_swappable_1: reverse the bytes of [first, last) in place.
// Retail has AVX2 (vpermq/vpshufb, gated on bit 5 of __isa_enabled at 0x1420da474) and SSSE3 (pshufb, bit 2) block
// paths swapping 32/16-byte blocks from both ends before the byte loop; the result is the same byte reversal.
// asm2cpp could not translate it (the AVX2 instructions).
extern "C" void sub_1415a6fa8(char* first /* src: GUESS (high) */, char* last /* src: GUESS (high) */) {
    while (first != last) {
        --last;
        if (first == last) break;
        char c = *first;  // src: GUESS (high) -- byte being swapped
        *first++ = *last;
        *last = c;
    }
}
