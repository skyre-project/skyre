// name: AlchemyItem::~AlchemyItem`adjustor{240}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// sub_140146488: this-adjustor thunk (-0xF0) to AlchemyItemLayout scalar deleting dtor sub_1401464a0
#include "types/AlchemyItem.h"
#include "skd_derived.h"
struct AlchemyItemLayout;

extern "C" void* AlchemyItem_dtor_464a0(AlchemyItem* self, unsigned int flags);  // 1401464a0

extern "C" void* sub_140146488(TESWeightForm* self, unsigned int flags) {
    return AlchemyItem_dtor_464a0(SKD_DERIVED(AlchemyItem, self), flags);
}
