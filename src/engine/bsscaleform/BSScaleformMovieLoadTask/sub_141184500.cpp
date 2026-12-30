// name: GFxDrawTextImpl::SetMatrix  // src: SCALEFORM_SDK (slot 20 of GFxDrawTextImpl's vtable 141a9ca50 in the GFx 3.3.94 library)
// sub_141184500: copies six 32-bit words from a source record into the object at +0x20 unchanged, then multiplies the two
// float fields at +0x28 and +0x34 by 20.0.
#include "global_names.h"  // global names

namespace {
// Either a 32-bit word that is copied as bits, or a float that is scaled; src: SHAPE (unk<offset>)
union Word_141184500 {
    unsigned int bits;
    float value;
};

// The part of the object this function fills; src: SHAPE (unk<offset>)
// field names: those of GFxDrawTextImpl at the same offsets
struct Struct_141184500_rect {
    unsigned char _pad_0[0x20];
    unsigned int matrix;                 // 20  // src: SHAPE; name src: GUESS (medium)
    unsigned int unk24;                 // 24  // src: SHAPE
    Word_141184500 unk28;               // 28  // src: GUESS (confidence: medium) (scaled by 20.0)
    unsigned int unk2C;                 // 2C  // src: SHAPE
    unsigned int unk30;                 // 30  // src: SHAPE
    Word_141184500 unk34;               // 34  // src: GUESS (confidence: medium) (scaled by 20.0)
};
static_assert(sizeof(Struct_141184500_rect) == 0x38, "Struct_141184500_rect layout");
}

// The scale factor applied to the two float fields; src: GUESS (confidence: medium) (value from the Hex-Rays hint, 20.0)
extern "C" float DAT_141b5be8c;

extern "C" void sub_141184500(Struct_141184500_rect* self /* src: GUESS (high) */,
                              const unsigned int* source /* src: GUESS (high) */) {
    self->matrix = source[0];
    self->unk24 = source[1];
    self->unk28.bits = source[2];
    self->unk2C = source[3];
    self->unk30 = source[4];
    self->unk34.bits = source[5];
    self->unk28.value *= kFloat_20;
    self->unk34.value *= kFloat_20;
}
