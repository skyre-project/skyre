// name: SpellItem::~SpellItem`adjustor{176}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// sub_140155c0c: [thunk] adjustor{176} to scalar deleting destructor sub_140155c20
#include "types/SpellItem.h"
#include "skd_derived.h"

extern "C" SpellItem* sub_140155c0c(TESDescription* self, unsigned char flag) {
    return (SpellItem*)SKD_DERIVED(SpellItem, self)->DeletingDtor(flag);
}
