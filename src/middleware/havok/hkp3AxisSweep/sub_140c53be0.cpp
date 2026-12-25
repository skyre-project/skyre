// name: ByteSwapWords12  // src: GUESS (confidence: low) (leaf routine in the hkp3AxisSweep area that reverses the byte order of a 12-byte record of three 32-bit words; the enclosing caller is not known)
// sub_140c53be0: reverses the bytes of each of the three 32-bit words at the given address, in place (an endian swap of 12 bytes).

namespace {

// Swaps two bytes in place.
__forceinline void SwapBytes(unsigned char* a, unsigned char* b) {
    const unsigned char t = *a;
    *a = *b;
    *b = t;
}

// Reverses the four bytes of one 32-bit word at the given offset.
__forceinline void ReverseWord(unsigned char* word) {
    SwapBytes(word + 0, word + 3);
    SwapBytes(word + 1, word + 2);
}

}  // namespace

extern "C" void sub_140c53be0(unsigned char* data /* src: GUESS (high) (12-byte record of three 32-bit words, reversed in place) */) {
    ReverseWord(data + 0);
    ReverseWord(data + 4);
    ReverseWord(data + 8);
}
