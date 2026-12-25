// name: CreateCombatInventoryItemMagicInvisibility  // src: GUESS (confidence: medium) (switch on type 4..8 returns new templated item with per-variant vtable; invisibility caster per comm)
// sub_14083a6e0: factory creating CombatInventoryItemMagicT<*, CombatMagicCasterInvisibility> by type (4..8)
#include "types/MemoryManager.h"
#include <stddef.h>

// sub_14082e7f0 = CombatInventoryItemMagic::CombatInventoryItemMagic (base initializer)
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* CombatInventoryItemMagic_ctor(void* obj /* src: GUESS (medium) */, long long initA /* src: GUESS (low) */, float initScale /* src: GUESS (low) */);  // 14082e7f0
// sub_140cde250 = MemoryManager::GetThreadScrapHeap (allocate)
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// sub_140cde810 = MemoryManager::OneTimeInit
// sub_140cde420 = MemoryManager free
extern "C" void sub_140cde420(char* mm /* src: GUESS (medium) */, void* ptr /* src: GUESS (medium) */, bool aligned /* src: GUESS (medium) */);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" char vtbl_14194c990[];
extern "C" char vtbl_14194cab0[];
extern "C" char vtbl_14194cbb0[];
extern "C" char vtbl_14194cd18[];
extern "C" char vtbl_14194ce18[];

namespace {

template <char* Vtbl>
struct ItemT {
    void* vftable;
    char pad[0x48];

    static void* operator new(size_t sz /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        sub_140cde420((char*)&MemoryManager_Instance_cbuffer, p, false);
    }

    // initA/initScale are forwarded to the base initializer unchanged
    __forceinline ItemT(long long initA /* src: GUESS (low) */, float initScale /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, initA, initScale);
        vftable = Vtbl;
    }
};

}  // namespace

// itemType selects the vtable variant; values outside 4..8 yield nullptr
extern "C" void* sub_14083a6e0(int itemType /* src: GUESS (medium) */, long long initA /* src: GUESS (low) */, float initScale /* src: GUESS (low) */) {
    switch (itemType) {
    case 4:
        return new ItemT<vtbl_14194ce18>(initA, initScale);
    case 5:
        return new ItemT<vtbl_14194cd18>(initA, initScale);
    case 6:
        return new ItemT<vtbl_14194cbb0>(initA, initScale);
    case 7:
        return new ItemT<vtbl_14194cab0>(initA, initScale);
    case 8:
        return new ItemT<vtbl_14194c990>(initA, initScale);
    default:
        return nullptr;
    }
}
