// AmiiboEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AmiiboEvent.h
#include "types/AmiiboEvent.h"
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1419350d0[];

// sub_140cfa4b0  name: AmiiboEvent::~AmiiboEvent  // src: COMMONLIB (vtable slot 0x0: ~AmiiboEvent() override)
AmiiboEvent* AmiiboEvent::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140cfa4b0);
    // tear down the base sub-object at +0x18
    BSFixedString_Release((char*)this + 0x18);
    // reset vtable pointer to AmiiboEvent's table
    *((void**)this) = InputEvent_vftable;
    // bit 0 set: free the object (0x40 bytes)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x40u);
    return this;  // src: GUESS (low)
}
