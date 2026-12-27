// IDEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IDEvent.h
#include "types/IDEvent.h"
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1419350d0[];

// sub_1407b1b10  name: IDEvent::~IDEvent  // src: COMMONLIB (vtable slot 0x0: ~IDEvent() override)
// sub_1407b1b10: InputEvent-style scalar deleting dtor (member dtor at +0x18, vptr store, optional delete(this,0x28)).
IDEvent* IDEvent::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407b1b10);
    // destroy the member at +0x18 before resetting the vptr
    BSFixedString_Release(&this->userEvent);
    *(void**)this = InputEvent_vftable;
    // bit 0 requests freeing the 0x28-byte object
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x28);
    return this;  // src: GUESS (low)
}
