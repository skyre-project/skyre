// name: hkbGeneratorOutput_GetMaskSize  // src: GUESS (confidence: medium) (the bytes of a valid mask for n elements, in 16-byte steps)
// Computes the 16-byte aligned byte size for (bitCount + 8) bits.
extern "C" unsigned int sub_140aedb60(int bitCount /* src: GUESS (high) */) {
    return (((bitCount + 8) / 8) + 15) & ~15;
}
