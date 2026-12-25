// name: CreateCombatInventoryItemMagic  // src: GUESS (confidence: medium) (switch on kind 4-8 selects vtable and allocates item via MemoryManager; factory with no self paramet)
// sub_140839250: factory for CombatInventoryItemMagicT<*, CombatMagicCasterTargetEffect> (cases 4..8)
#include "types/MemoryManager.h"
#include <stddef.h>

#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* CombatInventoryItemMagic_ctor(void* self /* src: GUESS (medium) */, long long initArg /* src: GUESS (low) */, float initValue /* src: GUESS (low) */);  // 14082e7f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char vtbl_14194b630[];
extern "C" char vtbl_14194b788[];
extern "C" char vtbl_14194b920[];
extern "C" char vtbl_14194ba98[];
extern "C" char vtbl_14194bc30[];

namespace {

template <char* Vtbl>
struct Item {
    void* vftable;
    char pad[0x48];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    // initArg/initValue are forwarded unchanged to the base initializer
    __forceinline Item(long long initArg /* src: GUESS (low) */, float initValue /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, initArg, initValue);
        vftable = Vtbl;
    }
};

}  // namespace

// kind selects the concrete item variant (vtable) by case value
extern "C" void* sub_140839250(int kind /* src: GUESS (high) */,
                               long long initArg /* src: GUESS (low) */,
                               float initValue /* src: GUESS (low) */) {
    switch (kind) {
    case 4:
        return new Item<vtbl_14194bc30>(initArg, initValue);
    case 5:
        return new Item<vtbl_14194ba98>(initArg, initValue);
    case 6:
        return new Item<vtbl_14194b920>(initArg, initValue);
    case 7:
        return new Item<vtbl_14194b788>(initArg, initValue);
    case 8:
        return new Item<vtbl_14194b630>(initArg, initValue);
    default:
        return nullptr;
    }
}
