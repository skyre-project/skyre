// name: FaceGenData::FreeBuffer  // src: GUESS (confidence: low) (reads buffer at self+0x18, frees it via MemoryManager::Deallocate if non-null)
// sub_1404389f0: if (a1->+0x18) { lazy-init MM singleton if once != 2; sub_140cde6a0(MM, p, false); }
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_1404389f0_allocation: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404389f0_allocation;

namespace {
// Struct_1404389f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404389f0_self {
    unsigned char _pad_0[0x18];
    void* allocation;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1404389f0_self) == 0x20, "Struct_1404389f0_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1404389f0(Struct_1404389f0_self* self /* src: GUESS (medium) */) {
    try {
        // Frees the buffer held at +0x18 through the MemoryManager singleton (sub_140cde6a0 = MemoryManager::Deallocate)
        Opaque_1404389f0_allocation* allocation = (Opaque_1404389f0_allocation*)self->allocation;  // src: GUESS (medium)
        if (allocation) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(allocation, false);
        }
    } catch (...) {
        throw;
    }
}
