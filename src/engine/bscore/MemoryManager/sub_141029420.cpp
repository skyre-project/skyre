// name: MemoryManager::FreeIfNonNull  // src: GUESS (confidence: medium) (frees *slot via global MemoryManager)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_141029420_allocSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141029420_allocSlot {
    void* allocation;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141029420_allocSlot) == 0x8, "Struct_141029420_allocSlot layout");
}

// Opaque_141029420_allocation: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141029420_allocation;

extern "C" void sub_141029420(Struct_141029420_allocSlot* allocSlot /* src: GUESS (medium) */) noexcept {
    try {
        // DAT_14369a810 is the global MemoryManager instance (types/MemoryManager.h)
        Opaque_141029420_allocation* allocation = (Opaque_141029420_allocation*)allocSlot->allocation;  // src: GUESS (medium) (pointer read from the slot)
        if (allocation) {
            // DAT_14369ac98 is a once-init flag; init runs unless it already reads 2
            MemoryManager::Instance().Deallocate(allocation, true);
        }
    } catch (...) {
        throw;
    }
}
