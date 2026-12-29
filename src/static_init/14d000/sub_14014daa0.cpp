// name: EnchantmentItem::EnchantmentItem  // src: FO4_PDB (EnchantmentItem::EnchantmentItem, name bridge: our GUESS name, sim 0.79, call graph consistent)
// EnchantmentItem ctor: base ctor, vtables at +0/+0x30/+0x40, field init, post-init call; returns this.
#include "types/EnchantmentItem.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" void MagicItem_ctor(void*);  // 14014fff0
extern "C" void MagicItem_InitializeData();  // 1401500b0
extern "C" char DAT_1417e1aa0[];
extern "C" char DAT_1417e1e30[];
extern "C" char DAT_1417e1e68[];

extern "C" void* sub_14014daa0(EnchantmentItem* self) {
    try {
        MagicItem_ctor((void*)self);
    } catch (...) {
        throw;
    }
    (*(void**)self) = EnchantmentItem_vftable;
    *(void**)&static_cast<TESFullName&>(*self) = EnchantmentItem_vftable_30;
    *(void**)&static_cast<BGSKeywordForm&>(*self) = EnchantmentItem_vftable_40;
    self->data.costOverride = -1;
    self->formType = 0x15;
    self->data.costOverride = -1;
    *(int32_t*)&self->data.flags = 0;
    self->data.chargeOverride = -1;
    *(int32_t*)&self->data.spellType = 6;
    *(int32_t*)&self->data.castingType = 3;
    *(int32_t*)&self->data.delivery = 5;
    *(int32_t*)&self->data.chargeTime = 0;
    *(uint64_t*)&self->data.baseEnchantment = 0;
    *(uint64_t*)&self->data.wornRestrictions = 0;
    ((void (*)(void*))MagicItem_InitializeData)((void*)self);
    return (void*)self;
}
