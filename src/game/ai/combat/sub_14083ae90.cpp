// name: CreateCombatInventoryItemMagic  // src: GUESS (confidence: medium) (switch on kind 4..8 news a per-variant item with vtable, returns null otherwise; comment names Comba)
// sub_14083ae90: factory for CombatInventoryItemMagicT<*, CombatMagicCasterReanimate>
#include "types/MemoryManager.h"
#include <stddef.h>

#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* CombatInventoryItemMagic_ctor(void* item /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */);  // 14082e7f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c: operator delete

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char vtbl_14194aef0[];
extern "C" char vtbl_14194aff0[];
extern "C" char vtbl_14194b168[];
extern "C" char vtbl_14194b360[];
extern "C" char vtbl_14194b498[];

namespace {

struct ItemBase {
    void* vftable;
    char pad[0x48];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, (unsigned int)size); }
};

struct Item4 : ItemBase {
    __forceinline Item4(long long ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, ctx, scale);
        this->vftable = vtbl_14194b498;
    }
};

struct Item5 : ItemBase {
    __forceinline Item5(long long ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, ctx, scale);
        this->vftable = vtbl_14194b360;
    }
};

struct Item6 : ItemBase {
    __forceinline Item6(long long ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, ctx, scale);
        this->vftable = vtbl_14194b168;
    }
};

struct Item7 : ItemBase {
    __forceinline Item7(long long ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, ctx, scale);
        this->vftable = vtbl_14194aff0;
    }
};

struct Item8 : ItemBase {
    __forceinline Item8(long long ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, ctx, scale);
        this->vftable = vtbl_14194aef0;
    }
};

}  // namespace

// kind selects the item variant (4..8); anything else yields null
extern "C" void* sub_14083ae90(int kind /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    switch (kind) {
    case 4:
        return new Item4(ctx, scale);
    case 5:
        return new Item5(ctx, scale);
    case 6:
        return new Item6(ctx, scale);
    case 7:
        return new Item7(ctx, scale);
    case 8:
        return new Item8(ctx, scale);
    default:
        return nullptr;
    }
}
