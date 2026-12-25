// name: ActorLeftWeaponSpeedChannel<Actor,float>::operator()  // src: LE_MAP (??R?$ActorLeftWeaponSpeedChannel@VActor@@M@@IAEXABVBSFixedStringCI@@ABVActor@@AAM@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1407c6f80: calls sub_1406ca140(a4,1), then stores sub_14041ef20(a4?a4+0xB8:0, (TESObjectWEAP*)result, 1) into *a5 and returns a5.
#include "types/ActorValueOwner.h"
#include "types/Actor.h"
#include "types/TESObjectWEAP.h"
struct Actor;
struct TESObjectWEAP;
extern "C" float CombatFormulas_CalcWeaponAnimationSpeed(void* self, TESObjectWEAP* st, char alt);  // 14041ef20
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(Actor*, unsigned long long);  // 1406ca140

extern "C" float* sub_1407c6f80(char* arg1 /* src: GUESS (low) */, char* arg2 /* src: GUESS (low) */, char* arg3 /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */, float* outValue /* src: GUESS (high) */) {
    TESObjectWEAP* weapon = (TESObjectWEAP*)((void* (*)(char*, char))Actor_GetCurrentWeapon)((char*)self, 1);  // src: GUESS (medium)
    ActorValueOwner* subData = (ActorValueOwner*)(self ? (char*)&static_cast<ActorValueOwner&>(*self) : (char*)0);  // src: GUESS (low)
    *outValue = CombatFormulas_CalcWeaponAnimationSpeed(subData, weapon, 1);  // src: GUESS (low)
    return outValue;  // src: GUESS (low)
}
