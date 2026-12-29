// HeldStateHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HeldStateHandler.h
#include "types/HeldStateHandler.h"
#include "types/ButtonEvent.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418ecbc8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407b1ae0  name: HeldStateHandler::~HeldStateHandler  // src: COMMONLIB (vtable slot 0x0: ~HeldStateHandler() override = default)
// PlayerInputHandler scalar deleting destructor: set vtable, optional sized free (0x18), return this.
HeldStateHandler* HeldStateHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407b1ae0);
    // reset vtable to HeldStateHandler before any teardown
    *(void**)this = PlayerInputHandler_vftable;
    // bit 0 set: delete-this variant, free the 0x18-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1407ad430  name: HeldStateHandler::UpdateHeldStateActive  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of HeldStateHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
// Sets flag at +0x10 based on whether float fields at +0x28 and +0x2C are non-zero or negative.
void HeldStateHandler::UpdateHeldStateActive(const ButtonEvent* buttonEvent /* src: GUESS (high) */) {
    SKD_FN(1407ad430);  // src: GUESS (confidence: low) (read off the code: buttonEvent -> ButtonEvent)
    if (buttonEvent->value != 0.0f || buttonEvent->heldDownSecs < 0.0f)
        this->heldStateActive = true;
    else
        this->heldStateActive = false;
}

// sub_1407b4e40  name: HeldStateHandler::SetHeldStateActive  // src: GUESS (confidence: high) (writes the field at that offset; nothing else happens)
void HeldStateHandler::SetHeldStateActive(unsigned char b) {
    SKD_FN(1407b4e40);
    *(unsigned char*)&this->heldStateActive = b;
}
