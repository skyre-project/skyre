// name: GFxStream::ReadUInt  // src: GUESS (confidence: high) (reads a number of this many bits, the highest first; ReadRect calls it)
// Reads a number that has any number of bits; the highest bit comes first.
#include "gfx_stream.h"

extern "C" unsigned sub_140d79a00(gfx::Stream* self, int numBits) {
    constexpr int kBitsOfByte = 8;
    unsigned value = 0;
    int bitsToRead = numBits;
    while (bitsToRead > 0) {
        const int unusedBits = self->unusedBits;
        if (unusedBits == 0) {
            self->currentByte = self->NextByte();
            self->unusedBits = kBitsOfByte;
        } else if (bitsToRead >= unusedBits) {
            bitsToRead -= unusedBits;
            value |= self->currentByte << bitsToRead;
            self->unusedBits = 0;
        } else {
            const int bitsLeft = unusedBits - bitsToRead;
            value |= self->currentByte >> bitsLeft;
            self->currentByte &= (1 << bitsLeft) - 1;
            self->unusedBits = (unsigned char)bitsLeft;
            bitsToRead = 0;
        }
    }
    return value;
}
