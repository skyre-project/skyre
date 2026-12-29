// name: BSGraphics_UpdatePackedSlotState  // src: GUESS (confidence: low) (packs a 32-bit slot value into a 64-bit word, sets a dirty bit, increments the slot by delta; no cal)
#include "skd_ints.h"
// sub_14101a940: bit-field update of a packed 64-bit word from a 32-bit slot pair; returns a6 or fallback.

extern "C" unsigned __int64 sub_14101a940(
    u64 fallback /* src: GUESS (low) */,
    unsigned int* outValue /* src: GUESS (medium) */,
    unsigned int* slotPair /* src: GUESS (medium) */,
    u64* packedWord /* src: GUESS (medium) */,
    int shift /* src: GUESS (medium) */,
    unsigned int delta /* src: GUESS (medium) */,
    unsigned int flags /* src: GUESS (medium) */) {
    unsigned int slotIndex = (flags >> shift) & 1u;  // src: GUESS (medium)
    if (fallback || slotIndex) {
        unsigned int* slotPtr = slotPair + slotIndex;  // src: GUESS (medium)
        unsigned int slotValue = *slotPtr;  // src: GUESS (medium)
        *outValue = slotValue;
        unsigned __int64 packed = *packedWord;  // src: GUESS (medium)
        unsigned __int64 updated;  // src: GUESS (medium)
        if (shift)
            updated = ((unsigned __int64)slotValue << (4 * (unsigned char)shift + 2)) | (packed & ~(0xFULL << (4 * (unsigned char)shift + 4)));
        else
            updated = packed;
        // bit 44+shift (+10 for slot 1) marks the update in the packed word
        *packedWord = updated | (0x100000000000ULL << (shift + 0xA * slotIndex));
        *slotPtr += delta;
        return delta;  // src: GUESS (low)
    }
    return fallback;
}
