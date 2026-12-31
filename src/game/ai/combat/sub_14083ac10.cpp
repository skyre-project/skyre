// name: CombatInventoryItemMagic::Create  // src: GUESS (confidence: medium) (switch on item kind 4..8 allocates a 0x50-byte object and installs the per-kind vtable)
// sub_14083ac10: CombatInventoryItemMagic factory by item kind (4..8), returns new object or nullptr
#include "types/SpellItem.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatInventoryItemMagic;
struct MemoryManager;
struct TESForm;

extern "C" CombatInventoryItemMagic* CombatInventoryItemMagic_ctor(void* self, TESForm* a2, float a3);  // 14082e7f0

extern "C" char DAT_14194c2b8[];
extern "C" char DAT_14194c120[];
extern "C" char DAT_14194c020[];
extern "C" char DAT_14194bf20[];
extern "C" char DAT_14194bda8[];

namespace {
// Allocates a 0x50-byte item from the memory manager and installs the vtable.
__forceinline void* MakeItem(void* vtable /* src: GUESS (high) */, long long ownerRef /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    void* item = MemoryManager::Instance().Allocate(0x50, 0, 0);  // src: GUESS (medium)
    if (!item)
        return nullptr;
    CombatInventoryItemMagic_ctor(item, (TESForm*)ownerRef, scale);  // src: GUESS (low)
    *(void**)item = vtable;
    return item;  // src: GUESS (low)
}
}

extern "C" void* sub_14083ac10(int itemKind /* src: GUESS (high) */, SpellItem* ownerRef /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    if (itemKind == 4)
        return MakeItem(CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterArmor_vftable, (long long)ownerRef, scale);
    if (itemKind == 5)
        return MakeItem(CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterArmor_vftable, (long long)ownerRef, scale);
    if (itemKind == 6)
        return MakeItem(CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterArmor_vftable, (long long)ownerRef, scale);
    if (itemKind == 7)
        return MakeItem(CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterArmor_vftable, (long long)ownerRef, scale);
    if (itemKind == 8)
        return MakeItem(CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterArmor_vftable, (long long)ownerRef, scale);
    return nullptr;
}
