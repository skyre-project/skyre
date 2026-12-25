// name: SetAnchorAndNotify  // src: GUESS (confidence: low) (stores arg at this+0xb0, copies arg's x/y default 50 into a record, dispatches via vtbl+0x40)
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
struct Struct_1415f5aa0_self {
    Struct_1415f5aa0_unk00* unk00;  // 00
    unsigned char _pad_8[0xA8];
    void* unkB0;  // B0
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
    self->unkB0 = arg;
    if (arg) {
        // arg supplies the record's coordinates; 50.0f is the fallback when arg is null
        y = arg->height;
        x = arg->width;
    }
    Rec40 rec;  // src: GUESS (medium)
    rec.x = x;
    rec.y = y;
    rec.a = 0;
    return (*(long long (**)(void*, void*))(self->unk00)->unk40)(self, &rec);
}
