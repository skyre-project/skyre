// name: GFxScale9GridInfo::GFxScale9GridInfo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.613; declared GFxScale9GridInfo::GFxScale9GridInfo(GFxScale9Grid const *,GMatrix2D const &,GMatrix2D const &,float,GRect<float> const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ded7a0: ctor-style init of object at a1 (vtables, sub-object inits, field copies); returns a1.
#include "types/GFxScale9GridInfo.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ded7a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ded7a0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char scaleGrid[0x68];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char baseMatrix[0x18];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char sliceMatrices[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ded7a0_a1) == 0x98, "Struct_140ded7a0_a1 layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3bc40[];
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0

extern "C" GFxScale9GridInfo* sub_140ded7a0(GFxScale9GridInfo* self, const void* scale9Grid /* src: GUESS (medium) */, const unsigned int* s9gMtx, const unsigned int* shapeMtx, float pixelScale, const unsigned int* bounds) {
    *(void* volatile*)self = GRefCountImplCore_vftable;
    self->RefCount = 1;
    *(void**)self = DAT_141a3bc40;
    GFxMatrix2D_SetIdentity((unsigned long long*)&self->S9gMatrix_M_);
    GFxMatrix2D_SetIdentity((unsigned long long*)&self->ShapeMatrix_M_);
    *(unsigned long long*)&self->Bounds = 0;
    *(unsigned long long*)&self->Bounds_Right = 0;
    self->ResultingGrid = 0;
    self->ResultingGrid_Right = 0;
    GFxMatrix2D_SetIdentity((unsigned long long*)((Struct_140ded7a0_a1*)self)->baseMatrix);
    char* unk90 = (char*)&self->unk90;
    unsigned long long remaining = 9;
    do {
        GFxMatrix2D_SetIdentity((unsigned long long*)unk90);
        unk90 += 0x18;
        --remaining;
    } while (remaining);
    self->ImgAdjustments = 0;
    self->imgAdjustmentCount = 0;
    self->unk178 = 0;
    __m128i v = _mm_loadu_si128((const __m128i*)scale9Grid);
    _mm_storeu_si128((__m128i*)((Struct_140ded7a0_a1*)self)->scaleGrid, v);
    self->S9gMatrix_M_ = s9gMtx[0];
    self->unk24 = s9gMtx[1];
    self->unk28 = s9gMtx[2];
    self->unk2C = s9gMtx[3];
    self->unk30 = s9gMtx[4];
    self->unk34 = s9gMtx[5];
    self->ShapeMatrix_M_ = shapeMtx[0];
    self->unk3C = shapeMtx[1];
    self->unk40 = shapeMtx[2];
    self->unk44 = shapeMtx[3];
    self->unk48 = shapeMtx[4];
    self->unk4C = shapeMtx[5];
    self->PixelScale = pixelScale;
    float f3 = ((const float*)bounds)[3];
    float f2 = ((const float*)bounds)[2];
    float f1 = ((const float*)bounds)[1];
    self->Bounds = bounds[0];
    self->Bounds_Top = f1;
    self->Bounds_Right = f2;
    self->Bounds_Bottom = f3;
    self->CanUseTiling = 0;
    return self;
}
