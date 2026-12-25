// name: ScrollItem::~ScrollItem`adjustor{232}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// Adjustor thunk subtracting 0xE8 from this and tail-calling sub_140154c60.
#include "types/ScrollItem.h"
#include "skd_derived.h"

extern "C" ScrollItem* sub_140154c50(TESModelTextureSwap* a1, char a2) {
    return (ScrollItem*)SKD_DERIVED(ScrollItem, a1)->DeletingDtor(a2);
}
