// name: EnchantmentItem::~EnchantmentItem`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x30) forwarding to sub_14014e6d0.
#include "types/EnchantmentItem.h"
#include "skd_derived.h"

extern "C" void* EnchantmentItem_dtor(EnchantmentItem* self, char freeFlag);  // 14014e6d0

extern "C" void* sub_14014e614(TESFullName* nameBase /* src: GUESS (medium) */, char freeMemory /* src: GUESS (medium) */) {
    return EnchantmentItem_dtor(SKD_DERIVED(EnchantmentItem, nameBase), freeMemory);
}
