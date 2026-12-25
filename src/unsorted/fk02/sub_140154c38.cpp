// name: ScrollItem::~ScrollItem`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMenuDisplayObject() override)
// sub_140154c38: adjustor thunk (-0xa0) to scalar deleting destructor sub_140154c60
#include "types/ScrollItem.h"
#include "skd_derived.h"

extern "C" ScrollItem* sub_140154c38(BGSMenuDisplayObject* a1, char a2) {
    return (ScrollItem*)SKD_DERIVED(ScrollItem, a1)->DeletingDtor(a2);
}
