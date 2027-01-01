// name: AIProcess::CreateFollownoEscort  // src: FO4_PDB (order: between 1406f2560 and 1406f3610; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 616, here 563)
// sub_1406f3370 -- enqueue a new "movement/idle" task (kind 0x2b) on actor `a2` for process
// `a1`: early-outs depending on the current package type table, then builds the task
// (flags, params, timeout 0xbb8/0xc8), dispatches via vfunc +0x6f8 and notifies the owner.
#include "types/PackageProcedureNodeState.h"
#include "types/PackageTarget.h"
#include "types/HighProcessData.h"
#include "types/Actor.h"
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include "global_names.h"  // global names
extern "C" {
extern int* DAT_1420b7dc0[];
extern long long DAT_143230778;
extern float DAT_1420a02f8;
char* AIProcess_GetActorPackage(void*);
bool Actor_GetCommandState(void*);
bool Actor_IsInSittingSleepingState(void*, int);
char* TESPackage_CreatePackage(unsigned);
void PackageTarget_ctor(void*);
void PackageTarget_dtor(void*);
void PackageTarget_SetTargType(void*, int);
void PackageTarget_SetTargReference(void*, long long);
void PackageTarget_SetTargValue(void*, int);
}

namespace {
struct Tmp {
    char buf[0x30];
    Tmp() { PackageTarget_ctor(buf); }
    ~Tmp() { PackageTarget_dtor(buf); }
};
}

extern "C" void sub_1406f3370(AIProcess* process /* src: GUESS (high) */, Actor* actorRef /* src: GUESS (low) */, bool immediate /* src: GUESS (low) */, bool skipChecks /* src: GUESS (low) */) {
    if (!process->high) return;
    TESPackage* curPackage = process->GetPackageThatIsRunning();  // src: GUESS (medium)
    if (!skipChecks && curPackage && !Actor_GetCommandState(actorRef)) {
        HighProcessData* highData = process->high;  // src: GUESS (medium)
        if (!highData || (!highData->greetingPlayer && !highData->talkingToPC)) {
            PackageProcedureNodeState* taskInfo = (PackageProcedureNodeState*)AIProcess_GetActorPackage(process);  // src: GUESS (low)
            if (!taskInfo || (taskInfo->stateId & 0x201) != 0x201) {
                unsigned char pkgType = curPackage->packData.packType;  // src: GUESS (medium)
                bool typeOk;  // src: GUESS (low)
                if (pkgType == 5) {
                    typeOk = Procedure_Action[*(int*)&curPackage->procedureType][process->GetProcedureIndexRunning()] == 1;
                } else {
                    if (pkgType != 6 && pkgType) return;
                    typeOk = Procedure_Action[*(int*)&curPackage->procedureType][process->GetProcedureIndexRunning()] == 0x36;
                }
                if (!typeOk) return;
            }
        }
    }
    if (Actor_IsInSittingSleepingState(actorRef, 0) && !immediate)
        actorRef->InitiateGetUpPackage();
    TESPackage* newPackage = (TESPackage*)TESPackage_CreatePackage(1);  // src: GUESS (medium)
    newPackage->SetPackType(1);
    newPackage->packData.packFlags |= 6;
    Tmp tmp;
    newPackage->SetPackageTarget((PackageTarget*)tmp.buf);
    PackageTarget_SetTargType(newPackage->packTarg, 0);
    PackageTarget_SetTargReference(newPackage->packTarg, g_pPlayer);
    PackageTarget_SetTargValue(newPackage->packTarg, immediate ? 0xbb8 : 0xc8);
    if (curPackage) {
        newPackage->combatStyle = curPackage->combatStyle;
        if ((curPackage->packData.packFlags >> 23) & 1)
            newPackage->packData.packFlags |= 0x800000;
        else
            newPackage->packData.packFlags &= 0xff7fffffu;
    }
    newPackage->procedureType = 0x2b;
    HighProcessData* highBytes = process->high;  // src: GUESS (low)
    bool warpFlag = !(highBytes && highBytes->inCommandState);  // src: GUESS (low)
    actorRef->PutCreatedPackage(newPackage, warpFlag, true);
    HighProcessData* highProc = process->high;  // src: GUESS (low)
    if (highProc) highProc->SetHeadTrackTarget(1, (TESObjectREFR*)g_pPlayer);
    if (immediate) process->high->awarePlayerTimer = fAIAwareofPlayerTimer;
}
