// name: ReleaseAlignedBuffer  // src: GUESS (confidence: medium) (lazy-inits MemoryManager, deallocates self+0x38 with aligned=true, then nulls the field)
// sub_140efac80: lazy-init MM singleton, release the pointer at +0x38 with aligned=true, then null it.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140efac80_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140efac80_block;

namespace {
// Struct_140efac80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efac80_self {
    unsigned char _pad_0[0x38];
    void* buffer;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140efac80_self) == 0x40, "Struct_140efac80_self layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_140efac80(Struct_140efac80_self* self) {
    Opaque_140efac80_block* block = (Opaque_140efac80_block*)self->buffer;  // src: GUESS (medium) (pointer owned by self at +0x38)
    // Run the singleton's one-time init unless the once-flag is already 2.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, true);  // MemoryManager::Deallocate, aligned
    self->buffer = 0;
}
