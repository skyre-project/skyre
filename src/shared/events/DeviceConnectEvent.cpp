// DeviceConnectEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DeviceConnectEvent.h
#include "types/DeviceConnectEvent.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1419350d0[];

// sub_140cfa530  name: DeviceConnectEvent::~DeviceConnectEvent  // src: COMMONLIB (vtable slot 0x0: ~DeviceConnectEvent() override)
// InputEvent scalar deleting destructor (vtable store; optional sized delete of 0x20 bytes).
DeviceConnectEvent* DeviceConnectEvent::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140cfa530);
    // Reset the vtable pointer to the DeviceConnectEvent vtable before any optional free.
    *(void**)this = InputEvent_vftable;
    // Bit 0 of flags requests freeing the 0x20-byte object (deleting-destructor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20u);
    return this;  // src: GUESS (low)
}
