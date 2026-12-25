// name: SpellItem::~SpellItem`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x30) to scalar deleting destructor sub_140155c20
#include "types/SpellItem.h"
#include "skd_derived.h"

extern "C" SpellItem* sub_140155bdc(TESFullName* self, unsigned char flag) {
    return (SpellItem*)SKD_DERIVED(SpellItem, self)->DeletingDtor(flag);
}
