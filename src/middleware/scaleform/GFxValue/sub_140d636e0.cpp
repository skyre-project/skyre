// name: GFxSprite::OnButtonEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.931; declared bool GFxSprite::OnButtonEvent(GFxEventId const &))
// sub_140d636e0: gated virtual dispatch on this+0x30 (vfunc 0x210), returns char
#include "types/GFxSprite.h"
#include "types/GFxEventId.h"

namespace {
// Struct_140d636e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d636e0_unk00 {
    unsigned char _pad_0[0x100];
    unsigned char unk100[0x8];  // 100  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d636e0_unk00) == 0x108, "Struct_140d636e0_unk00 layout");
}

namespace {
// Struct_140d636e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d636e0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    void* unk30;  // 30
    unsigned char _pad_38[0xB0];
    unsigned int unkE8;  // E8
    unsigned char _pad_EC[0x21C];
    int unk308;  // 308
    unsigned char _pad_30C[0x4];
};
static_assert(sizeof(Struct_140d636e0_self) == 0x310, "Struct_140d636e0_self layout");
}
extern "C" char sub_140d636e0(GFxSprite* sprite, GFxEventId* id) {
    GFxSprite* self = sprite;
    if (((unsigned char)(self->stateFlags >> 4) & 1) != 0 && self->Level < 0 && !(*(unsigned char (**)(void*))((Struct_140d636e0_unk00*)(*(void**)self))->unk100)(self)) {
        GFxSprite* v = (GFxSprite*)self->pParent;
        if (v != 0)
            return ((char (*)(GFxSprite*, void*))v->vtbl->vf42)(v, id);
    }
    return 0;
}
