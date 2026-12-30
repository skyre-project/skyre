// hkbContext: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbContext.h
#include "types/hkbContext.h"
#include "types/RagdollContactModifierHolder.h"
namespace {
// Struct_140acaea0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acaea0_child {
    unsigned char _pad_0[0x120];
    unsigned char worldUp[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140acaea0_child) == 0x128, "Struct_140acaea0_child layout");
}
namespace {
// Struct_140acaea0_obj_unk60: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140acaea0_obj::unk60; class not known)
struct Struct_140acaea0_obj_unk60 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140acaea0_obj_unk60) == 0x18, "Struct_140acaea0_obj_unk60 layout");
}
namespace {
// Struct_140acaea0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acaea0_obj {
    unsigned char _pad_0[0x60];
    Struct_140acaea0_obj_unk60* setup;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x10];
    void* world;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_140acaea0_obj) == 0x80, "Struct_140acaea0_obj layout");
}

// sub_140acaea0  name: hkbContext::getWorldUpWS  // src: LE_MAP (matched by hand, confidence: medium: body, callers; hkbContext::getWorldUpWS: gives the up vector of the character's setup or of the context; the modifiers use it as a vector)
// sub_140acaea0 -- Havok: the 16-byte-aligned block of an object's owner: the +0x78 child's +0x120 when there is one,
// else the +0x60 object's +0x10. (Retail jumps into another function's `lea rax,[rcx+0x120]; ret` tail for the first
// case, which asm2cpp cannot translate, so the lifted-middleware variant had a residual trap stub here returning 0 --
// CTest dereferenced it in sub_140ad42b0.)
char* hkbContext::getWorldUpWS() {
    SKD_FN(140acaea0);
    RagdollContactModifierHolder* objRef /* src: GUESS (medium) */ = (RagdollContactModifierHolder*)this;
    Struct_140acaea0_obj* obj = (Struct_140acaea0_obj*)objRef->character;  // src: GUESS (medium)
    Struct_140acaea0_child* child = (Struct_140acaea0_child*)obj->world;  // src: GUESS (medium)
    if (child) return (char*)&child->worldUp;
    return (char*)&obj->setup->unk10;
}
