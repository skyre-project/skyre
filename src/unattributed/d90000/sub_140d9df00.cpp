// name: GFxEditTextCharacter::SetWideCursor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.977, 1 matched callees agree; declared void GFxEditTextCharacter::SetWideCursor(bool))
#include "types/Struct_140d9df00.h"

namespace {
// Struct_140d9df00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9df00_unk00 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d9df00_unk00) == 0xB0, "Struct_140d9df00_unk00 layout");
}

namespace {
// Struct_140d9df00_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9df00_subobj {
    unsigned char _pad_0[0x180];
    char* editorKit;  // 180  src: GUESS (medium)
    unsigned char _pad_188[0x2458];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d9df00_subobj) == 0x25E8, "Struct_140d9df00_subobj layout");
}

namespace {
// Struct_140d9df00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d9df00_self {
    Struct_140d9df00_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    Struct_140d9df00_subobj* docView;  // 118  src: GUESS (low)
};
static_assert(sizeof(Struct_140d9df00_self) == 0x120, "Struct_140d9df00_self layout");
}
extern "C" void GFxTextEditorKit_ClearWideCursor(char* obj);  // 140e513a0

extern "C" long long sub_140d9df00(Struct_140d9df00_self* self, bool flag /* src: GUESS (medium) */) {
    Struct_140d9df00_subobj* subobj = self->docView;  // src: GUESS (low)
    Struct_140d9df00* inner = (Struct_140d9df00*)subobj->editorKit;  // src: GUESS (low)
    if (inner) {
        if (flag)
            inner->unk88 |= 0x100;
        else
            GFxTextEditorKit_ClearWideCursor((char*)inner);  // retail passes it (Hex-Rays dropped the argument, 2026-11-11)
        subobj = (Struct_140d9df00_subobj*)(*(char* (**)(void*))(self->vtbl)->unkA8)(self);  // reused: virtual call result
        if (subobj)
            subobj->flags |= 0x400;
    }
    return (long long)subobj;
}
