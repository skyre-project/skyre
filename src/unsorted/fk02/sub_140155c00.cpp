// name: SpellItem::~SpellItem`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMenuDisplayObject() override)
// sub_140155c00: adjustor thunk (-0xA0) to scalar deleting destructor sub_140155c20
#include "types/SpellItem.h"
#include "skd_derived.h"

extern "C" SpellItem* sub_140155c00(BGSMenuDisplayObject* self, unsigned char flag) {
    return (SpellItem*)SKD_DERIVED(SpellItem, self)->DeletingDtor(flag);
}
