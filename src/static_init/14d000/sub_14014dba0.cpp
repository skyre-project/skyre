// name: EnchantmentItem::InitializeData  // src: COMMONLIB (vtable slot 0x4: virtual void InitializeData() override)
// sub_14014dba0: initializes member fields at +0x90..+0xb8 and tail-calls sub_1401500b0
#include "types/EnchantmentItem.h"
#include <stdint.h>

extern "C" void MagicItem_InitializeData();  // 1401500b0

extern "C" void sub_14014dba0(EnchantmentItem* self)
{
    *(uint32_t*)&self->data.costOverride = 0xFFFFFFFFu;
    self->data.flags = 0;
    *(uint32_t*)&self->data.chargeTime = 0;
    *(uint64_t*)&self->data.baseEnchantment = 0;
    *(uint64_t*)&self->data.wornRestrictions = 0;
    *(uint32_t*)&self->data.chargeOverride = 0xFFFFFFFFu;
    self->data.spellType = 6;
    self->data.castingType = 3;
    self->data.delivery = 5;
    MagicItem_InitializeData();
}
