// ThumbstickEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ThumbstickEvent.h
#include "types/ThumbstickEvent.h"
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1419350d0[];
extern "C" char vtbl_14197ee58[];

// sub_140973150  name: ThumbstickEvent::~ThumbstickEvent  // src: COMMONLIB (vtable slot 0x0: ~IDEvent() override)
// sub_140973150: InputEvent scalar deleting dtor (member dtor at +0x18, vtable reset, sized free if flag&1), returns this.
ThumbstickEvent* ThumbstickEvent::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140973150);
    // release the BSFixedString embedded at +0x18
    BSFixedString_Release(&this->userEvent);
    *(void**)this = InputEvent_vftable;
    // bit 0 set: free the object (size 0x30) after destruction
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_140972660  name: ThumbstickEvent::ThumbstickEvent  // src: GUESS (confidence: high) (stores vtable at offset 0, initializes fields to defaults, returns self; the comment identifies it a)
// sub_140972660: ThumbstickEvent element ctor (vector-constructed x2, stride 0x30, at DAT_143276248): next = 0,
// userEvent = 0, vtable, idCode = -1, x/y (+0x28) = 0, device = 2 (gamepad), eventType = 3.
ThumbstickEvent* ThumbstickEvent::Construct_140972660() {
    SKD_FN(140972660);
    // no ThumbstickEvent header available; offsets kept as raw stores
    this->next = 0;
    this->userEvent.data = 0;
    *(void**)this = vtbl_14197ee58;
    this->idCode = -1;
    *(unsigned long long*)&this->xValue = 0;
    this->device = 2;
    this->eventType = 3;
    return this;
}
