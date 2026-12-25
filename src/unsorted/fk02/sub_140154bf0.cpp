// name: ScrollItem::~ScrollItem`adjustor{304}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPickupPutdownSounds() override)
// sub_140154bf0: adjuster thunk (-0x130) forwarding to sub_140154c60
#include "types/ScrollItem.h"
#include "skd_derived.h"

extern "C" ScrollItem* sub_140154bf0(BGSPickupPutdownSounds* a1, char a2) {
    return (ScrollItem*)SKD_DERIVED(ScrollItem, a1)->DeletingDtor(a2);
}
