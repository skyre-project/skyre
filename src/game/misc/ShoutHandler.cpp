// ShoutHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ShoutHandler.h
#include "types/ButtonEvent.h"
#include "types/InputEvent.h"
#include "types/UserEvents.h"
#include "types/ShoutHandler.h"
#include "types/TESForm.h"
#include "types/MagicCaster.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
#include "types/Actor.h"
#include "global_names.h"  // global names

// Opaque_1407b3960_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b3960_node;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1418ecbc8[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned long long Actor_GetEquippedShout(char* a);  // 1406d7070
extern "C" unsigned long long Actor_GetEquippedPower(char* a);  // 1406d7090
extern "C" unsigned int Actor_GetCurrentVoiceState(char* a);  // 1406d9250
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" unsigned char sub_140758200(PlayerCharacter* a, TESForm* b);
extern "C" UserEvents* DAT_1432048d0;
extern "C" bool Actor_IsOnHorse(char* self);  // 140285a30

// sub_1407b1ce0  name: ShoutHandler::~ShoutHandler  // src: COMMONLIB (vtable slot 0x0: ~ShoutHandler() override)
// PlayerInputHandler scalar deleting dtor: member dtor at +0x18, vptr store, conditional free (size 0x20).
ShoutHandler* ShoutHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407b1ce0);
    // destroy embedded member at +0x18
    BSFixedString_Release(&this->userEvent);
    *(void**)this = PlayerInputHandler_vftable;
    // bit 0 of deleteFlags requests freeing the object (size 0x20)
    if (deleteFlags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1407b3960  name: ShoutHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// sub_1407b3960: update a1 +0x10/+0x11 state flags from float pair a2[0xA],a2[0xB] (+0x28/+0x2c) with engine calls.
void ShoutHandler::ProcessButton(float* ref /* src: GUESS (low) */) {
    SKD_FN(1407b3960);
    if (((ButtonEvent*)ref)->value != 0.0f && ((ButtonEvent*)ref)->heldDownSecs == 0.0f) {
        // Copy the node returned by the virtual getter into the caster's name slot (this+0x18).
        Opaque_1407b3960_node* node = (Opaque_1407b3960_node*)((InputEvent*)ref)->QUserEvent();  // src: GUESS (low)
        BSFixedString_assign_b11e0((char**)&this->userEvent, (char**)node);
    }
    float rateA;  // src: GUESS (low)
    if (this->shoutActivationFailed || (rateA = ((ButtonEvent*)ref)->value, rateA == 0.0f) || (((ButtonEvent*)ref)->heldDownSecs != 0.0f && (rateA == 0.0f || ((ButtonEvent*)ref)->heldDownSecs < 0.0f || Actor_GetCurrentVoiceState((char*)g_pPlayer)))) {
        if (((ButtonEvent*)ref)->value == 0.0f && ((ButtonEvent*)ref)->heldDownSecs >= 0.0f) {
            this->shoutActivationFailed = 0;
            PlayerCharacter* mgr = g_pPlayer;  // src: GUESS (medium)
            unsigned long long handle = Actor_GetEquippedPower((char*)mgr);  // src: GUESS (low)
            MagicCaster* caster = (MagicCaster*)(((long long (*)(char*, long long))(*(const PlayerCharacter_vtbl**)(mgr))->GetMagicCaster)((char*)mgr, 2));  // src: GUESS (medium)
            caster->ProcessQuickRelease((long long*)handle, 0, 0, 0);
        }
    } else {
        PlayerCharacter* gameObj = g_pPlayer;  // src: GUESS (medium)
        TESForm* key = (TESForm*)Actor_GetEquippedShout((char*)gameObj);  // src: GUESS (low)
        this->shoutActivationFailed = !sub_140758200(gameObj, key);
    }
    this->isShoutButtonHeld = (((ButtonEvent*)ref)->value != 0.0f || ((ButtonEvent*)ref)->heldDownSecs < 0.0f);
}

// sub_1407b50c0  name: ShoutHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
bool ShoutHandler::CanProcess(InputEvent* event__p /* src: GUESS (medium) */) {
    SKD_FN(1407b50c0);
    Actor* event = (Actor*)event__p;
    (void)((void*)this);
    UserEvents* cache = g_pUserEvents;  // src: GUESS (low)
    bool canProcess;  // src: GUESS (high)
    // Slot 0x10 of the event object yields a type-info pointer to compare.
    char* eventType = ((char* (*)(void*))(*(const Actor_vtbl**)(event))->ClearDataComponent)(event);  // src: GUESS (low)
    if (*(long long*)eventType == (long long)cache->shout.data) {
        canProcess = true;
    } else {
        UserEvents* cacheAgain = g_pUserEvents;  // src: GUESS (low)
        eventType = ((char* (*)(void*))(*(const Actor_vtbl**)(event))->ClearDataComponent)(event);
        canProcess = (*(long long*)eventType == (long long)cacheAgain->kinectShout.data);
    }
    if (canProcess) {
        // Actor must not be performing an action or be mounted to pass the shout check.
        if (!Actor_IsOnHorse((char*)(g_pPlayer))) {
            canProcess = true;
        } else {
            canProcess = g_pPlayer->IsOnMount();  // src: GUESS (low)
        }
    }
    return canProcess;  // src: GUESS (low)
}
