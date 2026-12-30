// ActivateHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActivateHandler.h
#include "types/NiRefObject.h"
#include "types/InputEvent.h"
#include "types/UserEvents.h"
#include "types/PlayerInputHandler.h"
#include "types/ActivateHandler.h"
#include "types/Actor.h"
#include "types/ButtonEvent.h"
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Actor;
struct PlayerCharacter;

extern "C" char DAT_1418ecbc8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void Actor_SetCommandState(Actor* self, char isActive);  // 140687cd0
extern "C" void sub_140751a30(void* a);
extern "C" Actor* PlayerCharacter_GetActorDoingPlayerCommand(PlayerCharacter* self);  // 14075adf0
extern "C" void PlayerCharacter_GetAutoAimActor(PlayerCharacter* self, void* out);  // 140777b20
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" long long UIMessageQueue_HasMessage(void* queue, void* key, int id);  // 14116e0d0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14179fb20();
extern "C" const char* DAT_1420af488;
extern "C" float DAT_1420b8640;
extern "C" char* DAT_1421a05c0;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" long long DAT_143250768;
extern "C" int DAT_143250770;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        char* heldRef = p;  // src: GUESS (medium)
        if (heldRef) {
            char* handleObj = heldRef + 0x20;  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)handleObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)handleObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" UserEvents* DAT_1432048d0;

// sub_1407b1990  name: ActivateHandler::~ActivateHandler  // src: COMMONLIB (vtable slot 0x0: ~ActivateHandler() override)
// PlayerInputHandler scalar deleting destructor: set vptr, conditionally free (size 0x20), return this.
void* ActivateHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407b1990);
    ActivateHandler* self /* src: GUESS (high) */ = this;
    *(void**)self = PlayerInputHandler_vftable;
    if (deleteFlags & 1)  // bit 0 set: free the object after destruction
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}

// sub_1407b2660  name: ActivateHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// Reconstruct sub_1407b2660: input handler checking hold duration and triggering player action / furniture exit.
void ActivateHandler::ProcessButton(ButtonEvent* buttonEvent /* src: GUESS (medium) */) {
    SKD_FN(1407b2660);
    if (this->disabled) {
        if (((g_pPlayer)->byCharGenFlag & 4) != 0) {
            SendHUDMessage_ShowHUDMessage(sCharGenControlsDisabled, nullptr, true);
        }
        return;
    }

    float buttonValue = buttonEvent->value;  // src: GUESS (medium)
    if (buttonValue != 0.0f && buttonEvent->heldDownSecs == 0.0f) {
        this->buttonHoldDebounceGrab = 1;
    } else if (!this->buttonHoldDebounceExitPowerArmor && buttonValue != 0.0f && fZKeyDelay_Controls <= buttonEvent->heldDownSecs) {
        RefGuard refGuard;  // src: GUESS (medium)
        PlayerCharacter_GetAutoAimActor(g_pPlayer, &refGuard.p);
        Actor* refObj = (Actor*)refGuard.p;  // src: GUESS (low)
        if (refObj && ((refObj->boolBits >> 26) & 1) != 0 && ((refObj->boolFlags >> 7) & 1) != 0) {
            if (!PlayerCharacter_GetActorDoingPlayerCommand(g_pPlayer) && !g_pPlayer->IsOnMount()) {
                Actor_SetCommandState((Actor*)refGuard.p, 1);
                this->heldButtonActionSuccess = (PlayerCharacter_GetActorDoingPlayerCommand(g_pPlayer) != nullptr);
                this->buttonHoldDebounceExitPowerArmor = 1;
                goto after_ref;
            }
        }
        if (g_pPlayer->grabType == 0) {
            g_pPlayer->StartGrabObject();
            this->heldButtonActionSuccess = (g_pPlayer->grabType != 0);
        }
        this->buttonHoldDebounceExitPowerArmor = 1;
    }

after_ref:
    if (0.0f == buttonEvent->value && 0.0f <= buttonEvent->heldDownSecs) {
        if (ActivateHandler_ProcessButton_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&ActivateHandler_ProcessButton_guard);
            if (ActivateHandler_ProcessButton_guard == -1) {
                ActivateHandler_ProcessButton_static_data = 0;
                crt_atexit(dtor_14179fb20);
                crt_Init_thread_footer(&ActivateHandler_ProcessButton_guard);
            }
        }
        if (!this->heldButtonActionSuccess && !(uint8_t)UIMessageQueue_HasMessage(g_pUIMessageQueue, &ActivateHandler_ProcessButton_static_data, 1)) {
            if (g_pPlayer->grabType == 1) {
                sub_140751a30(g_pPlayer);
                *(uint16_t*)&this->buttonHoldDebounceGrab = 0;
                this->heldButtonActionSuccess = 0;
                return;
            }
            if (this->buttonHoldDebounceGrab) {
                g_pPlayer->ActivatePickRef();
            }
        }
        *(uint16_t*)&this->buttonHoldDebounceGrab = 0;
        this->heldButtonActionSuccess = 0;
    }
}

// sub_1407b4e50  name: ActivateHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_1407b4e50: virtual slot-2 call on a2, compare *result with qword at [DAT_1432048d0+0x38]
bool ActivateHandler::CanProcess(InputEvent* a_event /* src: GUESS (high) */) {
    SKD_FN(1407b4e50);
    UserEvents* globals = g_pUserEvents;  // src: GUESS (medium)
    // slot 2 of the event's vtable returns a pointer to the event data
    s64* eventData = (s64*)a_event->QUserEvent();  // src: GUESS (low)
    return *eventData == (long long)globals->activate.data;
}
