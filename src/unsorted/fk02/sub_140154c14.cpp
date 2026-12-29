// name: ScrollItem::~ScrollItem`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_140154c14 — adjustor{48} thunk to deleting destructor sub_140154c60
#include "types/ScrollItem.h"
#include "skd_derived.h"

extern "C" ScrollItem* sub_140154c14(TESFullName* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (ScrollItem*)SKD_DERIVED(ScrollItem, subobject)->DeletingDtor(deleteFlags);
}
