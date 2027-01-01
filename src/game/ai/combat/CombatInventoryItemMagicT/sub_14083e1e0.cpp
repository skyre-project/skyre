// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterReanimate>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterReanimate@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterReanimate@@)
#include "types/MemoryManager.h"
#include "types/CombatInventoryItem.h"
#include "types/CombatInventoryItemMagicT.h"

// sub_14083e1e0: allocate a 0x50-byte CombatInventoryItemMagicT clone from src (or return null on alloc failure).
struct CII;
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/CombatInventoryItemMagic.h"
#include "new_object.h"
struct CombatInventoryItem;
struct MemoryManager;
extern "C" char DAT_141948200[];
extern "C" char DAT_14194aef0[];

MADE_BY_WITH(CombatInventoryItem_Base, 0x30, 14082cc90, (void*), "PEAX");
namespace made {
namespace {
struct CombatInventoryItemMagic : CombatInventoryItem_Base {
    char more[0x20];

    __forceinline CombatInventoryItemMagic(::CombatInventoryItemMagic* source) : CombatInventoryItem_Base(source) {
        ::CombatInventoryItemMagic* item = (::CombatInventoryItemMagic*)this;
        *(void**)item = CombatInventoryItemMagic_vftable;
        item->minRange = source->minRange;
        item->maxRange = source->maxRange;
        item->tacticalDuration = source->tacticalDuration;
        item->power = source->power;
        item->currentAV = source->currentAV;
        item->effect = source->effect;
    }
};
}
}  // namespace made
namespace made {
namespace {
struct CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterReanimate : CombatInventoryItemMagic {
    __forceinline CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterReanimate(::CombatInventoryItemMagic* source) : CombatInventoryItemMagic(source) { *(void**)this = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterReanimate_vftable; }
};
}
}  // namespace made

extern "C" CombatInventoryItemMagicT* sub_14083e1e0(const CII* src /* src: GUESS (high) */) throw(...) {
    return (CombatInventoryItemMagicT*)new made::CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterReanimate((::CombatInventoryItemMagic*)src);
}
