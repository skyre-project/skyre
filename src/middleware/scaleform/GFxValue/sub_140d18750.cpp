// name: GASSuperObject::VisitMembers  // src: SCALEFORM_SDK (slot 8 of GASSuperObject's vtable 141a288f8 in the GFx 3.3.94 library)
// sub_140d18750: loads the pointer at +0x48, takes the subobject at +0x20 inside it, and returns the result of its virtual call at slot 8.
#include "types/GASSuperObject.h"

#include <cstdint>
#include <cstddef>

namespace {
// Struct_140d18750_owner: the part of the object this function reads (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_140d18750_owner {
    unsigned char _pad_0[0x48];
    unsigned char* unk48;  // 48  pointer to a holder object
};
static_assert(offsetof(Struct_140d18750_owner, unk48) == 0x48, "Struct_140d18750_owner layout");

// Struct_140d18750_holder: the subobject at +0x20 of the holder; its first word is the vtable; src: SHAPE (a view, class not known)
struct Struct_140d18750_holder {
    void** vtable;  // 00
};
static_assert(sizeof(Struct_140d18750_holder) == 0x8, "Struct_140d18750_holder layout");
}

extern "C" std::int64_t sub_140d18750(GASSuperObject* self /* src: GUESS (high) */) {
    Struct_140d18750_holder* holder = (Struct_140d18750_holder*)((unsigned char*)self->ResolveHandler_LocalFrame + 0x20);
    typedef std::int64_t (*Slot8Fn)(Struct_140d18750_holder*);
    return ((Slot8Fn)holder->vtable[8])(holder);
}
