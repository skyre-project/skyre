// name: EnchantmentItem::~EnchantmentItem`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_14014e620: adjustor thunk (-0x40) to sub_14014e6d0
#include "types/EnchantmentItem.h"
#include "skd_derived.h"
extern "C" void* EnchantmentItem_dtor(EnchantmentItem* self, char freeFlag);  // 14014e6d0

extern "C" void* sub_14014e620(BGSKeywordForm* keywordBase /* src: GUESS (medium) */, char freeMemory /* src: GUESS (medium) */) {
    return EnchantmentItem_dtor(SKD_DERIVED(EnchantmentItem, keywordBase), freeMemory);
}
