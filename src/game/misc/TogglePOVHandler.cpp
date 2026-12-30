// TogglePOVHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TogglePOVHandler.h
#include "types/ButtonEvent.h"
#include "types/UserEvents.h"
#include "types/InputEvent.h"
#include "types/TogglePOVHandler.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407b3bc0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b3bc0_state {
    unsigned char _pad_0[0x27];
    char isHoldingPOV;  // 27  src: GUESS (low)
};
static_assert(sizeof(Struct_1407b3bc0_state) == 0x28, "Struct_1407b3bc0_state layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418ecbc8[];
extern "C" float Actor_GetCurrentMovementSpeed_Process(void* a);  // 1406af0d0
extern "C" char* DAT_143230778;
extern "C" float DAT_1420b8658;
extern "C" UserEvents* DAT_1432048d0;

// sub_1407b1de0  name: TogglePOVHandler::~TogglePOVHandler  // src: COMMONLIB (vtable slot 0x0: ~TogglePOVHandler() override)
TogglePOVHandler* TogglePOVHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407b1de0);
    *(char**)this = PlayerInputHandler_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1407b3bc0  name: TogglePOVHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// sub_1407b3bc0: latch-flag update using float fields of a2, calls sub_1406af0d0, stores result byte to a3+0x27.
char TogglePOVHandler::ProcessButton(ButtonEvent* timing__p /* src: GUESS (low) */, char* state /* src: GUESS (low) */) {
    ButtonEvent* timing = timing__p;
    SKD_FN(1407b3bc0);
    char held;  // src: GUESS (low)
    float inputValue = timing->value;  // src: GUESS (confidence: medium)
    if (inputValue == 0.0f || timing->heldDownSecs != 0.0f) {
        if (!*(char*)&this->pressRegistered)
            goto LABEL_9;
    } else {
        // Latch is set while the first timer is zero and the second is not.
        *(char*)&this->pressRegistered = 1;
        inputValue = timing->value;
    }
    if (inputValue != 0.0f && fTogglePOVDelay_Controls <= timing->heldDownSecs) {
        float r = Actor_GetCurrentMovementSpeed_Process(g_pPlayer);  // src: GUESS (low)
        if (r == 0.0f) {
            held = 1;
            goto LABEL_10;
        }
    }
LABEL_9:
    held = 0;
LABEL_10:
    ((Struct_1407b3bc0_state*)state)->isHoldingPOV = held;
    if (timing->value == 0.0f && timing->heldDownSecs >= 0.0f)
        *(char*)&this->pressRegistered = 0;
    return held;  // src: GUESS (low)
}

// sub_1407b51a0  name: TogglePOVHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
bool TogglePOVHandler::CanProcess(InputEvent* a_event__p /* src: GUESS (high) (CanProcess signature) */) {
    SKD_FN(1407b51a0);
    InputEvent* a_event = a_event__p;
    UserEvents* inputMgr = g_pUserEvents;  // src: GUESS (low) (global singleton read at +0x70)
    __int64 eventVal = *(__int64*)a_event__p->QUserEvent();  // src: GUESS (low) (vtable slot 2 of event)
    return eventVal == (long long)inputMgr->togglePOV.data;  // src: GUESS (low)
}
