// name: GFxStream::ReadMatrix  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.625, 2 matched callees agree; declared void GFxStream::ReadMatrix(GMatrix2D *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d78d90: reads up to three signed-bit-field value pairs from a bit reader into float out-array a2 (scaled by DAT_1419f6890 for the first two pairs).
#include "types/GMatrix2D.h"
#include "types/Struct_140d271d0.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int GFxStream_ReadUInt(Struct_140d271d0* self, int bits);  // 140d79a00
extern "C" int GFxStream_ReadUInt1(Struct_140d271d0* self);  // 140d79970
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" float DAT_1419f6890;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140d78d90(Struct_140d271d0* self, GMatrix2D* matrix2D) {
    self->unusedBitCount = 0;
    GFxMatrix2D_SetIdentity(matrix2D);
    if (GFxStream_ReadUInt1(self)) {
        unsigned bitcount = GFxStream_ReadUInt(self, 5);
        int scaleX = GFxStream_ReadUInt(self, bitcount);
        unsigned scaleSignBit = 1u << (bitcount - 1);
        unsigned scaleSignMask = 0xFFFFFFFFu << bitcount;
        if (scaleSignBit & (unsigned)scaleX)
            scaleX |= (int)scaleSignMask;
        matrix2D->M_[0][0] = (float)scaleX * kFloat_1p525879em5;
        int scaleY = GFxStream_ReadUInt(self, bitcount);
        if (scaleSignBit & (unsigned)scaleY)
            scaleY |= (int)scaleSignMask;
        matrix2D->M_[1][1] = (float)scaleY * kFloat_1p525879em5;
    }
    if (GFxStream_ReadUInt1(self)) {
        unsigned bitcount = GFxStream_ReadUInt(self, 5);
        int skewX = GFxStream_ReadUInt(self, bitcount);
        unsigned skewSignBit = 1u << (bitcount - 1);
        unsigned skewSignMask = 0xFFFFFFFFu << bitcount;
        if (skewSignBit & (unsigned)skewX)
            skewX |= (int)skewSignMask;
        matrix2D->M_[1][0] = (float)skewX * kFloat_1p525879em5;
        int skewY = GFxStream_ReadUInt(self, bitcount);
        if (skewSignBit & (unsigned)skewY)
            skewY |= (int)skewSignMask;
        matrix2D->M_[0][1] = (float)skewY * kFloat_1p525879em5;
    }
    int result = GFxStream_ReadUInt(self, 5);
    int numBits = result;
    if (result > 0) {
        int uInt = GFxStream_ReadUInt(self, numBits);
        unsigned translateSignBit = 1u << (numBits - 1);
        unsigned translateSignMask = 0xFFFFFFFFu << numBits;
        if (translateSignBit & (unsigned)uInt)
            uInt |= (int)translateSignMask;
        matrix2D->M_[0][2] = uInt;
        result = GFxStream_ReadUInt(self, numBits);
        if (translateSignBit & (unsigned)result)
            result = translateSignMask | (unsigned)result;
        matrix2D->M_[1][2] = result;
    }
    return result;
}
