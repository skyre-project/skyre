// name: GFxStream::ReadCxformRgba  // src: GUESS (confidence: medium) (reads flags and bit widths, then factors and added values of a colour transform with alpha)
// locals: src: GUESS (confidence: medium) (named from their use)
// Decodes bit-packed signed/unsigned float fields from a bit reader into a float[8] output (sub_140d789a0).
#include "types/Struct_140d271d0.h"
extern "C" int GFxStream_ReadUInt1(Struct_140d271d0* self);  // 140d79970
extern "C" int GFxStream_ReadUInt(Struct_140d271d0* self, int nbits);  // 140d79a00

extern "C" int sub_140d789a0(Struct_140d271d0* self, float* pcxform /* src: GUESS (medium) */) {
    self->unusedBitCount = 0;
    int uInt = GFxStream_ReadUInt1(self);
    int hasAlpha = GFxStream_ReadUInt1(self);
    unsigned bitcount = (unsigned)GFxStream_ReadUInt(self, 4);
    unsigned signBit, signMask;
    int result;
    if (hasAlpha) {
        unsigned redMultiplier = (unsigned)GFxStream_ReadUInt(self, (int)bitcount);
        unsigned r12 = 1u << (bitcount - 1);
        unsigned r14 = 0xFFFFFFFFu << bitcount;
        if (redMultiplier & r12)
            redMultiplier |= r14;
        pcxform[0] = (float)(int)redMultiplier * 0.00390625f;
        unsigned greenMultiplier = (unsigned)GFxStream_ReadUInt(self, (int)bitcount);
        if (greenMultiplier & r12)
            greenMultiplier |= r14;
        pcxform[2] = (float)(int)greenMultiplier * 0.00390625f;
        unsigned blueMultiplier = (unsigned)GFxStream_ReadUInt(self, (int)bitcount);
        if (blueMultiplier & r12)
            blueMultiplier |= r14;
        pcxform[4] = (float)(int)blueMultiplier * 0.00390625f;
        unsigned alphaMultiplier = (unsigned)GFxStream_ReadUInt(self, (int)bitcount);
        if (alphaMultiplier & r12)
            alphaMultiplier |= r14;
        pcxform[6] = (float)(int)alphaMultiplier * 0.00390625f;
    } else {
        pcxform[0] = 1.0f;
        pcxform[2] = 1.0f;
        pcxform[4] = 1.0f;
        pcxform[6] = 1.0f;
    }
    if (uInt) {
        unsigned redOffset = (unsigned)GFxStream_ReadUInt(self, (int)bitcount);
        signBit = 1u << (bitcount - 1);
        signMask = 0xFFFFFFFFu << bitcount;
        if (redOffset & signBit)
            redOffset |= signMask;
        pcxform[1] = (float)(int)redOffset;
        unsigned greenOffset = (unsigned)GFxStream_ReadUInt(self, (int)bitcount);
        if (greenOffset & signBit)
            greenOffset |= signMask;
        pcxform[3] = (float)(int)greenOffset;
        unsigned blueOffset = (unsigned)GFxStream_ReadUInt(self, (int)bitcount);
        if (blueOffset & signBit)
            blueOffset |= signMask;
        pcxform[5] = (float)(int)blueOffset;
        result = GFxStream_ReadUInt(self, (int)bitcount);
        if ((unsigned)result & signBit)
            result = (int)(signMask | (unsigned)result);
        pcxform[7] = (float)result;
    } else {
        pcxform[1] = 0.0f;
        pcxform[3] = 0.0f;
        pcxform[5] = 0.0f;
        pcxform[7] = 0.0f;
        return 0;
    }
    return result;
}
