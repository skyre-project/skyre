// name: ScrollItem::~ScrollItem`adjustor{304}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPickupPutdownSounds() override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140154bf0: adjuster thunk (-0x130) forwarding to sub_140154c60
#include "types/ScrollItem.h"
#include "skd_derived.h"

extern "C" ScrollItem* sub_140154bf0(BGSPickupPutdownSounds* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (ScrollItem*)SKD_DERIVED(ScrollItem, object)->DeletingDtor(flags);
}
