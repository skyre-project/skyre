// name: EnchantmentItem::GetCharge  // src: FO4_PDB (order: between 14014e0a0 and 14014e6d0; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 61, here 61)
// sub_14014e210: if object's vfunc+0x360 flag bit set, return dword [this+0x9c]; else return (int)sub_140421e60(sub_140151780(this,0)).
#include "types/EnchantmentItem.h"

namespace {
// Struct_14014e210_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014e210_o {
    unsigned char _pad_0[0x4];
    unsigned char flags[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14014e210_o) == 0x8, "Struct_14014e210_o layout");
}

namespace {
// Struct_14014e210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014e210_self {
    unsigned char _pad_0[0x9C];
    int chargeOverride;                          // 9C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14014e210_self) == 0xA0, "Struct_14014e210_self layout");
}
extern "C" float MagicItem_CalculateTotalGoldValue(void** self, void* p);  // 140151780
extern "C" float MagicFormulas_GetEnchantmentCharge(float a);  // 140421e60

extern "C" int sub_14014e210(Struct_14014e210_self* self) {
    Struct_14014e210_o* o = (Struct_14014e210_o*)((EnchantmentItem*)self)->GetData1();
    if ((*(char*)&o->flags & 1) != 0)
        return self->chargeOverride;
    MagicItem_CalculateTotalGoldValue((void**)self, (void*)0);
    return (int)MagicFormulas_GetEnchantmentCharge(MagicItem_CalculateTotalGoldValue((void**)self, (void*)0));
}
