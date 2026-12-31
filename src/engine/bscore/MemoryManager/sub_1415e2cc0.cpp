// name: FindMarketplaceItem  // src: GUESS (confidence: medium) (by-value overload: looks the item up, then frees the string argument)
// sub_1415e2cc0: calls sub_1415e2970, then if *a1 is non-null, releases it via the MM at DAT_14369a810 and clears *a1; returns sub_1415e2970's result.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415e2cc0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e2cc0_slot {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e2cc0_slot) == 0x8, "Struct_1415e2cc0_slot layout");
}

// Opaque_1415e2cc0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e2cc0_ptr;


extern "C" unsigned long long FindMarketplaceItem(const void* name);  // 1415e2970

// Releases *slot through the global MemoryManager (MemoryManager::Deallocate) and clears it.
extern "C" unsigned long long sub_1415e2cc0(Struct_1415e2cc0_slot* slot /* src: GUESS (medium) */) {
    try {
        unsigned long long result = FindMarketplaceItem(slot);  // src: GUESS (high)
        Opaque_1415e2cc0_ptr* ptr = (Opaque_1415e2cc0_ptr*)slot->name;  // src: GUESS (medium)
        if (ptr) {
            MemoryManager::Instance().Deallocate(ptr, false);
            slot->name = nullptr;
        }
        return result;
    } catch (...) {
        throw;
    }
}
