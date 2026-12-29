// name: ScrollItem::~ScrollItem`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_140154c20: adjustor thunk (-0x40) to sub_140154c60
#include "types/ScrollItem.h"
#include "skd_derived.h"

extern "C" ScrollItem* sub_140154c20(BGSKeywordForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (ScrollItem*)SKD_DERIVED(ScrollItem, subobject)->DeletingDtor(deleteFlags);
}
