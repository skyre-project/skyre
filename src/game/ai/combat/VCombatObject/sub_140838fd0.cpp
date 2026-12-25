// name: CombatInventoryItemMagic::Create  // src: GUESS (confidence: medium) (switches on item kind 4..8, allocates a 0x50-byte object, sets its vtable, returns it or nullptr)
// sub_140838fd0: cloned from sub_14083ac10 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140838fd0: CombatInventoryItemMagic factory by item kind (4..8), returns new object or nullptr
#include "types/MemoryManager.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatInventoryItemMagic;
struct MemoryManager;
struct TESForm;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" CombatInventoryItemMagic* CombatInventoryItemMagic_ctor(void* self, TESForm* a2, float a3);  // 14082e7f0

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14194ddd8[];
extern "C" char DAT_14194dcd8[];
extern "C" char DAT_14194dbd8[];
extern "C" char DAT_14194dab8[];
extern "C" char DAT_14194d9d8[];

namespace {
__forceinline void* MakeItem(void* vtable /* src: GUESS (high) */, long long initArg /* src: GUESS (low) */, float initScale /* src: GUESS (low) */) {
    // lazy-init the memory manager once before the first allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* item = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    if (!item)
        return nullptr;
    CombatInventoryItemMagic_ctor(item, (TESForm*)initArg, initScale);  // src: GUESS (low)
    *(void**)item = vtable;
    return item;  // src: GUESS (low)
}
}

extern "C" void* sub_140838fd0(int itemKind /* src: GUESS (high) */, long long initArg /* src: GUESS (low) */, float initScale /* src: GUESS (low) */) {
    if (itemKind == 4)
        return MakeItem(CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterDisarm_vftable, initArg, initScale);
    if (itemKind == 5)
        return MakeItem(CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterDisarm_vftable, initArg, initScale);
    if (itemKind == 6)
        return MakeItem(CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterDisarm_vftable, initArg, initScale);
    if (itemKind == 7)
        return MakeItem(CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterDisarm_vftable, initArg, initScale);
    if (itemKind == 8)
        return MakeItem(CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterDisarm_vftable, initArg, initScale);
    return nullptr;
}
