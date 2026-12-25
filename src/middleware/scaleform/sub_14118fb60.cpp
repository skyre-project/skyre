// name: GRendererD3D1x_FillStyle::SetCxform_WithColor  // src: GUESS (confidence: low) (stores fill kind and colour, the colour transform and whether it needs more than 1.0)
// sub_14118fb60: initializes entry fields and checks if any of four float components exceed 1.0f
// The 32-byte block at a3 is copied with unaligned moves (retail movups): a1+0xc is never 16-aligned, so the block
// must not be typed __m128 (that made MSVC emit movaps -> #GP in the inn scenario).
#include "types/Struct_14118bb60.h"
#include <stdint.h>
#include <string.h>

namespace {
// Struct_14118fb60_source: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14118fb60_source {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_14118fb60_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118fb60_a1 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x10];          // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14118fb60_a1) == 0x20, "Struct_14118fb60_a1 layout");
}

namespace {
// Struct_14118fb60_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118fb60_a2 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_14118fb60_a2) == 0x28, "Struct_14118fb60_a2 layout");
}

extern "C" void sub_14118fb60(Struct_14118bb60* self /* src: GUESS (medium) */, const Struct_14118fb60_a2* object /* src: GUESS (low) */, const unsigned char* source /* src: GUESS (low) */) {
    self->unk00 = 2;
    *(uint64_t*)&self->unk30 = object->unk00;
    self->unk38 = object->unk08;
    self->unk3C = object->unk0C;
    self->unk40 = object->unk10;
    self->unk44 = object->unk14;
    self->unk48 = object->unk18;
    self->unk4C = object->unk1C;
    self->unk50 = object->unk20;
    self->unk54 = object->unk24;
    self->unk08 = 0xFFFFFFFF;
    memcpy(((Struct_14118fb60_a1*)self)->unk0C, source, 16);
    memcpy(((Struct_14118fb60_a1*)self)->unk1C, (char*)&((Struct_14118fb60_source*)source)->unk10[0], 16);

    if (self->unk10 > 1.0f ||
        self->unk18 > 1.0f ||
        self->unk20 > 1.0f ||
        self->unk28 > 1.0f) {
        self->unk2C = 1;
    } else {
        self->unk2C = 0;
    }
}
