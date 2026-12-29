// name: ScrollItem::~ScrollItem`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMenuDisplayObject() override)
// sub_140154c38: adjustor thunk (-0xa0) to scalar deleting destructor sub_140154c60
#include "types/ScrollItem.h"
#include "skd_derived.h"

extern "C" ScrollItem* sub_140154c38(BGSMenuDisplayObject* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (ScrollItem*)SKD_DERIVED(ScrollItem, subobject)->DeletingDtor(deleteFlags);
}
