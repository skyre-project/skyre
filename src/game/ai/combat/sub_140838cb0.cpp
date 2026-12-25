// name: CreateCombatInventoryItemMagicStagger  // src: GUESS (confidence: medium) (switch on item type 4..8 allocates a stagger item variant via the MemoryManager, else nullptr)
// sub_140838cb0: factory for CombatInventoryItemMagicT<*, CombatMagicCasterStagger> (types 4..8)
#include "types/MemoryManager.h"
#include <stddef.h>

#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* CombatInventoryItemMagic_ctor(void* self /* src: GUESS (medium) */, long long initArg /* src: GUESS (low) */, float initScale /* src: GUESS (low) */);  // 14082e7f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" char vtbl_14194df78[];
extern "C" char vtbl_14194e038[];
extern "C" char vtbl_14194e138[];
extern "C" char vtbl_14194e238[];
extern "C" char vtbl_14194e338[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

template <char* Vtbl>
struct ItemStagger {
    void* vftable;
    char pad[0x48];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ItemStagger(long long initArg /* src: GUESS (low) */, float initScale /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, initArg, initScale);
        vftable = Vtbl;
    }
};

}  // namespace

// Selects the stagger item variant by type id; any other id yields nullptr.
extern "C" void* sub_140838cb0(int itemType /* src: GUESS (medium) */, long long initArg /* src: GUESS (low) */, float initScale /* src: GUESS (low) */) {
    switch (itemType) {
    case 4:
        return new ItemStagger<vtbl_14194e338>(initArg, initScale);
    case 5:
        return new ItemStagger<vtbl_14194e238>(initArg, initScale);
    case 6:
        return new ItemStagger<vtbl_14194e138>(initArg, initScale);
    case 7:
        return new ItemStagger<vtbl_14194e038>(initArg, initScale);
    case 8:
        return new ItemStagger<vtbl_14194df78>(initArg, initScale);
    default:
        return nullptr;
    }
}
