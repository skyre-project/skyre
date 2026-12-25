// name: EnchantmentItem::~EnchantmentItem`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x30) forwarding to sub_14014e6d0.
#include "types/EnchantmentItem.h"
#include "skd_derived.h"

extern "C" void* EnchantmentItem_dtor(EnchantmentItem* a1, char a2);  // 14014e6d0

extern "C" void* sub_14014e614(TESFullName* a1, char a2) {
    return EnchantmentItem_dtor(SKD_DERIVED(EnchantmentItem, a1), a2);
}
