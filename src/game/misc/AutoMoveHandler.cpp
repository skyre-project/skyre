// AutoMoveHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoMoveHandler.h
#include "types/UserEvents.h"
#include "types/InputEvent.h"
#include "types/AutoMoveHandler.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418ecbc8[];
extern "C" UserEvents* DAT_1432048d0;
// Toggles a boolean flag at +0x24 when the event value rises from 0.0f to non-zero.
namespace {
// Struct_1407b3130_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b3130_a2 {
    unsigned char _pad_0[0x28];
    float pressedValue;                        // 28  src: GUESS (medium)
    float heldDuration;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b3130_a2) == 0x30, "Struct_1407b3130_a2 layout");
}
namespace {
// Struct_1407b3130_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b3130_a3 {
    unsigned char _pad_0[0x24];
    bool isAutoMoving;  // 24  src: GUESS (medium)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_1407b3130_a3) == 0x28, "Struct_1407b3130_a3 layout");
}

// sub_1407b1a60  name: AutoMoveHandler::~AutoMoveHandler  // src: COMMONLIB (vtable slot 0x0: ~AutoMoveHandler() override)
// sub_1407b1a60: PlayerInputHandler scalar deleting dtor (vtable store, optional sized delete of 0x10 bytes, return this)
AutoMoveHandler* AutoMoveHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407b1a60);
    // store vtable pointer for this object
    *(void**)this = PlayerInputHandler_vftable;
    // bit 0 requests freeing the object (size 0x10)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1407b4ee0  name: AutoMoveHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_1407b4ee0: vtable slot 0x10 call on a2; returns (*result == *(DAT_1432048d0+0xC0))
bool AutoMoveHandler::CanProcess(InputEvent* event /* src: GUESS (high) */) {
    SKD_FN(1407b4ee0);
    UserEvents* globals = g_pUserEvents;  // src: GUESS (medium)
    s64* eventData = (s64*)event->QUserEvent();  // src: GUESS (medium)
    long long expected = (long long)globals->autoMove.data;  // src: GUESS (low)
    return *eventData == expected;
}

// sub_1407b3130  name: AutoMoveHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// locals: src: GUESS (confidence: low) (named from their use)
// Toggles a boolean flag at +0x24 when the event value rises from 0.0f to non-zero.
void AutoMoveHandler::ProcessButton_1407b3130(void* buttonEvent__p, void* a3__p) {
    SKD_FN(1407b3130);
    void* unusedArg /* src: GUESS (low) */ = (void*)this;
    const Struct_1407b3130_a2* buttonEvent /* src: GUESS (medium) */ = (const Struct_1407b3130_a2*)buttonEvent__p;
    Struct_1407b3130_a3* moveState = (Struct_1407b3130_a3*)a3__p;
    (void)unusedArg;
    if (buttonEvent->pressedValue != 0.0f && buttonEvent->heldDuration == 0.0f) {
        moveState->isAutoMoving = (moveState->isAutoMoving == false);
    }
}
