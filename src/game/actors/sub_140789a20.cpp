// name: `anonymous namespace'::ProcessActorsAnimationPoseFunctor::operator()  // src: FO4_PDB (??RProcessActorsAnimationPoseFunctor@?A0x7c4dd731@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$NiPointer@VTESObjectREFR@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 5.3)
// sub_140789a20: guarded actor update; clears flag 0x10000000 on success path, always returns 1.
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Actor;

extern "C" bool Actor_IsEscortingPlayer(Actor* param_1);  // 1406a00c0
extern "C" void AIProcess_InitActorAnimPose(AIProcess* self, Actor* actor);  // 1406e7fc0
extern "C" long long DAT_143230778;

extern "C" long long sub_140789a20(s64* handle /* src: GUESS (medium) */) {
    Actor* actor = 0;  // src: GUESS (medium) (object resolved from handle)
    unsigned int flags;  // src: GUESS (medium) (flags word at +0x10)
    if (*handle) {
        actor = 0;
        // type byte at +0x1a must be 0x3e for the object to be processed
        if (*(char*)(*handle + 0x1a) == 0x3e)
            actor = (Actor*)(*handle);
        if (actor) {
            if ((long long)actor != g_pPlayer) {
                if (actor->currentProcess) {
                    flags = actor->formFlags;
                    // skip when flag bits 5 or 11 are set, or the virtual check at 0x718 says so
                    if (((flags >> 5) & 1) == 0 && ((flags >> 11) & 1) == 0 &&
                        !actor->IsInCombat()) {  // src: GUESS (confidence: low) (read off the code: vcall Actor)
                        bool flag = true;  // src: GUESS (low) (argument passed to virtual at 0x4c8)
                        if (!actor->IsDead(flag)) {
                            if (!Actor_IsEscortingPlayer(actor) &&
                                !actor->IsFollowing((Actor*)g_pPlayer) &&
                                (actor->boolFlags & 0x10000000) == 0) {
                                AIProcess* controller = actor->currentProcess;  // src: GUESS (low) (pointer at +0xf8)
                                if (controller->GetCurrentFurnitureMarkerID_1407253c0() == -1)
                                    AIProcess_InitActorAnimPose(controller, actor);
                            }
                            // clear the in-progress flag on this path
                            actor->boolFlags &= 0xefffffffu;
                        }
                    }
                }
            }
        }
    }
    return 1;
}
