// name: ActorWeaponSpeedChannel<Actor,float>::operator()  // src: LE_MAP (??R?$ActorWeaponSpeedChannel@VActor@@M@@IAEXABVBSFixedStringCI@@ABVActor@@AAM@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1407c6f30: calls sub_1406ca140(a4), passes (a4 ? a4+0xB8 : 0, result, 0) to sub_14041ef20, stores float result to *a5, returns a5.
#include "types/ActorValueOwner.h"
#include "types/Actor.h"
#include "types/TESObjectWEAP.h"
struct TESObjectWEAP;

// Opaque_1407c6f30_unusedA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6f30_unusedA;

// Opaque_1407c6f30_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6f30_unusedB;

// Opaque_1407c6f30_unusedC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c6f30_unusedC;
extern "C" float CombatFormulas_CalcWeaponAnimationSpeed(void* self, TESObjectWEAP* st, char alt);  // 14041ef20

extern "C" float* sub_1407c6f30(Opaque_1407c6f30_unusedA* unusedA /* src: GUESS (low) */, Opaque_1407c6f30_unusedB* unusedB /* src: GUESS (low) */, Opaque_1407c6f30_unusedC* unusedC /* src: GUESS (low) */, Actor* obj /* src: GUESS (low) */, float* out /* src: GUESS (medium) */) {
    TESObjectWEAP* weapon = obj->GetCurrentWeapon(0);  // src: GUESS (medium) — Actor::GetCurrentWeapon
    ActorValueOwner* weightField = (ActorValueOwner*)(obj ? (char*)&static_cast<ActorValueOwner&>(*obj) : 0);  // src: GUESS (medium)
    *out = CombatFormulas_CalcWeaponAnimationSpeed(weightField, weapon, 0);  // src: GUESS (low) — Actor::GetAttackScaleFactor
    return out;  // src: GUESS (low)
}
