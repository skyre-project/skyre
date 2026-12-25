// name: EnchantmentItem::SetDelivery  // src: COMMONLIB (vtable slot 0x56: virtual void SetDelivery(MagicSystem::Delivery a_type) override)
// sub_14014e060: if vfunc+0x2C0 returns true, store edx at this+0xA0 and call sub_1401501b0(this, edx).
#include "types/EnchantmentItem.h"
extern "C" void MagicItem_SetDelivery();  // 1401501b0

extern "C" void sub_14014e060(EnchantmentItem* self, unsigned int edx) {
    if (((unsigned char (*)(void*))(*(const EnchantmentItem_vtbl**)(self))->IsValidDelivery)((void*)self)) {
        *(unsigned int*)((char*)(void*)self + 0xA0) = edx;
        MagicItem_SetDelivery();
    }
}
