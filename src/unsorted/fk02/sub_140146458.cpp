// name: AlchemyItem::~AlchemyItem`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_140146458: adjuster thunk (-0x40) to AlchemyItem scalar deleting destructor sub_1401464a0
#include "types/AlchemyItem.h"
#include "skd_derived.h"
namespace {
}

extern "C" void* AlchemyItem_dtor_464a0(AlchemyItem* self, unsigned int flags);  // 1401464a0

extern "C" void* sub_140146458(BGSKeywordForm* self, unsigned int flags) {
    return AlchemyItem_dtor_464a0(SKD_DERIVED(AlchemyItem, self), flags);
}
