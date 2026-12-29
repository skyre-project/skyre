// name: ScrollItem::~ScrollItem`adjustor{176}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// Adjustor thunk subtracting 0xB0 from this and tail-calling sub_140154c60
#include "types/ScrollItem.h"
#include "skd_derived.h"

extern "C" ScrollItem* sub_140154c44(TESDescription* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (ScrollItem*)SKD_DERIVED(ScrollItem, subobject)->DeletingDtor(deleteFlags);
}
