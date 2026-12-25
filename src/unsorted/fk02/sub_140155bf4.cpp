// name: SpellItem::~SpellItem`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: ~BGSEquipType() override)
// Adjustor thunk for sub_140155c20 (this - 0x90)
#include "types/SpellItem.h"
#include "skd_derived.h"

extern "C" SpellItem* sub_140155bf4(BGSEquipType* self, unsigned char flag) {
    return (SpellItem*)SKD_DERIVED(SpellItem, self)->DeletingDtor(flag);
}
