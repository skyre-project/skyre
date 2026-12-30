// name: ReleaseAndClearSlot  // src: GUESS (confidence: low) (frees non-null slot object via sub_140245630obj,1, then nulls the slot; callee unknown)
// sub_1402426d0: if (*p) sub_140245630(*p, 1); *p = 0;
// sub_140245630 is BSResource::~BSResource per known names; flags=1 is taken to request freeing.
#include "types/Struct_140243af0.h"

namespace {
// Struct_1402426d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402426d0_slot {
    void* lipSynchAnim;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402426d0_slot) == 0x8, "Struct_1402426d0_slot layout");
}

extern "C" void* LipSynchAnim_dtor(void* s, unsigned int flags);  // 140245630

// Release the object held in the slot, then clear the slot.
extern "C" void sub_1402426d0(Struct_1402426d0_slot* slot /* src: GUESS (medium) */) {
    Struct_140243af0* obj = (Struct_140243af0*)(slot->lipSynchAnim);  // src: GUESS (medium)
    if (obj)
        LipSynchAnim_dtor(obj, 1);
    slot->lipSynchAnim = 0;
}
