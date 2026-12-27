// CharEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CharEvent.h
#include "types/CharEvent.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1419350d0[];
extern "C" char vtbl_141a23be0[];

// sub_140cfa500  name: CharEvent::~CharEvent  // src: COMMONLIB (vtable slot 0x0: ~CharEvent() override)
// InputEvent scalar deleting destructor: set vtable, optional sized free (0x20), return this.
CharEvent* CharEvent::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140cfa500);
    *(void**)this = InputEvent_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_140cf9f70  name: CharEvent::CharEvent  // src: GUESS (confidence: high) (sets vtable, device 7, eventType 2 char, keyCode 0; an InputEvent subclass constructor)
// sub_140cf9f70: CharEvent element ctor (vector-constructed x5, stride 0x20, at DAT_143276178): the InputEvent base
// part (device = 7 / eventType = 0, next = 0), vtable, keyCode (+0x18) = 0, then eventType = 2 (char). The first
// eventType store is dead (the inlined base ctor's), kept for retail's store order.
CharEvent* CharEvent::Construct_140cf9f70() {
    SKD_FN(140cf9f70);
    this->device = 7;  // device
    this->eventType = 0;  // eventType (base ctor store, dead)
    this->next = nullptr;  // next
    *(void**)this = vtbl_141a23be0;
    this->keyCode = 0;  // keyCode
    this->eventType = 2;  // eventType = char
    return this;
}
