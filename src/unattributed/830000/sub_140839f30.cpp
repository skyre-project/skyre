// name: CreateCombatInventoryItemMagic  // src: GUESS (confidence: medium) (switch on kind 4-8 allocates a templated item per vtable, with a CombatInventoryItemMagic factory sh)
// sub_140839f30: factory creating CombatInventoryItemMagicT<*, CombatMagicCasterSummon> instances
#include "types/MemoryManager.h"
#include <stddef.h>

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* CombatInventoryItemMagic_ctor(void* self, long long a2, float a3);  // 14082e7f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char vtbl_14194e458[];
extern "C" char vtbl_14194e558[];
extern "C" char vtbl_14194e658[];
extern "C" char vtbl_14194e778[];
extern "C" char vtbl_14194e858[];

namespace {

struct ItemBase {
    void* vftable;
    char pad[0x48];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) {}
};

template <char* Vtbl>
struct ItemT : ItemBase {
    // base init runs first, then the vtable is set for this concrete item type
    __forceinline ItemT(long long arg /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, arg, scale);
        this->vftable = Vtbl;
    }
};

}  // namespace

extern "C" void* sub_140839f30(int kind /* src: GUESS (medium) */, long long arg /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    switch (kind) {
    case 4:
        return new ItemT<vtbl_14194e858>(arg, scale);
    case 5:
        return new ItemT<vtbl_14194e778>(arg, scale);
    case 6:
        return new ItemT<vtbl_14194e658>(arg, scale);
    case 7:
        return new ItemT<vtbl_14194e558>(arg, scale);
    case 8:
        return new ItemT<vtbl_14194e458>(arg, scale);
    default:
        return nullptr;
    }
}
