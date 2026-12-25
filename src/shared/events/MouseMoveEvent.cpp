// MouseMoveEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MouseMoveEvent.h
#include "types/MouseMoveEvent.h"
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1419350d0[];
extern "C" char vtbl_141a23bc0[];

// sub_140cfa600  name: MouseMoveEvent::~MouseMoveEvent  // src: COMMONLIB (vtable slot 0x0: ~MouseMoveEvent() override)
// Deleting destructor for InputEvent (size 0x30): member dtor at +0x18, vptr store, conditional free.
MouseMoveEvent* MouseMoveEvent::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140cfa600);
    // member destructor for the sub-object at +0x18
    BSFixedString_Release(&this->userEvent);
    *(void**)this = InputEvent_vftable;
    // bit 0 set: free the object (size 0x30) after destruction
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_140cfa070  name: MouseMoveEvent::MouseMoveEvent  // src: GUESS (confidence: medium) (sets vtable, zeroes links and x/y, device=mouse, idCode 0xa; a default ctor for an input event)
// sub_140cfa070: MouseMoveEvent element ctor (vector-constructed x1, stride 0x30, at DAT_143276218): next = 0,
// userEvent = 0, vtable, mouse x/y (+0x28) = 0, device = 1 (mouse), eventType = 1, idCode = 0xa.
MouseMoveEvent* MouseMoveEvent::Construct_140cfa070() {
    SKD_FN(140cfa070);
    this->next = 0;  // next link cleared
    this->userEvent.data = 0;  // userEvent cleared
    *(void**)this = vtbl_141a23bc0;
    *(unsigned long long*)&this->mouseInputX = 0;  // mouse x/y cleared
    this->device = 1;  // device = mouse
    this->eventType = 1;  // eventType
    this->idCode = 0xa;  // idCode
    return this;
}
