// name: AlchemyItem::~AlchemyItem`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_14014644c: [thunk]:AlchemyItemLayout::`vector deleting destructor'`adjustor{48}'
#include "types/AlchemyItem.h"
#include "skd_derived.h"

struct AlchemyItemLayout;

extern "C" void* AlchemyItem_dtor_464a0(AlchemyItem* self, unsigned int flags);  // 1401464a0

extern "C" void* sub_14014644c(TESFullName* self, unsigned int flags) {
    return AlchemyItem_dtor_464a0(SKD_DERIVED(AlchemyItem, self), flags);
}
