// name: CreateCombatInventoryItemMagicWard  // src: GUESS (confidence: medium) (switch on item type 4..8 returns a new ward-item subclass with per-type vtable; factory shape)
// sub_140839cb0: factory for CombatInventoryItemMagicT<*, CombatMagicCasterWard> (types 4..8)
#include "types/MemoryManager.h"
#include <stddef.h>

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* CombatInventoryItemMagic_ctor(void* self, long long a2, float a3);  // 14082e7f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char vtbl_14194eef8[];
extern "C" char vtbl_14194efd8[];
extern "C" char vtbl_14194f0f8[];
extern "C" char vtbl_14194f1f8[];
extern "C" char vtbl_14194f2f8[];

namespace {

template <char* Vtbl>
struct WardItem {
    void* vftable;
    char pad[0x48];

    static void* operator new(size_t size /* src: GUESS (medium) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void* p, size_t size) {
        operator_delete_sized(p, size);
    }

    // Constructor forwards the init pair to the base initializer, then stores the vtable.
    __forceinline WardItem(long long initData /* src: GUESS (low) */, float initValue /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, initData, initValue);
        this->vftable = Vtbl;
    }
};

}  // namespace

// Maps the item type (4..8) to its ward vtable variant; any other type yields nullptr.
extern "C" void* sub_140839cb0(int itemType /* src: GUESS (medium) */,
                               long long initData /* src: GUESS (low) */,
                               float initValue /* src: GUESS (low) */) {
    switch (itemType) {
    case 4:
        return new WardItem<vtbl_14194f2f8>(initData, initValue);
    case 5:
        return new WardItem<vtbl_14194f1f8>(initData, initValue);
    case 6:
        return new WardItem<vtbl_14194f0f8>(initData, initValue);
    case 7:
        return new WardItem<vtbl_14194efd8>(initData, initValue);
    case 8:
        return new WardItem<vtbl_14194eef8>(initData, initValue);
    default:
        return nullptr;
    }
}
