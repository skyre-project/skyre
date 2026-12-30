// name: UI_bottomBar::HideButton  // src: GUESS (confidence: medium) (sets sizer item bit 0x800 of the n-th button; load order pages do so without a selected mod)
// sub_1415e5bb0 -- mark a UI child as flagged: resolve (index a, slot b) via sub_1415e56b0(self, arg, &a, &b)
// (false -> return false); the owner of the slot is self->children[b] (array at +0x78).  The element is the
// owner's a-th child; when the owner's vtable is Sizing::mpBoxSizer's the virtual GetChild is inlined
// (child array +0x58/+0x60 of 8-byte pointers, null when out of range), otherwise vfunc[0x1c](owner, a) is
// called.  Sets bit 0x800 in the child's flags word (+8).  Returns true.
#include "types/Struct_1415e56b0.h"

namespace {
// Struct_1415e5bb0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e5bb0_child {
    unsigned char _pad_0[0x8];
    unsigned int layoutFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e5bb0_child) == 0xC, "Struct_1415e5bb0_child layout");
}

// Opaque_1415e5bb0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e5bb0_arg;

namespace {
// Struct_1415e5bb0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e5bb0_owner {
    void* unk00;  // 00
    unsigned char _pad_8[0x50];
    void* childrenBegin;                        // 58  src: GUESS (medium)
    void* childrenEnd;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e5bb0_owner) == 0x68, "Struct_1415e5bb0_owner layout");
}
extern "C" bool I_bottomBar_FindNthVisibleChild(void* self, int arg, void* a, void* b);
extern "C" char vtbl_141b5a398[];  // Sizing::mpBoxSizer vftable

typedef unsigned long long u64;

extern "C" bool sub_1415e5bb0(Struct_1415e56b0* self, Opaque_1415e5bb0_arg* arg) {
    unsigned index, slot;  // src: GUESS (medium) index into owner's child list, owner slot
    if (!I_bottomBar_FindNthVisibleChild(self, (int)arg, &index, &slot)) return false;
    Struct_1415e5bb0_owner* owner = (Struct_1415e5bb0_owner*)((char**)self->sizers)[slot];  // src: GUESS (high) slot owner object
    Struct_1415e5bb0_child* child;  // src: GUESS (medium) resolved child element
    if ((char*)owner->unk00 == vtbl_141b5a398) {
        // Sizing::mpBoxSizer: read child array directly instead of calling GetChild
        char** begin = (char**)owner->childrenBegin;  // src: GUESS (medium) child array begin
        char** end = (char**)owner->childrenEnd;  // src: GUESS (medium) child array end
        u64 count = end - begin;  // src: GUESS (medium) number of children
        child = 0;
        if (index < count) child = (Struct_1415e5bb0_child*)begin[index];
    } else {
        child = (Struct_1415e5bb0_child*)((char* (*)(void*, unsigned))((void**)owner->unk00)[0x1c])(owner, index);
    }
    child->layoutFlags |= 0x800;
    return true;
}
