// name: bhkNiCollisionObject::IsNamedNodeEnabled  // src: GUESS (confidence: low) (resolves name via BSFixedString, calls vtable+0x150 on self, tests float at +0x98 > 0)
// Null-guarded vtable lookup on a resolved name; returns (float at +0x98 of result or self) > 0.
#include <windows.h>
#include "types/bhkNiCollisionObject.h"

namespace {
// Struct_14106b620_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106b620_target {
    unsigned char _pad_0[0x98];
    float unk98;  // 98
};
static_assert(sizeof(Struct_14106b620_target) == 0x9C, "Struct_14106b620_target layout");
}

// Opaque_14106b620_resolvedSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14106b620_resolvedSlot;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

namespace {
struct NameCleanup {
    char** slot;
    ~NameCleanup() { BSFixedString_Release(slot); }
};
}

extern "C" bool sub_14106b620(bhkNiCollisionObject* self /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */) {
    if (!self)
        return false;
    Struct_14106b620_target* target = (Struct_14106b620_target*)self;  // src: GUESS (medium) -- defaults to self when lookup yields nothing
    if (name) {
        char* resolved;  // src: GUESS (low) -- name-lookup output slot
        {
            NameCleanup guard = {(char**)&resolved};  // src: GUESS (low) -- releases the name slot on scope exit
            Opaque_14106b620_resolvedSlot* resolvedSlot = (Opaque_14106b620_resolvedSlot*)BSFixedString_ctor_b0f90(&resolved, name);  // src: GUESS (low)
            // vtable slot 0x150 (index 0x2A) is not typed in the header; call it raw
            target = (Struct_14106b620_target*)self->GetVelocity((char*)resolvedSlot);
        }
        if (!target)
            target = (Struct_14106b620_target*)self;
    }
    return !(target->unk98 <= 0.0f);
}
