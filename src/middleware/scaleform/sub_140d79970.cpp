// name: GFxStream::ReadUInt1  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.655, 1 matched callees agree; declared unsigned int GFxStream::ReadUInt1(void))
// Reads one bit from the bit-stream reader at self (cached byte +0x28, bit count +0x29, pos +0x4c, limit +0x50, buffer +0x60).
#include "types/GFxStream.h"
extern "C" bool GFxStream_PopulateBuffer(GFxStream* self, int need);  // 140d78540

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140d79970(GFxStream* self) {
    unsigned char bc = self->UnusedBits;
    if (bc) {
        unsigned int bufferedByte = self->CurrentByte;
        unsigned char bitsRemaining = bc - 1;
        self->UnusedBits = bitsRemaining;
        self->CurrentByte = bufferedByte & ((1u << bitsRemaining) - 1);
        return bufferedByte >> bitsRemaining;
    }
    unsigned int pos = self->Pos;
    int avail = self->DataSize - (int)pos;
    self->UnusedBits = 0;
    if (avail < 1) {
        GFxStream_PopulateBuffer(self, 1);
        pos = self->Pos;
    }
    unsigned int bitValue = *(unsigned char*)(pos + (char*)self->pBuffer);
    self->Pos = pos + 1;
    self->UnusedBits = 7;
    self->CurrentByte = bitValue & 0x7F;
    return bitValue >> 7;
}
