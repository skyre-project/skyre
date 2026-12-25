// name: EnchantmentItem::IsValidEnchantmentForWeapon  // src: FO4_PDB (order: between 14014e7d0 and 14014eaf0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 54, here 54)
// sub_14014e7f0: returns 1 iff vcall(+0x2a8)==1 and vcall(+0x2b8)==1, else 0.
#include "types/MagicItem.h"
extern "C" char sub_14014e7f0(MagicItem* self) {
    int r = ((int (*)(void*))(*(const MagicItem_vtbl**)(self))->GetCastingType)((void*)self);
    if (r != 1)
        return 0;
    r = ((int (*)(void*))(*(const MagicItem_vtbl**)(self))->GetDelivery)((void*)self);
    if (r != 1)
        return 0;
    return (char)r;
}
