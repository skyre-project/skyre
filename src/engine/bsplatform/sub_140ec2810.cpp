// name: FreeIfNonNull  // src: GUESS (confidence: medium) (null-checks *slot, lazily inits the MemoryManager singleton, then calls Deallocateptr, false)
// sub_140ec2810: if *a1 is non-null, lazily init the MM singleton once and call sub_140cde6a0(mm, *a1, false).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ec2810_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec2810_slot {
    void* buffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec2810_slot) == 0x8, "Struct_140ec2810_slot layout");
}

// Opaque_140ec2810_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec2810_ptr;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140ec2810(Struct_140ec2810_slot* slot /* src: GUESS (medium) */) {
    Opaque_140ec2810_ptr* ptr = (Opaque_140ec2810_ptr*)slot->buffer;  // src: GUESS (medium) (pointer loaded from the slot)
    try {
        if (ptr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
        }
    } catch (...) {
        throw;
    }
}
