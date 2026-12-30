// name: GFxEditTextCharacter::ClearIdImageDescAssoc  // src: SCALEFORM_SDK (called from a matched function 0.978, 1 matched callees agree; declared void GFxEditTextCharacter::ClearIdImageDescAssoc(void))
// sub_140d8fb50: if this->+0x1b8 is non-null, release it via sub_140d8e070 and the global's vfunc +0x60, then clear the slot.
#include "skd_ints.h"
#include "types/GFxEditTextCharacter.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d8fb50_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8fb50_slot;

namespace {
// Struct_140d8fb50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8fb50_self {
    unsigned char _pad_0[0x1B8];
    void* unk1B8;  // 1B8
};
static_assert(sizeof(Struct_140d8fb50_self) == 0x1C0, "Struct_140d8fb50_self layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GHashSetBase_dtor_8e070(void* p);  // 140d8e070

extern "C" long long sub_140d8fb50(GFxEditTextCharacter* self /* src: GUESS (high) */) {
    s64 ret;  // src: GUESS (medium)
    // +0x1b8 is past the known header prefix, so it is accessed by raw offset
    Opaque_140d8fb50_slot* slot = (Opaque_140d8fb50_slot*)(self->imageDescById);  // src: GUESS (medium)
    if (slot) {
        GHashSetBase_dtor_8e070(slot);
        ret = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, slot);
        self->imageDescById = 0;
    } else {
        self->imageDescById = 0;
    }
    return ret;  // src: GUESS (low)
}
