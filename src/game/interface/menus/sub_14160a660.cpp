// name: UI_image2::SetTexture  // src: GUESS (confidence: high) (stores the texture slot and resizes the image to its width and height, 50 by default)
#include "types/UIImageTextureSlot.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14160a660_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160a660_vtable {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14160a660_vtable) == 0x48, "Struct_14160a660_vtable layout");
}

namespace {
// Struct_14160a660_targetRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160a660_targetRef {
    unsigned char _pad_0[0x8];
    float unk08;                        // 08
    float unk0C;                        // 0C
};
static_assert(sizeof(Struct_14160a660_targetRef) == 0x10, "Struct_14160a660_targetRef layout");
}

namespace {
// Struct_14160a660_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160a660_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned char offset[0x8];           // 0C  src: GUESS (low)
    float posX;                        // 14  src: GUESS (low)
    float posY;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x94];
    void* targetRef;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_14160a660_self) == 0xB8, "Struct_14160a660_self layout");
}

extern "C" char DAT_141b5acd8[];
extern "C" float DAT_141b5beb4;

namespace {
struct Pair16 {
    __int64 v;
    float x;
    float y;
};
}

extern "C" __int64 sub_14160a660(Struct_14160a660_self* menuElem /* src: GUESS (medium) */, UIImageTextureSlot* targetRef /* src: GUESS (medium) */) {
    Struct_14160a660_self* self = menuElem;
    float posX = kFloat_50;  // src: GUESS (low)
    float posY = posX;  // src: GUESS (low)
    self->targetRef = targetRef;  // store the target ref for later lookups
    if (targetRef) {
        posY = targetRef->height;
        posX = targetRef->width;
    }
    Struct_14160a660_vtable* vtable = (Struct_14160a660_vtable*)self->unk00;  // src: GUESS (medium)
    Pair16 pos;  // src: GUESS (low)
    pos.x = posX;
    pos.y = posY;
    pos.v = 0;
    if (vtable == (void*)UI_image2_vftable) {
        // default vtable: set position directly and skip the virtual call
        self->posX = posX;
        (*(__int64*)&self->offset) = 0;
        self->posY = posY;
        return 0;
    }
    return (*(__int64 (**)(void*, Pair16*))vtable->unk40)(menuElem, &pos);
}
