// name: ScrollItem::~ScrollItem`adjustor{328}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// sub_140154bfc: this-adjustor thunk (-0x148) to sub_140154c60
#include "types/ScrollItem.h"
#include "skd_derived.h"

extern "C" ScrollItem* sub_140154bfc(TESWeightForm* a1, char a2) {
    return (ScrollItem*)SKD_DERIVED(ScrollItem, a1)->DeletingDtor(a2);
}
