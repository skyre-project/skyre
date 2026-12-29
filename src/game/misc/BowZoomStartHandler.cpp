// BowZoomStartHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BowZoomStartHandler.h
#include "types/ActorValueOwner.h"
#include "types/Actor.h"
#include "types/TESObjectWEAP.h"
#include "types/BowZoomStartHandler.h"
#include "types/PlayerCamera.h"
#include <math.h>
#include <windows.h>
#include "types/VATS.h"
#include "global_names.h"  // global names
struct Actor;
struct BSTimer;
struct PlayerCharacter;
struct TESObjectREFR;
// sub_1407cdee0: gated (|cfg+0x80| <= 1e-4 and cfg+0x20 == 0) update of self; always returns 1.
struct Obj;
extern "C" char* DAT_1431a5720;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char* DAT_1431df300;
extern "C" char* DAT_143230778;
extern "C" char DAT_1432755f0[];
extern "C" void BGSEntryPoint_HandleEntryPoint(int, void*, void*, void*);  // 14038cff0
extern "C" void Actor_HeavyBreath(Actor* self, unsigned int p2, char p3);  // 14068ec90
extern "C" void PlayerCharacter_AddPlayerAction(PlayerCharacter* self, int idx, TESObjectREFR* obj);  // 140756d20
extern "C" unsigned char BSTimer_SetGlobalTimeMultiplier(BSTimer* self, float scale, bool force);  // 140ce3970
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cdee0  name: BowZoomStartHandler::executeHandler  // src: LE_MAP (?executeHandler@BowZoomStartHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of BowZoomStartHandler)
char BowZoomStartHandler::executeHandler(Actor* self) {
    SKD_FN(1407cdee0);
    if ((int)((VATS*)VATS_pInstance)->mode == 0 && fabsf(((VATS*)VATS_pInstance)->magicTimeSlowdown) <= 0.0001f) {
        float timeScale = static_cast<ActorValueOwner&>(*self).GetActorValue(0x4E);  // src: GUESS (medium)
        BSTimer_SetGlobalTimeMultiplier((BSTimer*)g_appTimer, timeScale, 0);
        float fbowZoom /* name src: FO4_PDB */ = 0.0f;  // name was: hitDistance (GUESS low)
        TESObjectWEAP* weapon = self->GetCurrentWeapon(0);  // src: GUESS (low)
        BGSEntryPoint_HandleEntryPoint(0x14, self, weapon, &fbowZoom);  // BGSEntryPoint::HandleEntryPoint
        if (fbowZoom != 0.0f) {
            PlayerCamera_pInstance->bowZoomedIn = true;
            Actor_HeavyBreath(self, 0x60, 0);
            if (((char*)self) == TESObjectREFR_pPlayerRefr)
                PlayerCharacter_AddPlayerAction((PlayerCharacter*)g_pPlayer, 8, 0);
        }
    }
    return 1;
}

// sub_1407d3af0  name: BowZoomStartHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
BowZoomStartHandler* BowZoomStartHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3af0);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 16);
    return this;  // src: GUESS (low)
}
