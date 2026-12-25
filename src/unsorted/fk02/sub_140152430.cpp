// name: MagicItem::~MagicItem`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_140152430: this-adjuster thunk (-0x30) to scalar deleting destructor sub_140152660
#include "types/MagicItem.h"
#include "skd_derived.h"

extern "C" MagicItem* sub_140152430(TESFullName* a1, char a2) {
    return (MagicItem*)SKD_DERIVED(MagicItem, a1)->DeletingDtor(a2);
}
