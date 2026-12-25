// name: Papyrus_ObjectReference_PushActorAway  // src: EXE (Papyrus native registration "ObjectReference"."PushActorAway")
// sub_140a47fa0: push-back of a 3-float vector to an actor's high-process list, with error paths
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0: SkyrimScript::DispatchByItemName

extern "C" void sub_140a47fa0(BSScript__Internal__VirtualMachine* obj /* src: GUESS (medium) */, unsigned msgType /* src: GUESS (low) */, TESObjectREFR* pushVec /* src: GUESS (medium) */, Actor* actor /* src: GUESS (high) */, float force /* src: GUESS (medium) */) {
    if (actor) {
        // no high process -> cannot push back
        AIProcess* highProcess = actor->currentProcess;  // src: GUESS (low)
        if (!highProcess || (int)actor->Actor::GetProcessLevel()) {
            SkyrimScript_LogFormError(actor, "cannot be pushed back, it isn't in high process", obj, msgType, 2);
        } else {
            float pushDir[3];  // src: GUESS (low)
            pushDir[0] = ((float*)pushVec)[0x15];
            pushDir[1] = ((float*)pushVec)[0x16];
            pushDir[2] = ((float*)pushVec)[0x17];
            highProcess->KnockExplosion((long long*)actor, pushDir, force);  // src: GUESS (low)
        }
    } else {
        obj->PostErrorToLogger_2("Cannot push back a None actor", msgType, 2);
    }
}
