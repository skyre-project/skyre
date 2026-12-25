// name: GFxEditTextCharacter::UpdateAutosizeSettings  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.769; declared void GFxEditTextCharacter::UpdateAutosizeSettings(void))
// sub_140d9e190: update flag bytes at obj->+0x118 from obj->+0x160 bit0, then tail-call vfunc +0x2c0.
#include "public_slots.h"
#include "types/GFxTextDocView.h"
struct GFxTextDocView;

namespace {
// Struct_140d9e190_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9e190_unk00 {
    unsigned char _pad_0[0x2C0];
    unsigned char unk2C0[0x8];  // 2C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d9e190_unk00) == 0x2C8, "Struct_140d9e190_unk00 layout");
}

namespace {
// Struct_140d9e190_self_unk118: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d9e190_self::unk118; class not known)
struct Struct_140d9e190_self_unk118 {
    unsigned char _pad_0[0x1C6];
    unsigned char unk1C6;  // 1C6
};
static_assert(sizeof(Struct_140d9e190_self_unk118) == 0x1C7, "Struct_140d9e190_self_unk118 layout");
}

namespace {
// Struct_140d9e190_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d9e190_self {
    Struct_140d9e190_unk00* unk00;  // 00
    unsigned char _pad_8[0x110];
    Struct_140d9e190_self_unk118* unk118;  // 118
    unsigned char _pad_120[0x40];
    unsigned char unk160;  // 160
    unsigned char _pad_161[0x7];
};
static_assert(sizeof(Struct_140d9e190_self) == 0x168, "Struct_140d9e190_self layout");
}
extern "C" void GDocView_SetAutoSizeX(GFxTextDocView* p);  // 140e4fab0
extern "C" unsigned char GDocView_SetAutoSizeY(GFxTextDocView* p);  // 140e4fad0

extern "C" long long sub_140d9e190(Struct_140d9e190_self* self /* src: GUESS (high) */) {
    GFxTextDocView* child = (GFxTextDocView*)self->unk118;  // src: GUESS (medium) sub-object at +0x118
    unsigned char enabled = self->unk160 & 1;  // src: GUESS (medium) bit0 of +0x160
    if (enabled && !(child->Flags & 8))
        GDocView_SetAutoSizeX(child);
    else
        child->Flags &= 0xfe;
    if (enabled)
        GDocView_SetAutoSizeY((GFxTextDocView*)self->unk118);
    else
        self->unk118->unk1C6 &= 0xfd;
    // Tail-call virtual slot 0x2c0 (no class header available to name it).
    return ((long long (*)(void*))(*(GFxCharacter_vtbl**)self)->SetNeedToUpdateGeomData)(self);  // class: GUESS (confidence: medium) (read, not recorded)
}
