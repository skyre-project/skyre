// name: CreateCombatInventoryItemMagic  // src: GUESS (confidence: medium) (switch on kind 4..8 allocates one of five vtable variants, else returns null)
// sub_140839780: factory creating CombatInventoryItemMagicT<..., CombatMagicCasterScript> instances
#include "types/MemoryManager.h"
#include <stddef.h>

#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* CombatInventoryItemMagic_ctor(void* a1, long long a2, float a3);  // 14082e7f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* vtbl_14194a400[];
extern "C" void* vtbl_14194a4c0[];
extern "C" void* vtbl_14194a5a0[];
extern "C" void* vtbl_14194a6a0[];
extern "C" void* vtbl_14194a7a0[];

namespace {

struct ItemBase {
    void* vftable;
    char pad[0x48];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}
};

template <void** Vtbl>
struct ItemT : ItemBase {
    // forwards the two init arguments to the base initializer before setting the vtable
    __forceinline ItemT(long long ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, ctx, scale);
        this->vftable = Vtbl;
    }
};

}  // namespace

extern "C" void* sub_140839780(int kind /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    // kind selects the vtable variant; 4..8 map to the five item classes, others return null
    switch (kind) {
    case 4:
        return new ItemT<vtbl_14194a7a0>(ctx, scale);
    case 5:
        return new ItemT<vtbl_14194a6a0>(ctx, scale);
    case 6:
        return new ItemT<vtbl_14194a5a0>(ctx, scale);
    case 7:
        return new ItemT<vtbl_14194a4c0>(ctx, scale);
    case 8:
        return new ItemT<vtbl_14194a400>(ctx, scale);
    default:
        return nullptr;
    }
}
