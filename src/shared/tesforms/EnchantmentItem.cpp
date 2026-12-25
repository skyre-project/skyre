// EnchantmentItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EnchantmentItem.h
#include "types/EnchantmentItem.h"
#include <intrin.h>
#include <stdint.h>

// sub_14014e310  name: EnchantmentItem::InitChunk  // src: COMMONLIB (vtable slot 0x70: virtual void InitChunk() override)
// sub_14014e310: byte-swaps fields at offsets 0x90..0xB8 of the target object.
void EnchantmentItem::InitChunk() {
    SKD_FN(14014e310);
    this->data.costOverride = _byteswap_ulong(this->data.costOverride);
    _ReadWriteBarrier();
    this->data.flags = _byteswap_ulong(this->data.flags);
    _ReadWriteBarrier();
    this->data.spellType = _byteswap_ulong(this->data.spellType);
    _ReadWriteBarrier();
    this->data.castingType = _byteswap_ulong(this->data.castingType);
    _ReadWriteBarrier();
    this->data.chargeOverride = _byteswap_ulong(this->data.chargeOverride);
    _ReadWriteBarrier();
    this->data.delivery = _byteswap_ulong(this->data.delivery);
    _ReadWriteBarrier();
    *(unsigned long*)&this->data.chargeTime = _byteswap_ulong((*(unsigned long*)&this->data.chargeTime));
    _ReadWriteBarrier();
    *(uint64_t*)&this->data.baseEnchantment = _byteswap_uint64((uint64_t)this->data.baseEnchantment);
    _ReadWriteBarrier();
    *(uint64_t*)&this->data.wornRestrictions = _byteswap_uint64((uint64_t)this->data.wornRestrictions);
}

// sub_14014e750  name: EnchantmentItem::GetCastingType  // src: COMMONLIB (vtable slot 0x55)
unsigned int EnchantmentItem::GetCastingType() {
    SKD_FN(14014e750);
    return this->data.castingType;
}

// sub_14014e7a0  name: EnchantmentItem::GetDelivery  // src: COMMONLIB (vtable slot 0x57)
unsigned int EnchantmentItem::GetDelivery() {
    SKD_FN(14014e7a0);
    return this->data.delivery;
}

// sub_14014e7b0  name: EnchantmentItem::GetSpellType  // src: COMMONLIB (vtable slot 0x53)
unsigned int EnchantmentItem::GetSpellType_14014e7b0() {
    SKD_FN(14014e7b0);
    return this->data.spellType;
}
