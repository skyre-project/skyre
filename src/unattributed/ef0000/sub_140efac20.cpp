// name: ReleaseAlignedBlock  // src: GUESS (confidence: low) (frees self+0x30 through MemoryManager::Deallocate with aligned=true, then nulls the slot; owning cla)
// sub_140efac20: if once != 2 init the MM singleton; free/release this->+0x30 via MM with aligned=true; clear field.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_140efac20_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140efac20_block;

namespace {
// Struct_140efac20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efac20_self {
    unsigned char _pad_0[0x30];
    void* buffer;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140efac20_self) == 0x38, "Struct_140efac20_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_140efac20(Struct_140efac20_self* self /* src: GUESS (medium) */) {
    // Block owned at +0x30; taken before the singleton init check, as in the original order.
    Opaque_140efac20_block* block = (Opaque_140efac20_block*)self->buffer;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // Free through the memory manager (aligned allocation), then clear the slot.
    MemoryManager_Instance_cbuffer.Deallocate(block, true);
    self->buffer = 0;
}
