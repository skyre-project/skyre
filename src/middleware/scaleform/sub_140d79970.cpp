// name: GFxStream::ReadUInt1  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.655, 1 matched callees agree; declared unsigned int GFxStream::ReadUInt1(void))
// Reads one bit from the bit-stream reader at self (cached byte +0x28, bit count +0x29, pos +0x4c, limit +0x50, buffer +0x60).
#include "types/Struct_140d271d0.h"
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140d79970(Struct_140d271d0* self) {
    unsigned char bc = self->unk29;
    if (bc) {
        unsigned int bufferedByte = self->unk28;
        unsigned char bitsRemaining = bc - 1;
        self->unk29 = bitsRemaining;
        self->unk28 = bufferedByte & ((1u << bitsRemaining) - 1);
        return bufferedByte >> bitsRemaining;
    }
    unsigned int pos = self->unk4C;
    int avail = self->unk50 - (int)pos;
    self->unk29 = 0;
    if (avail < 1) {
        GFxStream_PopulateBuffer(self, 1);
        pos = self->unk4C;
    }
    unsigned int bitValue = *(unsigned char*)(pos + (char*)self->unk60);
    self->unk4C = pos + 1;
    self->unk29 = 7;
    self->unk28 = bitValue & 0x7F;
    return bitValue >> 7;
}
