// name: `anonymous namespace'::UpdateArmorWornVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
#include "types/TESObjectARMO.h"

namespace {
// Struct_140736d80_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140736d80_obj {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x1A1];
    int unk1BC;  // 1BC
};
static_assert(sizeof(Struct_140736d80_obj) == 0x1C0, "Struct_140736d80_obj layout");
}

namespace {
// Struct_140736d80_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140736d80_ctx {
    void* armor;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140736d80_ctx) == 0x8, "Struct_140736d80_ctx layout");
}

namespace {
// Struct_140736d80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140736d80_self {
    unsigned char _pad_0[0x8];
    unsigned char armorMatches;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140736d80_self) == 0x10, "Struct_140736d80_self layout");
}
extern "C" unsigned int sub_140736d80(Struct_140736d80_self* self /* src: GUESS (high) */, Struct_140736d80_ctx* ctx /* src: GUESS (low) */) {
    char* obj = (char*)ctx->armor;  // src: GUESS (medium)
    // flag byte at self+8 is refreshed only when obj is type 0x1a
    if (obj && ((TESObjectARMO*)obj)->formType == 0x1a)
        self->armorMatches = (((TESObjectARMO*)obj)->bipedModelData.armorType) == 1;
    return (unsigned int)(bool)(self->armorMatches == 0);
}
