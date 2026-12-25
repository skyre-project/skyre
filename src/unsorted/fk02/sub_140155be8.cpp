// name: SpellItem::~SpellItem`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// Adjustor thunk (-0x40) forwarding to deleting destructor sub_140155c20
#include "types/SpellItem.h"
#include "skd_derived.h"

extern "C" SpellItem* sub_140155be8(BGSKeywordForm* self, unsigned char flag) {
    return (SpellItem*)SKD_DERIVED(SpellItem, self)->DeletingDtor(flag);
}
