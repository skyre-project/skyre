// name: CommentOnPlayerAction  // src: LE_MAP (?CommentOnPlayerAction@@YAXW4PLAYER_ACTION@@PAVTESObjectREFR@@AAMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140788c60: evaluates nearby/target actors for crime/dialogue reaction and triggers dialogue topic
#include "types/BGSStoryTeller.h"
#include "types/NiRefObject.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "types/TESTopicInfo.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_14077e2f0_DAT_14324e5a0_el.h"

namespace {
// Struct_140788c60_DAT_1431e0b70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140788c60_DAT_1431e0b70 {
    unsigned char _pad_0[0x4];
    unsigned int focusHandle;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140788c60_DAT_1431e0b70) == 0x8, "Struct_140788c60_DAT_1431e0b70 layout");
}

namespace {
// Struct_140788c60_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140788c60_actor {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140788c60_actor) == 0x100, "Struct_140788c60_actor layout");
}

namespace {
// Struct_140788c60_focusRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140788c60_focusRef {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140788c60_focusRef) == 0x1B, "Struct_140788c60_focusRef layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
struct BGSStoryTeller;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_IsTalking(char* a);  // 1406754b0
extern "C" void Actor_StartGreetingPlayer(char* self, TESTopicInfo* form);  // 14067ded0
extern "C" unsigned char Actor_InitiateAvoidPackage(char* self, TESObjectREFR* a2, float a3);  // 1406809a0
extern "C" unsigned char Actor_GetCommandState(char* a);  // 140687f30
extern "C" void Actor_IsRunningRunOnce(char* a);  // 140696a40
extern "C" unsigned char Actor_RequestLOS(char* self, Actor* a, unsigned b);  // 1406a2400
extern "C" bool Actor_IsMoving(char* self);  // 1406aefa0
extern "C" void AIProcess_SetPickNewIdle(AIProcess* a, bool b);  // 1406f1280
extern "C" unsigned char AIProcess_GetGreetingFlag(char* a);  // 1406f5250
extern "C" void AIProcess_SetHigh_PlayerActionReaction(char* a, char* b);  // 140700e90

extern "C" float DAT_14192d608;
extern "C" float DAT_14192d60c;
extern "C" float DAT_141b5be28;
extern "C" float DAT_14209eeb8;
extern "C" float DAT_1420a8720;
extern "C" float DAT_1420aa190;
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" char* DAT_1431e0b70;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_143245504;
extern "C" unsigned int DAT_143245508[];
extern "C" char DAT_14324e5a0[];

namespace {

__forceinline void ReleaseRef(char* p) {
    if (p) {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        ReleaseRef(p);
    }
};

struct Entry {
    unsigned int handle;
    float dist;
};

}  // namespace

extern "C" void sub_140788c60(unsigned int actionType /* src: GUESS (low) */, TESObjectREFR* excludeRef /* src: GUESS (low) */, float* outTimer /* src: GUESS (low) */, float threshold /* src: GUESS (low) */) {
    if (!actionType)
        return;

    unsigned int handleCount = 0;  // src: GUESS (medium) number of qualifying candidates
    unsigned int dialogueSubType = 0;  // src: GUESS (medium) topic subtype chosen per action
    Actor* chosenActor = nullptr;  // src: GUESS (medium) actor selected for dialogue

    unsigned int playerTargetHandle = g_pPlayer->currentCombatTarget;  // src: GUESS (medium) handle of player's combat target
    RefGuard playerTargetGuard;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&playerTargetHandle, &playerTargetGuard.p);  // src: GUESS (low)

    unsigned int focusHandle = ((Struct_140788c60_DAT_1431e0b70*)ViewCaster_pInstance)->focusHandle;  // src: GUESS (low) handle from global context
    RefGuard focusGuard;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&focusHandle, &focusGuard.p);  // src: GUESS (low)

    Struct_140788c60_focusRef* focusRef = (Struct_140788c60_focusRef*)focusGuard.p;  // src: GUESS (medium) reference from focus handle
    if (actionType == 8) {
        dialogueSubType = 0x63;
        if (focusRef) {
            if (focusRef->formType == 0x3E)
                chosenActor = (Actor*)focusRef;
            if (chosenActor) {
                if (((chosenActor->actorState1.lifeState & 0x3C000) == 0x1C000) ||
                    (((chosenActor->boolFlags >> 13) & 1) == 0) ||
                    (Actor_IsTalking((char*)chosenActor) &&
                     AIProcess_GetGreetingFlag((char*)chosenActor->currentProcess) &&
                     (int)chosenActor->RequestDetectionLevel(g_pPlayer, 3) <= 0) ||
                    chosenActor->ShouldSkipFallOutBehavior(4) ||
                    chosenActor->GetDistanceSqFromReference(g_pPlayer, false, false) > kFloat_160000 ||
                    ((TESObjectREFR*)chosenActor)->IsDead(0) ||
                    chosenActor->IsInCombat()) {
                    chosenActor = nullptr;
                }
            }
        }
    } else if (!excludeRef || (char*)focusRef == ((char*)excludeRef) || actionType == 6) {
        unsigned int candidateHandles[10];  // src: GUESS (medium) nearby actor handles
        memset(candidateHandles, 0, sizeof(candidateHandles));
        _ReadWriteBarrier();

        unsigned int idx = ActorRelativeToPlayer_uiFront;  // src: GUESS (low) index of nearby-actor buffer
        Entry* entry = (Entry*)&((Struct_14077e2f0_DAT_14324e5a0_el*)ActorRelativeToPlayer_ActorsA)[(unsigned long long)idx];
        unsigned int n = ActorRelativeToPlayer_uiCount[idx];
        unsigned int limit = 10;
        if (n < 10)
            limit = n;

        if (limit) {
            float maxDist = kFloat_122500;  // src: GUESS (low) distance cutoff
            do {
                --limit;
                if (maxDist <= entry->dist)
                    break;
                unsigned int eh = entry->handle;  // src: GUESS (medium) candidate handle
                RefGuard candidateGuard;  // src: GUESS (low)
                BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&eh, &candidateGuard.p);  // src: GUESS (low)
                Actor* actor = (Actor*)candidateGuard.p;  // src: GUESS (medium) candidate actor [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
                if (!actor ||
                    !actor->currentProcess ||
                    ((TESObjectREFR*)actor)->IsDead(0) ||
                    actor->IsInCombat() ||
                    Actor_GetCommandState((char*)actor) ||
                    ((actor->actorState1.lifeState & 0x3C000) == 0x1C000) ||
                    (int)actor->RequestDetectionLevel(g_pPlayer, 3) <= 0 ||
                    (((actor->boolBits >> 26) & 1) != 0) ||
                    Actor_IsTalking((char*)actor) ||
                    AIProcess_GetGreetingFlag(((char*)actor->currentProcess)) ||
                    actor->ShouldSkipFallOutBehavior(4) ||
                    (((actor->boolFlags >> 13) & 1) == 0)) {
                    // guard dtor releases actor
                } else {
                    candidateGuard.p = nullptr;
                    ReleaseRef((char*)actor);
                    candidateHandles[handleCount++] = entry->handle;
                }
                ++entry;
            } while (limit);

            if (handleCount) {
                unsigned int* pHandle = candidateHandles;
                u64 rem = handleCount;
                float fThreshold = kFloat_1_copy10;  // src: GUESS (low) proximity threshold for behaviour check
                do {
                    RefGuard resolveGuard;  // src: GUESS (low)
                    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(pHandle, &resolveGuard.p);  // src: GUESS (low)
                    char* actor = resolveGuard.p;  // src: GUESS (low)
                    if (actor) {
                        float distSq = ((TESObjectREFR*)actor)->GetDistanceSqFromReference(g_pPlayer, false, false);  // src: GUESS (low) distance from player
                        if (*outTimer <= 0.0f && !chosenActor) {
                            if (((actionType - 4) & 0xFFFFFFFD) == 0) {
                                if (excludeRef &&
                                    excludeRef->IsAnOwner((long long*)actor, 1, 0) &&
                                    !(threshold > 0.0f)) {
                                    threshold = fCommentOnPlayerKnockingThings;
                                    chosenActor = (Actor*)actor;
                                }
                            } else {
                                chosenActor = (Actor*)actor;
                            }

                            switch (actionType) {
                            case 1: dialogueSubType = 0x50; break;
                            case 2: dialogueSubType = 0x5B; break;
                            case 3: dialogueSubType = 0x51; break;
                            case 4: dialogueSubType = 0x52; break;
                            case 5: dialogueSubType = 0x53; break;
                            case 6: dialogueSubType = 0x54; break;
                            case 7: dialogueSubType = 0x56; break;
                            case 9: dialogueSubType = 0x55; break;
                            case 10: dialogueSubType = 0x57; break;
                            case 11: dialogueSubType = 0x58; break;
                            case 12: dialogueSubType = 0x5C; break;
                            case 13: dialogueSubType = 0x5D; break;
                            default: break;
                            }

                            if ((actionType - 1) <= 2 &&
                                distSq < (fTriggerAvoidPlayerDistance * fTriggerAvoidPlayerDistance) &&
                                Actor_RequestLOS(actor, g_pPlayer, 3)) {
                                bool c = ((unsigned char (*)(char*))Actor_IsRunningRunOnce)(actor) != 0;
                                if (!c && (!Actor_IsMoving(actor) || Actor_InitiateAvoidPackage(actor, g_pPlayer, fThreshold))) {
                                    AIProcess* proc = (AIProcess*)((Struct_140788c60_actor*)actor)->currentProcess;  // src: GUESS (medium) actor process
                                    AIProcess_SetHigh_PlayerActionReaction((char*)proc, (char*)(uintptr_t)actionType);
                                    AIProcess_SetPickNewIdle(proc, true);
                                    proc->SetupSpecialIdle((Actor*)actor, 0x40, 0, 1, 0, 0);
                                    AIProcess_SetHigh_PlayerActionReaction((char*)proc, nullptr);
                                }
                            }
                        }
                    }
                    ++pHandle;
                } while (--rem);
            }
        }
    }

    if (*outTimer <= 0.0f && actionType == 1) {
        g_pPlayer->RemovePlayerAction(actionType, 0);
    }
    if (chosenActor) {
        TESTopicInfo* res = BGSStoryTeller_pInstance->GetRunningQuestTopicInfo(7, dialogueSubType, chosenActor, g_pPlayer, 0, 0);  // src: GUESS (low) topic handle
        Actor_StartGreetingPlayer((char*)chosenActor, res);
        *outTimer = fCommentOnPlayerActionsTimer;
    }
}
