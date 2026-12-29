// DirectionHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DirectionHandler.h
#include "types/ButtonEvent.h"
#include "types/InputEvent.h"
#include "types/UserEvents.h"
#include "types/DirectionHandler.h"
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names
struct DirectionHandler;
extern "C" char DAT_1418f02e0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" UserEvents* DAT_1432048d0;
extern "C" bool DirectionHandler_UpdateRepeat(DirectionHandler* self, float a2);  // 1409623d0
extern "C" void QueueKeyEvent_61f70(DirectionHandler* self, int a2, int a3);  // 140961f70
namespace {
typedef void* (*GetFn)(void*);
__forceinline void* GetDeref(void* o) {
    GetFn f = ((GetFn)(*(const InputEvent_vtbl**)o)->QUserEvent);  // class: GUESS (confidence: medium) (read, not recorded)
    return *(void**)f(o);
}
}
extern "C" float DAT_1420bb3e8;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
extern "C" unsigned int DAT_143275610;
extern "C" unsigned int DAT_1432583d0;
namespace {
struct StickRepeatHandler {
    char pad00[0x10];
    float nextRepeatDelay;              // +0x10
    float initialRepeatDelay;           // +0x14
    float minRepeatDelay;               // +0x18
    unsigned int startTick;             // +0x1C
    unsigned int repeatCount;           // +0x20
    unsigned int maxRampSteps;          // +0x24
    char pad28;                         // +0x28
    bool disabled;                      // +0x29
    bool handled;                       // +0x2A
};

struct ThumbstickEvent {
    char pad00[0x28];
    float x;                            // +0x28
    float y;                            // +0x2C
};
}

// sub_140960b80  name: DirectionHandler::~DirectionHandler  // src: COMMONLIB (vtable slot 0x0: ~DirectionHandler() override)
DirectionHandler* DirectionHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140960b80);
    *(char**)this = MenuEventHandler_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_140960e50  name: DirectionHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of MenuEventHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
// sub_140960e50: UI input handler mapping button event to directional key code and action state.
// Retail: the event name (vfunc +0x10) is compared with the four direction strings at DAT_1432048d0+0x138..0x150
// (0x26/0x28/0x25/0x27); +0xc7: value [a2+0x28] != 0 and held time [a2+0x2c] == 0 -> state 5 and timer reset;
// held >= 0 with [a1+0x28] set -> sub_1409623d0(a1, xmm1 = held) decides 5; value == 0 and held >= 0 -> 6 (release).
bool DirectionHandler::ProcessDirectionalButtonEvent(ButtonEvent* event__p /* src: GUESS (medium) */) {
    ButtonEvent* event = event__p;
    SKD_FN(140960e50);
    if (!this->isBlockedUntilRelease) {
        int state = 0;  // src: GUESS (medium) (action state passed to ::QueueKeyEvent_61f70)
        int key = 0;  // src: GUESS (medium) (directional key code)
        // The global table pointer is reloaded before each compare, matching the retail code.
        UserEvents* cfg = g_pUserEvents;  // src: GUESS (medium) (direction-name table)
        if (*(void**)event->QUserEvent() == (void*)cfg->up.data) {
            key = 0x26;
        } else {
            cfg = g_pUserEvents;
            if (*(void**)event->QUserEvent() == (void*)cfg->down.data) {
                key = 0x28;
            } else {
                cfg = g_pUserEvents;
                if (*(void**)event->QUserEvent() == (void*)cfg->left.data) {
                    key = 0x25;
                } else {
                    cfg = g_pUserEvents;
                    if (*(void**)event->QUserEvent() == (void*)cfg->right.data) {
                        key = 0x27;
                    }
                }
            }
        }

        float val = event->value;  // src: GUESS (medium) (button value)
        if (val != 0.0f && event->heldDownSecs == 0.0f) {
            state = 5;
            this->nextRepeat = this->menuKeyRepeatLong;
            this->currentRepeatCount = 0;
        } else if (val != 0.0f && event->heldDownSecs >= 0.0f && (char)this->repeatEnabled != 0) {
            if (DirectionHandler_UpdateRepeat(this, event->heldDownSecs)) {
                state = 5;
            }
        } else if (val == 0.0f && !(event->heldDownSecs < 0.0f)) {
            state = 6;
        }

        ::QueueKeyEvent_61f70(this, state, key);
        this->pad2A = 1;
        return true;
    }

    this->pad2A = 1;
    return false;
}

// sub_140962060  name: DirectionHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// Returns true if *(a2->vfunc16()) matches one of five qword fields of the global object DAT_1432048d0.
bool DirectionHandler::CanProcess(InputEvent* a_event /* src: COMMONLIB (vtable slot 0x1 parameter name) */) {
    SKD_FN(140962060);
    UserEvents* globals = g_pUserEvents;  // src: GUESS (medium) global object whose fields are compared
    if (GetDeref(a_event) == (void*)globals->up.data) return true;
    globals = g_pUserEvents;
    if (GetDeref(a_event) == (void*)globals->down.data) return true;
    globals = g_pUserEvents;
    if (GetDeref(a_event) == (void*)globals->left.data) return true;
    globals = g_pUserEvents;
    if (GetDeref(a_event) == (void*)globals->right.data) return true;
    globals = g_pUserEvents;
    if (GetDeref(a_event) == (void*)globals->leftStick.data) return true;
    return false;
}

// sub_140960fc0  name: DirectionHandler::ProcessThumbstick  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of MenuEventHandler; CommonLib's name; its number is 0x3: this build has two more slots here, the order follows from the event types the functions read)
// sub_140960fc0: thumbstick direction key-repeat handler
bool DirectionHandler::ProcessThumbstick_140960fc0(void* ev__p) {
    SKD_FN(140960fc0);
    StickRepeatHandler* self = (StickRepeatHandler*)this;
    ThumbstickEvent* ev = (ThumbstickEvent*)ev__p;
    if (!self->disabled) {
        float x = ev->x;
        float deadzone = fDirectionalDeadzone_Controls;
        float y = ev->y;
        if (fabsf(x) < deadzone) {
            x = 0.0f;
        }
        if (fabsf(y) < deadzone) {
            y = 0.0f;
        }

        unsigned int dirKey;
        if (x == NiPoint2_ZERO && y == g_PlayerControls_Ctor_float) {
            float initDelay = self->initialRepeatDelay;
            dirKey = 0;
            *(uint64_t*)&self->startTick = 0;
            self->nextRepeatDelay = initDelay;
        } else {
            float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y)));
            if (len > 0.000001f) {
                float invLen = 1.0f / len;
                x *= invLen;
                y *= invLen;
            } else {
                x = 0.0f;
                y = 0.0f;
            }

            if (fabsf(x) < 0.70710677f) {
                dirKey = (y < 0.0f) ? 0x28u : 0x26u;
            } else {
                dirKey = !(x >= 0.0f) ? 0x25u : 0x27u;
            }

            if (self->startTick == 0) {
                self->startTick = appTimer;
            }
        }

        unsigned int prevKey = g_DirectionHandler_ProcessThumbstick_int;
        if (dirKey != prevKey) {
            ::QueueKeyEvent_61f70((DirectionHandler*)self, 6, prevKey);
            ::QueueKeyEvent_61f70((DirectionHandler*)self, 5, dirKey);
            g_DirectionHandler_ProcessThumbstick_int = dirKey;
            self->nextRepeatDelay = self->initialRepeatDelay;
            self->repeatCount = 0;
            self->startTick = appTimer;
            self->handled = true;
            return true;
        }

        float elapsedSec = (float)(appTimer - self->startTick) * 0.001f;
        float curDelay = self->nextRepeatDelay;
        if (elapsedSec > curDelay) {
            float ratio = (float)self->repeatCount / (float)self->maxRampSteps;
            float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(ratio), _mm_set_ss(1.0f)));
            self->nextRepeatDelay =
                clamped * (self->initialRepeatDelay - self->minRepeatDelay) + self->minRepeatDelay + curDelay;
            ::QueueKeyEvent_61f70((DirectionHandler*)self, 5, dirKey);
        }
        self->handled = true;
        return true;
    }

    self->handled = true;
    return false;
}

// sub_1409623d0  name: DirectionHandler::UpdateRepeat  // src: COMMUNITY (CrashLogger; the code agrees: returns true when held time passes next repeat)
// sub_1409623d0: updates timer threshold at +0x10 by lerping between +0x18 and +0x14 based on ratio +0x20/+0x24
bool DirectionHandler::UpdateRepeat_623d0(float value /* src: GUESS (low) */) {
    SKD_FN(1409623d0);
    float nextRepeat = this->nextRepeat;
    if (value > nextRepeat) {
        float num = (float)this->currentRepeatCount;
        float den = (float)this->longRepeatThresholdCount;
        float ratio = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(num / den), _mm_set_ss(1.0f)));
        this->nextRepeat = (ratio * (this->menuKeyRepeatLong - this->menuKeyRepeatShort) + this->menuKeyRepeatShort) + nextRepeat;
        return true;
    }
    return false;
}
