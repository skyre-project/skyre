// ButtonEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ButtonEvent.h
#include "types/ButtonEvent.h"
#include <windows.h>
#include "types/InputEvent.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct ButtonEvent;
extern "C" char vtbl_141935110[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1419350d0[];
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" char DAT_141935110[];
extern "C" ButtonEvent* sub_140cfafe0(ButtonEvent*, void* init /* src: GUESS (low) */);
namespace {
// Struct_1407b1690_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b1690_this {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
}

// sub_1407b1350  name: ButtonEvent::ButtonEvent  // src: GUESS (confidence: high) (sets vtable, device=7, eventType=0, idCode=-1, zeroes value fields; constructs an element in the But)
// sub_1407b1350: ButtonEvent element ctor (vector-constructed x10, stride 0x30, into the BSInputEventQueue pool at
// DAT_143275f98): device = 7 / eventType = 0 (one qword store), next = 0, userEvent = 0, vtable, idCode = -1,
// value + heldDownSecs (+0x28) = 0.
ButtonEvent* ButtonEvent::Construct() {
    SKD_FN(1407b1350);
    ButtonEvent* self = this;
    *(unsigned long long*)&self->device = 7;
    this->next = nullptr;
    this->userEvent.data = nullptr;
    *(void**)self = vtbl_141935110;
    this->idCode = -1;
    *(unsigned long long*)&self->value = 0;
    return self;
}

// sub_1407b1a90  name: ButtonEvent::~ButtonEvent  // src: COMMONLIB (vtable slot 0x0: ~ButtonEvent() override)
// sub_1407b1a90: InputEvent-style ctor (base ctor at +0x18, vptr store, optional delete with size 0x30)
ButtonEvent* ButtonEvent::DeletingDtor(unsigned char flags /* src: GUESS (high) */) {
    SKD_FN(1407b1a90);
    // base dtor on userEvent (+0x18), then reset vptr, then optional free of 0x30-byte object
    BSFixedString_Release(&this->userEvent);
    (*(void**)this) = InputEvent_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x30);
    return this;
}

// sub_140cfafe0  name: HeldStateEvent::HeldStateEvent  // src: GUESS (confidence: low) (constructor-style init sets vtable, copies fields from init struct, BSFixedString at +0x18 assigned )
ButtonEvent* ButtonEvent::HeldStateEvent(unsigned* init /* src: GUESS (low) */) {
    SKD_FN(140cfafe0);
    try {
        this->device = 7;
        // zero the 8-byte next pointer in one store
        this->next = nullptr;
        char** subObj = (char**)&this->userEvent;  // src: GUESS (medium) sub-object at +0x18, passed to sub_140eb11e0
        *subObj = 0;
        this->idCode = 0xFFFFFFFFu;
        (*(void**)this) = ButtonEvent_vftable;
        this->eventType = 0;
        this->device = init[2];
        this->idCode = init[8];
        *(unsigned int*)&this->value = init[0xA];
        *(unsigned int*)&this->heldDownSecs = init[0xB];
        BSFixedString_assign_b11e0(subObj, init + 6);
    } catch (...) {
        throw;
    }
    return this;
}
