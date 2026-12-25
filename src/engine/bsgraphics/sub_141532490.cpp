// name: ReleaseOwnedObjects  // src: GUESS (confidence: low) (clears two owned slots at +0x68/+0x70, releasing nested sub-objects via vtable calls)
// Releases and clears the two owned-object slots at this+0x68 and this+0x70.
#include "public_slots.h"
#include "types/Struct_141530e60.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_drop_slot_off: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_drop_slot_off {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
}

namespace {
// Struct_141532490_drop_slot_owner: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141532490_drop_slot_owner {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141532490_drop_slot_owner) == 0x18, "Struct_141532490_drop_slot_owner layout");
}

namespace {
__forceinline void vcall0(void* o /* src: GUESS (medium) */) {
    ((void (*)(void*))(*(IUnknown_vtbl**)o)->Release)(o);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline void drop_slot(char* off) {
    Struct_141532490_drop_slot_owner* owner = (Struct_141532490_drop_slot_owner*)*(char**)(off);  // src: GUESS (medium) object held in the slot
    if (owner) {
        if (*(void**)owner) {
            void* child = owner->unk10;  // src: GUESS (low) first owned sub-object
            if (child) {
                vcall0(child);
                ((Struct_drop_slot_off*)(*(char**)(off)))->unk10 = 0;
                owner = (Struct_141532490_drop_slot_owner*)*(char**)(off);
            }
            child = owner->unk08;  // src: GUESS (low) second owned sub-object
            if (child) {
                vcall0(child);
                ((Struct_drop_slot_off*)(*(char**)(off)))->unk08 = 0;
                owner = (Struct_141532490_drop_slot_owner*)*(char**)(off);
            }
            vcall0(*(void**)owner);
            *(void**)(*(char**)(off)) = 0;
        }
        *(void**)(off) = 0;
    }
}
}

extern "C" void sub_141532490(Struct_141530e60* self /* src: GUESS (high) */) {
    drop_slot((char*)&self->unk68);
    drop_slot((char*)&self->unk70);
}
