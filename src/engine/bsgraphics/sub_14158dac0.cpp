// name: BSGraphics_SanitizeStateFlags  // src: GUESS (confidence: low) (masks bits 3, 15 and 24 of a flags word; no callers or names to confirm purpose)
// Mask flags in a 32-bit unsigned integer (clear bit 3 if bit 15 is not set, and clear bit 24).
extern "C" unsigned int sub_14158dac0(unsigned int flags /* src: GUESS (medium) */) {
    unsigned int result = flags & 0xFFFFFFF7u;  // src: GUESS (medium)
    if ((flags & 0x8000u) != 0)
        result = flags;
    return result & 0xFEFFFFFFu;
}
