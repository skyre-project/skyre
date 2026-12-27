// RunHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RunHandler.h
#include "types/Struct_1407b3930.h"
#include "types/UserEvents.h"
#include "types/RunHandler.h"
#include "types/ButtonEvent.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418ecbc8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" UserEvents* DAT_1432048d0;

// sub_1407b1cb0  name: RunHandler::~RunHandler  // src: COMMONLIB (vtable slot 0x0: ~RunHandler() override)
// PlayerInputHandler scalar deleting dtor: set vptr, if (flags&1) free sizeof 0x18, return this
RunHandler* RunHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407b1cb0);
    *((void**)this) = PlayerInputHandler_vftable;
    // bit 0 of flags requests freeing the object (deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1407b3930  name: RunHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// Toggles data+0x25 when the button goes down (value != 0 and held == 0) or comes up (value == 0 and held >= 0).
// Retail compares with ucomiss/jz (fast float compares; NaN counts as equal), kept in the same order here:
//   value == 0            -> skip to the "0 > held -> return" test
//   value != 0, held == 0 -> toggle
//   value != 0, held != 0 -> return (the second `ucomiss value,0; jnz` is always taken on this path)
void RunHandler::ProcessButton(ButtonEvent* buttonEvent /* src: GUESS (medium) */, Struct_1407b3930* controlsData /* src: GUESS (medium) */) {
    SKD_FN(1407b3930);
    (void)((char*)this);
    float value = buttonEvent->value;  // src: GUESS (high)
    if (value != 0.0f) {
        if (buttonEvent->heldDownSecs != 0.0f)
            return;
    } else {
        if (0.0f > buttonEvent->heldDownSecs)
            return;
    }
    controlsData->unk25 = (controlsData->unk25 == 0);
}

// sub_1407b5090  name: RunHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_1407b5090: virtual call on a2 (+0x10); returns (*result == *(DAT_1432048d0 + 0xb0)).
bool RunHandler::CanProcess(InputEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1407b5090);
    // Global settings block; the 0xB0 field is compared against the event's key record.
    UserEvents* settings = g_pUserEvents;  // src: GUESS (medium)
    // Virtual call at vtable +0x10 returns a pointer to the event's key record.
    s64* keyRecord = (s64*)event->QUserEvent();  // src: GUESS (medium)
    return *keyRecord == (long long)settings->run.data;
}
