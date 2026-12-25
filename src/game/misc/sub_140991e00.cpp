// name: PlayMenuAcceptSound  // src: GUESS (confidence: medium) (all 15 callers are Menu::Accept handlers and the callee is PlaySound; it fetches a sound data pointe)
// sub_140991e00: when the int at +0x30 is 1, takes the object at +0x28, picks its data pointer (+0x10; when
// bit 6 of the flags dword at +8 is set, the pointer is indirect) and forwards it to sub_1409920a0.
#include "types/Struct_1401bb0c0.h"

namespace {
// Struct_140991e00_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140991e00_obj {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140991e00_obj) == 0x18, "Struct_140991e00_obj layout");
}

namespace {
// Struct_140991e00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140991e00_self {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140991e00_self) == 0x38, "Struct_140991e00_self layout");
}
extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0: PlaySound

extern "C" void sub_140991e00(Struct_140991e00_self* self /* src: GUESS (medium) */) {
    if (self->unk30 == 1) {
        Struct_140991e00_obj* obj = (Struct_140991e00_obj*)self->unk28;  // src: GUESS (medium)
        Struct_1401bb0c0* data = (Struct_1401bb0c0*)obj->unk10;  // src: GUESS (medium)
        // flag bit 6 means the stored pointer must be dereferenced once more
        if ((obj->unk08 >> 6) & 1) data = (Struct_1401bb0c0*)*(void**)data;
        UIUtils_PlayMenuSound_920a0(data);
    }
}
