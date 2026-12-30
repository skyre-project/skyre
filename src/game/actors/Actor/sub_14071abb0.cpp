// name: Actor::ProcessNearbyCombatants  // src: GUESS (confidence: medium) (scans four handle arrays at self+0x90, filters by distance, dead/combat state, then calls StartComba)
// sub_14071abb0: iterates 4 handle arrays at self+0x90 and processes nearby actor/object references against ctx
#include "types/AlarmPackage.h"
#include "types/TESObjectCELL.h"
#include "types/ProcessLists.h"
#include "types/AIProcess.h"
#include "types/PlayerCharacter.h"
#include "types/NiRefObject.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14071abb0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071abb0_owner {
    unsigned char _pad_0[0x10];
    unsigned char isReported;  // 10  src: GUESS (low)
    unsigned char _pad_11[0x3B];
    unsigned char hasGuardResponse;  // 4C  src: GUESS (low)
    unsigned char _pad_4D[0x13];
    void* crimeFaction;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071abb0_owner) == 0x68, "Struct_14071abb0_owner layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" unsigned char Actor_IsAlarmed(char* a);  // 140681d60
extern "C" unsigned long long Actor_GetCurrentPackage_a15c0(char* a);  // 1406a15c0
extern "C" void Crime_AddtoActorKnowList(char* self, unsigned* v);  // 1407b7210

extern "C" bool sub_1407b82d0(char* a, char* b);
extern "C" unsigned int Actor_GetProcessLevel_af250(Actor* a);  // 1406af250
extern "C" int Actor_GetCurrentProcessType(Actor* a);  // 140675520
extern "C" float Calendar_GetHour(void* a);  // 140645fe0

extern "C" float DAT_141b5be28;
extern "C" int DAT_14209fd58;
extern "C" int DAT_14209fd70;
extern "C" void* DAT_1421a05d0;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

namespace {

struct HandleArray {
    unsigned int* data;
    unsigned int unk8;
    unsigned int unkC;
    unsigned int size;
};

struct TargetList {
    void* unk0;
    char** data;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int size;
};

struct SearchContext {
    char* owner;
    TargetList* targets;
    char* refObj;
    unsigned char visited;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline bool TestBit(unsigned int v, int b) {
    return ((v >> b) & 1) != 0;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14071abb0(ProcessLists* self /* src: GUESS (medium) */, SearchContext* ctx /* src: GUESS (medium) */) {
    bool keepGoing = true;  // src: GUESS (medium) loop-continue flag
    HandleArray** arrPtr = (HandleArray**)&self->allProcesses[0];  // src: GUESS (medium) handle array table
    for (unsigned int i = 0; i < 4; ++i, ++arrPtr) {
        if (!keepGoing)
            break;
        HandleArray* arr = *arrPtr;  // src: GUESS (medium)
        for (unsigned int j = 0; j < arr->size; ++j) {
            unsigned int* hPtr = &arr->data[j];  // src: GUESS (medium)
            keepGoing = (ctx->refObj != nullptr);
            if (!ctx->refObj)
                continue;

            RefGuard guard;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(hPtr, &guard.p);
            Actor* obj = (Actor*)(guard.p);
            if (!obj)
                continue;

            if (!ctx->visited) {
                ((Struct_14071abb0_owner*)ctx->owner)->isReported = 1;
                ctx->visited = 1;
            }

            if (obj->IsDead(0))
                continue;

            unsigned int objFormFlags = obj->formFlags;  // src: GUESS (medium)
            if (TestBit(objFormFlags, 11) || TestBit(objFormFlags, 5))
                continue;

            if (obj->IsDead(0))
                continue;

            TESObjectCELL* cell60 = obj->parentCell;  // src: GUESS (medium) obj's parent cell
            bool matched = false;  // src: GUESS (medium)
            bool isPlayer = false;  // src: GUESS (medium)

            AlarmPackage* baseForm = (AlarmPackage*)((char* (*)(char*))Actor_GetCurrentPackage_a15c0)((char*)obj);  // src: GUESS (medium)
            if (baseForm && baseForm->packData.packType == 0x15 && sub_1407b82d0((char*)baseForm, ctx->owner))
                continue;

            unsigned int refKind = Actor_GetProcessLevel_af250((Actor*)(ctx->refObj));  // src: GUESS (low)
            if (refKind == (unsigned int)obj->Actor::GetProcessLevel()) {
                float distSq = obj->GetDistanceSqFromReference((TESObjectREFR*)(ctx->refObj), false, false);
                int d = iCrimeAlarmRecDistance;
                matched = (float)(d * d) >= distSq;
                if (!matched)
                    continue;
                isPlayer = (((char*)g_pPlayer->resistArrestCrime) == ctx->owner);
            } else {
                TargetList* tlist = ctx->targets;  // src: GUESS (medium)
                for (unsigned int k = 0; k < tlist->size; ++k) {
                    if (matched)
                        break;
                    TESObjectREFR* target = (TESObjectREFR*)(tlist->data[k]);  // src: GUESS (medium)
                    if (target && ((void* (*)(char*))TESObjectREFR_GetTeleport)((char*)target)) {
                        TESObjectCELL* targetCell = target->parentCell;  // src: GUESS (medium)
                        if ((targetCell && (*(unsigned char*)&targetCell->cellFlags & 1) != 0 && (void*)targetCell == cell60) ||
                            (target->GetWorldSpace() && target->GetWorldSpace() == obj->GetWorldSpace())) {
                            float distSq = obj->GetDistanceSqFromReference(target, false, false);
                            int d = iCrimeAlarmLowRecDistance;
                            matched = (float)(d * d) >= distSq;
                        }
                    }
                    tlist = ctx->targets;
                }
            }

            if (!matched)
                continue;

            bool hasBit30 = ((obj->boolBits >> 30) & 1) != 0;  // src: GUESS (medium)
            if ((hasBit30 && !((Struct_14071abb0_owner*)ctx->owner)->hasGuardResponse) ||
                (!hasBit30 && obj->IsHostileToActorWithThreshold((Actor*)ctx->refObj, 0xFF))) {
                if (obj->HasFactionThatCaresAboutCrime((TESForm*)((Struct_14071abb0_owner*)ctx->owner)->crimeFaction) &&
                    !Actor_IsAlarmed((char*)obj) &&
                    (obj->actorState1.lifeState & 0x3C000) != 0x1C000) {
                    bool inCombat = obj->IsInCombat();  // src: GUESS (medium)
                    PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium)
                    if (!inCombat || (*(unsigned char*)&player->playerFlags.attemptedYieldInCurrentCombat & 0x40) != 0) {
                        if (obj->currentProcess != nullptr) {
                            if (isPlayer) {
                                obj->StartCombat(player, nullptr);
                            } else {
                                obj->InitiateAlarm((long long)ctx->owner, 0, 1, nullptr);
                            }
                            unsigned int handleVal = *hPtr;  // src: GUESS (medium)
                            Crime_AddtoActorKnowList(ctx->owner, &handleVal);
                            if (Actor_GetCurrentProcessType(obj)) {
                                AIProcess* crimeProcess = obj->currentProcess;
                                float timeNow = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (low)
                                crimeProcess->hourLastProcessed = timeNow - kFloat_1_copy10;
                                if (TestBit(obj->boolBits, 30)) {
                                    ((Struct_14071abb0_owner*)ctx->owner)->hasGuardResponse = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
