// BGSSceneActionPackage__CalculateCurrentScenePackageFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSceneActionPackage__CalculateCurrentScenePackageFunctor.h
#include "types/BGSSceneActionPackage__CalculateCurrentScenePackageFunctor.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/TESPackage.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct TESObjectREFR;
struct TESPackage;
namespace {
}
namespace {
}
extern "C" void TESObjectREFR_SetCurrentSceneActionComplete(TESObjectREFR* self /* src: GUESS (low) */, int followUpArg /* src: GUESS (low) */);
extern "C" unsigned long TESPackage_InitializeChosenPackage(TESPackage* pkgArg /* src: GUESS (low) */, Actor* actorArg /* src: GUESS (low) */, void* param3 /* src: GUESS (low) */, void* param4 /* src: GUESS (low) */);
extern "C" unsigned char Actor_IsInDialoguewithPlayer(Actor* actor /* src: GUESS (medium) */);
extern "C" void Actor_EndInterruptPackage(Actor* self /* src: GUESS (medium) */, char quick /* src: GUESS (low) */);
extern "C" void AIProcess_SetCurrentPackage(AIProcess* self /* src: GUESS (medium) */, TESPackage* pkgArg /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */);
extern "C" void AIProcess_SetupNewPackage(AIProcess* process /* src: GUESS (medium) */);
extern "C" long long* AIProcess_ClearCurrentDataforProcess(void* self, Actor* actorArg, long long param3, long long param4);
extern "C" char DAT_1420b7dc0[];

// sub_1403ac860  name: BGSSceneActionPackage::CalculateCurrentScenePackageFunctor::operator()  // src: LE_MAP (??RCalculateCurrentScenePackageFunctor@BGSSceneActionPackage@@QAE?AW4ForEachResult@BSContainer@@PAVTESPackage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403ac860: validate pkg/actor, optional setup, then dispatch via table DAT_1420b7dc0 (returns 0 ok / 1 fail)
int BGSSceneActionPackage__CalculateCurrentScenePackageFunctor::sub_1403ac860(TESPackage* pkg /* src: GUESS (high) */) {
    SKD_FN(1403ac860);
    BGSSceneActionPackage__CalculateCurrentScenePackageFunctor* holder /* src: GUESS (low) */ = this;
    Actor* actor;  // src: GUESS (medium)
    if (pkg && (actor = (Actor*)holder->actor) != 0 && actor->currentProcess && pkg->QualifyAsCurrentPackage(actor)) {
        Actor* actorAgain = (Actor*)holder->actor;  // src: GUESS (medium)
        AIProcess* process = (AIProcess*)actorAgain->currentProcess;  // src: GUESS (high)
        if ((char*)process->currentPackage.package != (char*)pkg) {
            // flag the actor so the package change is applied on the next pass
            actorAgain->boolFlags |= 1u;
            if (!Actor_IsInDialoguewithPlayer((Actor*)holder->actor))
                Actor_EndInterruptPackage((Actor*)holder->actor, 0);  // EndInterruptPackage
            ((unsigned long (*)(char*, char*))TESPackage_InitializeChosenPackage)((char*)pkg, (char*)holder->actor);  // StartPackage
            AIProcess_SetCurrentPackage(process, pkg, (Actor*)holder->actor);  // SetPackageTarget
            ((void* (*)(char*, char*))AIProcess_ClearCurrentDataforProcess)((char*)process, (char*)holder->actor);  // ResetPathFollower
            AIProcess_SetupNewPackage(process);
            process->StartNewPackage((Actor*)holder->actor, pkg);  // OnPackageStarted
        }
        s64 procType = *(int*)&pkg->procedureType;  // src: GUESS (low)
        int actionIndex = process->GetProcedureIndexRunning();  // src: GUESS (low)
        Actor* actorLast = (Actor*)holder->actor;  // src: GUESS (medium)
        if (((int*)((void**)Procedure_Action)[procType])[actionIndex] == 0x36)
            TESObjectREFR_SetCurrentSceneActionComplete(actorLast, 1);  // DispatchToFollowUpHandler
        else
            actorLast->RememberPackageStartLocation();  // UpdatePackageNavigation
        return 0;
    } else {
        ++holder->rejectedPackageCount;
        return 1;
    }
}
