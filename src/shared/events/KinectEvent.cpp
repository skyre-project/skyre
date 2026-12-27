// KinectEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/KinectEvent.h
#include "types/KinectEvent.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1419350d0[];
extern "C" char vtbl_141a23c20[];

// sub_140cfa560  name: KinectEvent::~KinectEvent  // src: COMMONLIB (vtable slot 0x0: ~KinectEvent() override)
KinectEvent* KinectEvent::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140cfa560);
    // destroy the two embedded members at +0x28 and +0x18
    BSFixedString_Release(&this->heard);
    BSFixedString_Release(&this->userEvent);
    // reset the vtable pointer to the KinectEvent base
    *(void**)this = InputEvent_vftable;
    // bit 0 set: free the object (size 0x30) after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_140cf9ff0  name: KinectEvent::KinectEvent  // src: GUESS (confidence: medium) (sets vtable, next/userEvent null, idCode -1, device 8, eventType 5; constructor shape)
// sub_140cf9ff0: KinectEvent element ctor (vector-constructed x1, stride 0x30, at DAT_1432762c8): next = 0,
// userEvent = 0, vtable, idCode = -1, +0x28 = 0, device = 8, eventType = 5.
KinectEvent* KinectEvent::Construct_140cf9ff0() {
    SKD_FN(140cf9ff0);
    this->next = nullptr;
    this->userEvent.data = nullptr;
    *(void**)this = vtbl_141a23c20;
    this->idCode = -1;
    this->heard.data = nullptr;
    this->device = 8;
    this->eventType = 5;
    return this;
}
