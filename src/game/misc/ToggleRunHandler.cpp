// ToggleRunHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ToggleRunHandler.h
#include "types/UserEvents.h"
#include "types/InputEvent.h"
#include "types/ToggleRunHandler.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/ButtonEvent.h"
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418ecbc8[];
extern "C" UserEvents* DAT_1432048d0;
namespace {
// Struct_1407b3c60_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b3c60_a3 {
    unsigned char _pad_0[0x25];
    bool isRunning;  // 25  src: GUESS (medium)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_1407b3c60_a3) == 0x28, "Struct_1407b3c60_a3 layout");
}

// sub_1407b1e10  name: ToggleRunHandler::~ToggleRunHandler  // src: COMMONLIB (vtable slot 0x0: ~ToggleRunHandler() override)
ToggleRunHandler* ToggleRunHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407b1e10);
    *((void**)this) = PlayerInputHandler_vftable;
    // bit 0 requests freeing the object; the 0x10 size is passed to the free routine
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;
}

// sub_1407b51d0  name: ToggleRunHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
bool ToggleRunHandler::CanProcess(InputEvent* event /* src: GUESS (high) */) {
    SKD_FN(1407b51d0);
    UserEvents* settings /* src: GUESS (low) */ = g_pUserEvents;
    // event's vtable slot 0x10 yields the event's key data
    s64* eventKey /* src: GUESS (low) */ = (s64*)event->QUserEvent();
    return *eventKey == (long long)settings->toggleRun.data;
}

// sub_1407b3c60  name: ToggleRunHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// sub_1407b3c60: toggles byte flag at a3+0x25 if float at a2+0x28 != 0.0f and a2+0x2c == 0.0f
void ToggleRunHandler::ProcessButton_1407b3c60(ButtonEvent* buttonEvent, void* object__p) {
    SKD_FN(1407b3c60);
    Struct_1407b3c60_a3* object /* src: GUESS (low) */ = (Struct_1407b3c60_a3*)object__p;  // src: GUESS (confidence: low) (read off the code: a1 -> ToggleRunHandler)
    (void)this;
    if (0.0f != buttonEvent->value && 0.0f == buttonEvent->heldDownSecs) {
        object->isRunning = (object->isRunning == false);
    }
}
