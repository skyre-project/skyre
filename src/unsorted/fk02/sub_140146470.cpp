// name: AlchemyItem::~AlchemyItem`adjustor{200}'  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// sub_140146470: adjustor thunk (-0xC8) to AlchemyItem scalar deleting destructor (sub_1401464a0)
#include "types/AlchemyItem.h"
#include "skd_derived.h"

extern "C" void* AlchemyItem_dtor_464a0(AlchemyItem* self, unsigned int flags);  // 1401464a0

extern "C" void* sub_140146470(TESIcon* self, unsigned int flags) {
    return AlchemyItem_dtor_464a0(SKD_DERIVED(AlchemyItem, self), flags);
}
