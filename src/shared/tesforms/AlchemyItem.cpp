// AlchemyItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AlchemyItem.h
#include "types/AlchemyItem.h"
#include <intrin.h>
#include <stdint.h>

// sub_140146100  name: AlchemyItem::InitChunk  // src: COMMONLIB (vtable slot 0x70: virtual void InitChunk() override)
// sub_140146100: endian-swaps five fields at offsets +0x138..+0x150 in place
void AlchemyItem::InitChunk() {
    SKD_FN(140146100);
    this->data_138.costOverride = _byteswap_ulong((uint32_t)this->data_138.costOverride);
    _ReadWriteBarrier();
    this->data_138.flags = _byteswap_ulong(this->data_138.flags);
    _ReadWriteBarrier();
    *(uint64_t*)&this->data_138.addictionItem = _byteswap_uint64((uint64_t)this->data_138.addictionItem);
    _ReadWriteBarrier();
    *(uint32_t*)&this->data_138.addictionChance = _byteswap_ulong((*(uint32_t*)&this->data_138.addictionChance));
    _ReadWriteBarrier();
    *(uint64_t*)&this->data_138.consumptionSound = _byteswap_uint64((uint64_t)this->data_138.consumptionSound);
}
