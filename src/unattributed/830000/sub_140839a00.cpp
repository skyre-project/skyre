// name: CreateCombatMagicRestoreItem  // src: GUESS (confidence: medium) (switch on kind 4..8 returns new RestoreItem with per-kind vtable, lazy heap init)
// sub_140839a00: factory for CombatInventoryItemMagicT<*, CombatMagicCasterRestore> (types 4..8)
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/AlchemyItem.h"
#include <stddef.h>

#include <stdint.h>
#include "global_names.h"  // global names
struct CombatInventoryItemMagic;
struct MemoryManager;
struct TESForm;
extern "C" CombatInventoryItemMagic* CombatInventoryItemMagic_ctor(void* a1, TESForm* a2, float a3);  // 14082e7f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" char vtbl_14194e978[];
extern "C" char vtbl_14194ea98[];
extern "C" char vtbl_14194ec38[];
extern "C" char vtbl_14194ecf8[];
extern "C" char vtbl_14194edb8[];

namespace {

template <char* Vtbl>
struct RestoreItem {
    void* vftable;
    char pad[0x48];

    // Lazily initialises the memory manager heap before the first allocation.
    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline RestoreItem(long long initParam /* src: GUESS (low) */, float initScale /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, (TESForm*)initParam, initScale);
        vftable = Vtbl;
    }
};

}  // namespace

extern "C" void* sub_140839a00(int itemKind /* src: GUESS (medium) */, AlchemyItem* initParam /* src: GUESS (low) */, float initScale /* src: GUESS (low) */) {
    switch (itemKind) {
    case 4:
        return new RestoreItem<vtbl_14194edb8>((long long)initParam, initScale);
    case 5:
        return new RestoreItem<vtbl_14194ecf8>((long long)initParam, initScale);
    case 6:
        return new RestoreItem<vtbl_14194ec38>((long long)initParam, initScale);
    case 7:
        return new RestoreItem<vtbl_14194ea98>((long long)initParam, initScale);
    case 8:
        return new RestoreItem<vtbl_14194e978>((long long)initParam, initScale);
    default:
        return nullptr;
    }
}
