// name: AlchemyItem::~AlchemyItem`adjustor{216}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMessageIcon() override)
// sub_14014647c: adjustor thunk (-0xD8) to AlchemyItemLayout scalar deleting destructor sub_1401464a0
#include "types/AlchemyItem.h"
#include "skd_derived.h"

struct AlchemyItemLayout;

extern "C" void* AlchemyItem_dtor_464a0(AlchemyItem* self, unsigned int flags);  // 1401464a0

extern "C" void* sub_14014647c(BGSMessageIcon* self, unsigned int flags) {
    return AlchemyItem_dtor_464a0(SKD_DERIVED(AlchemyItem, self), flags);
}
