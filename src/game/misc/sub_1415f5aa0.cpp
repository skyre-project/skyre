// name: UI_image::SetTexture  // src: GUESS (confidence: high) (stores the texture slot and sets the rectangle to its width and height, 50 by 50 without one)
// sub_1415f5aa0: stores arg at this+0xb0, builds {0,x,y} record (default 50.0f), calls vtbl+0x40(this,&rec)
#include "types/UIImageTextureSlot.h"

namespace {
// Struct_1415f5aa0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f5aa0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415f5aa0_unk00) == 0x48, "Struct_1415f5aa0_unk00 layout");
}

namespace {
// Struct_1415f5aa0_arg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f5aa0_arg {
    unsigned char _pad_0[0x8];
    float unk08;                        // 08
    float unk0C;                        // 0C
};
static_assert(sizeof(Struct_1415f5aa0_arg) == 0x10, "Struct_1415f5aa0_arg layout");
}

namespace {
// Struct_1415f5aa0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of UI_image at the same offsets
struct Struct_1415f5aa0_self {
    Struct_1415f5aa0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xA8];
    void* picture;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f5aa0_self) == 0xB8, "Struct_1415f5aa0_self layout");
}
struct Rec40 {
    long long a;
    float x;
    float y;
};
extern "C" long long sub_1415f5aa0(Struct_1415f5aa0_self* self /* src: GUESS (high) */, UIImageTextureSlot* arg /* src: GUESS (low) */) {
    float x = 50.0f;  // src: GUESS (low)
    float y = 50.0f;  // src: GUESS (low)
    self->picture = arg;
    if (arg) {
        // arg supplies the record's coordinates; 50.0f is the fallback when arg is null
        y = arg->height;
        x = arg->width;
    }
    Rec40 rec;  // src: GUESS (medium)
    rec.x = x;
    rec.y = y;
    rec.a = 0;
    return (*(long long (**)(void*, void*))(self->vtbl)->unk40)(self, &rec);
}
