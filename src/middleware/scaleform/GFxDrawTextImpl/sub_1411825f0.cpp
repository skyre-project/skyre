// name: GFxDrawTextImpl::GetMatrix  // src: SCALEFORM_SDK (slot 21 of GFxDrawTextImpl's vtable 141a9ca50 in the GFx 3.3.94 library)
// sub_1411825f0: copies a 0x38-byte source record into a destination record, dividing two of the floats by the global at DAT_141b5be8c (20.0 in the decompiled reading). Returns the destination.
#include "types/GFxDrawTextImpl.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411825f0_src: the source fields this function reads; src: SHAPE (class not known)
struct Struct_1411825f0_src {
    unsigned char _pad_0[0x20];
    unsigned int unk20;                 // 20  // src: SHAPE (copied as is)
    unsigned int unk24;                 // 24  // src: SHAPE (copied as is)
    float unk28;                        // 28  // src: SHAPE (divided by the constant)
    unsigned int unk2C;                 // 2C  // src: SHAPE (copied as is)
    unsigned int unk30;                 // 30  // src: SHAPE (copied as is)
    float unk34;                        // 34  // src: SHAPE (divided by the constant)
};
static_assert(sizeof(Struct_1411825f0_src) == 0x38, "Struct_1411825f0_src layout");

// Struct_1411825f0_dst: the destination fields this function writes; src: SHAPE (class not known)
struct Struct_1411825f0_dst {
    unsigned int matrix;                 // 00  // src: SHAPE; name src: GUESS (medium)
    unsigned int unk04;                 // 04  // src: SHAPE
    float unk08;                        // 08  // src: SHAPE
    unsigned int unk0C;                 // 0C  // src: SHAPE
    unsigned int unk10;                 // 10  // src: SHAPE
    float unk14;                        // 14  // src: SHAPE
};
static_assert(sizeof(Struct_1411825f0_dst) == 0x18, "Struct_1411825f0_dst layout");
}

extern "C" float DAT_141b5be8c;  // divisor of the two scaled fields (20.0); src: GUESS (confidence: medium) (the divss operand)

extern "C" void* sub_1411825f0(const GFxDrawTextImpl* src /* src: GUESS (high) */, Struct_1411825f0_dst* dst /* src: GUESS (high) */) {
    dst->matrix = src->matrix;
    dst->unk04 = src->unk24;
    dst->unk08 = src->unk28 / kFloat_20;
    dst->unk0C = src->unk2C;
    dst->unk10 = *(unsigned int*)&src->unk30;
    dst->unk14 = src->unk34 / kFloat_20;
    return dst;
}
