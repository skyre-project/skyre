// ReadyWeaponHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ReadyWeaponHandler.h
#include "types/UserEvents.h"
#include "types/InputEvent.h"
#include "types/ReadyWeaponHandler.h"
#include "skd_ints.h"
#include "types/PlayerControls.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418ecbc8[];
extern "C" UserEvents* DAT_1432048d0;
namespace {
// Struct_1407b38d0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b38d0_a2 {
    unsigned char _pad_0[0x28];
    float pressValue;                        // 28  src: GUESS (medium)
    float heldDuration;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b38d0_a2) == 0x30, "Struct_1407b38d0_a2 layout");
}
struct PlayerControls;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" PlayerCharacter* DAT_143230778;

// sub_1407b1c80  name: ReadyWeaponHandler::~ReadyWeaponHandler  // src: COMMONLIB (vtable slot 0x0: ~ReadyWeaponHandler() override)
ReadyWeaponHandler* ReadyWeaponHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407b1c80);
    *(void**)this = PlayerInputHandler_vftable;
    // bit 0 of flags requests freeing the object after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_1407b5060  name: ReadyWeaponHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_1407b5060: virtual-call result (vtbl+0x10 on a2) == qword at DAT_1432048d0->+0x68
bool ReadyWeaponHandler::CanProcess(InputEvent* a_event /* src: GUESS (high) */) {
    SKD_FN(1407b5060);
    UserEvents* globals = g_pUserEvents;  // src: GUESS (low)
    s64* eventSource = (s64*)a_event->QUserEvent();  // src: GUESS (low)
    return *eventSource == (long long)globals->readyWeapon.data;
}

// sub_1407b38d0  name: ReadyWeaponHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407b38d0: input button edge handler dispatching UI or player action
void ReadyWeaponHandler::ProcessButton_1407b38d0(void* a2__p) {
    SKD_FN(1407b38d0);
    void* unusedArg /* src: GUESS (low) */ = (void*)this;
    const Struct_1407b38d0_a2* buttonEvent = (const Struct_1407b38d0_a2*)a2__p;
    (void)unusedArg;
    if (buttonEvent->pressValue != 0.0f && buttonEvent->heldDuration == 0.0f) {
        PlayerCharacter* p = g_pPlayer;
        if ((((const unsigned int)p->actorState1.lifeState >> 28) - 8u) <= 2u) {
            PlayerControls_pInstance->DoAction(0x34, 2u);
        } else {
            bool b = ((const unsigned int)p->actorState2.weaponState & 0xE0u) < 0x60u;
            p->DrawWeaponMagicHands(b);
        }
    }
}
