// name: AlchemyItem::~AlchemyItem`adjustor{272}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// sub_140146434: adjustor thunk (-0x110) to AlchemyItem scalar deleting destructor (sub_1401464a0)
#include <stdint.h>
#include "types/AlchemyItem.h"
#include "skd_derived.h"

namespace {
}

extern "C" void* AlchemyItem_dtor_464a0(AlchemyItem* self, unsigned int flags);  // 1401464a0

extern "C" void* sub_140146434(BGSDestructibleObjectForm* self, unsigned int flags) {
    return AlchemyItem_dtor_464a0(SKD_DERIVED(AlchemyItem, self), flags);
}
