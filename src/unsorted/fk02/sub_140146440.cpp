// name: AlchemyItem::~AlchemyItem`adjustor{288}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPickupPutdownSounds() override)
// sub_140146440: adjustor thunk (-0x120) to AlchemyItem scalar deleting destructor sub_1401464a0
#include "types/AlchemyItem.h"
#include "skd_derived.h"

extern "C" void* AlchemyItem_dtor_464a0(AlchemyItem* self, unsigned int flags);  // 1401464a0

extern "C" void* sub_140146440(BGSPickupPutdownSounds* self, unsigned int flags) {
    return AlchemyItem_dtor_464a0(SKD_DERIVED(AlchemyItem, self), flags);
}
