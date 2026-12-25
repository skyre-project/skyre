// name: CreateCombatInventoryItemMagic  // src: GUESS (confidence: medium) (switch on kind returns one of five CombatInventoryItemMagicT subclasses via MemoryManager new, else )
// sub_14083a960: factory for CombatInventoryItemMagicT<*, CombatMagicCasterBoundItem> (cases 4..8)
#include "types/MemoryManager.h"
#include <stddef.h>

#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* CombatInventoryItemMagic_ctor(void* self /* src: GUESS (high) */, long long a2, float a3);  // 14082e7f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* vtbl_14194c4d0[];
extern "C" void* vtbl_14194c590[];
extern "C" void* vtbl_14194c670[];
extern "C" void* vtbl_14194c790[];
extern "C" void* vtbl_14194c890[];

namespace {

struct ItemBase {
    void* vftbl;
    char pad[0x48];

    // Allocates from the global MemoryManager (sub_140cde250 is MemoryManager::GetThreadScrapHeap).
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t size) { operator_delete_sized(p, size); }
};

struct Item4 : ItemBase {
    __forceinline Item4(long long ctx /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, ctx, value);
        this->vftbl = vtbl_14194c890;
    }
};

struct Item5 : ItemBase {
    __forceinline Item5(long long ctx /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, ctx, value);
        this->vftbl = vtbl_14194c790;
    }
};

struct Item6 : ItemBase {
    __forceinline Item6(long long ctx /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, ctx, value);
        this->vftbl = vtbl_14194c670;
    }
};

struct Item7 : ItemBase {
    __forceinline Item7(long long ctx /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, ctx, value);
        this->vftbl = vtbl_14194c590;
    }
};

struct Item8 : ItemBase {
    __forceinline Item8(long long ctx /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, ctx, value);
        this->vftbl = vtbl_14194c4d0;
    }
};

}  // namespace

extern "C" void* sub_14083a960(int kind /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    switch (kind) {
    case 4:
        return new Item4(ctx, value);
    case 5:
        return new Item5(ctx, value);
    case 6:
        return new Item6(ctx, value);
    case 7:
        return new Item7(ctx, value);
    case 8:
        return new Item8(ctx, value);
    default:
        return nullptr;
    }
}
