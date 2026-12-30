// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/Actor.h"
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct PlayerCharacter;

namespace {
// Struct_1406eca70_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406eca70_p {
    unsigned char _pad_0[0x60];
    void* parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1406eca70_p) == 0x68, "Struct_1406eca70_p layout");
}
// check global gating, fetch (or resolve) the current target handle (+0x114), then either
// re-evaluate procedures when the target is acceptable, or consider re-targeting by
// distance (squared compare) via sub_1406a57e0.
extern "C" {
extern long long DAT_143230778;
extern int DAT_14209fdd0;
extern float DAT_1417e2820;
bool PlayerCharacter_IsPlayerFollower(long long, void*);
extern "C" unsigned long long PlayerCharacter_GetNumberOfFollowers(PlayerCharacter*);  // 1407553e0
void TESPackage_SetWaiting(void*, int);
void BSPointerHandleManagerInterface_GetSmartPointer(void*, void**);
bool TESPackage_GetIsCreated(void*);
void AIProcess_ClearCurrentDataforProcess(void*, void*);
void ActorPackage_Clear(void*, void*);
void AIProcess_CheckforNewPackage(void*, void*, int);
float TESPackage_GetPackageRadiusActorToRefTarget(void*, void*, int);
void* TESObjectREFR_GetWorldSpace(void*);
unsigned char Actor_SetPathfindingGoal_a57e0(void*, void*, void*, void*, float, void*);
}
namespace {
struct Ref {
    char* p;
    Ref() : p(0) {}
    ~Ref() {
        if (p) {
            char* h = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(h + 8), -1) - 1) & 0x3ff) == 0)
                (*(void (**)(void*))(*(char**)h + 8))(h);
        }
    }
};
}

// sub_1406eca70  name: AIProcess::ProcessFollow_Low  // src: FO4_PDB (order: between 1406e9d20 and 1406ecc80; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 511, here 518)
// sub_1406eca70 -- per-actor target update: if the owner's package/state (+0x20) is active
void AIProcess::ProcessFollow_Low(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1406eca70);
    // active package flags are read at +0x22 (not a TESPackage member), so keep as raw bytes
    char* activePkg = (char*)this->currentPackage.package;  // src: GUESS (medium)
    if (activePkg && (activePkg[0x22] & 1)) {
        if (PlayerCharacter_IsPlayerFollower(g_pPlayer, actor)) return;
        int limit = iNumberActorsAllowedToFollowPlayer;  // src: GUESS (low)
        if (PlayerCharacter_GetNumberOfFollowers((PlayerCharacter*)g_pPlayer) >= limit) return;
        TESPackage_SetWaiting(this->currentPackage.package, 0);
    }
    Ref targetRef;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (void**)&targetRef.p);
    bool accepted;  // src: GUESS (high)
    if (!targetRef.p) {
        this->SetTargetForPackage(actor);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (void**)&targetRef.p);
        accepted = false;
        if (targetRef.p) goto check;
    } else {
    check:
        TESPackage* pkg = this->currentPackage.package;  // src: GUESS (medium)
        accepted = pkg->packLoc &&
                   (*(const TESPackage_vtbl**)(pkg))->IsActorAtLocation(pkg, actor, false, kFloat_Neg1, false) &&
                   (char)this->currentPackage.package->packData.packType == 1;
    }
    if (accepted) {
        this->AddToProcedureIndexRunning(actor, true);
        if (TESPackage_GetIsCreated(this->currentPackage.package)) {
            AIProcess_ClearCurrentDataforProcess(this, actor);
            ActorPackage_Clear(&this->currentPackage, actor);
            AIProcess_CheckforNewPackage(this, actor, 0);
        }
    } else {
        float dist = TESPackage_GetPackageRadiusActorToRefTarget(this->currentPackage.package, actor, 0);  // src: GUESS (low)
        TESWorldSpace* actorHandle = actor->GetWorldSpace();  // src: GUESS (low)
        bool sameHandle = ((void*)actorHandle) == TESObjectREFR_GetWorldSpace(targetRef.p);  // src: GUESS (low)
        if (!actor->IsPathing() && targetRef.p &&
            (!sameHandle || actor->GetDistanceSqFromReference((TESObjectREFR*)targetRef.p, 0, 0) > dist * dist)) {
            TESObjectCELL* targetData = (TESObjectCELL*)((Struct_1406eca70_p*)targetRef.p)->parentCell;  // src: GUESS (low)
            TESWorldSpace* targetHandle = (TESWorldSpace*)TESObjectREFR_GetWorldSpace(targetRef.p);  // src: GUESS (low)
            Actor_SetPathfindingGoal_a57e0(actor, targetRef.p + 0x54, targetData, targetHandle, dist, 0);
        }
    }
}
