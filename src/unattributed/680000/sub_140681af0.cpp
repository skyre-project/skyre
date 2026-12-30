// name: Actor::StartInteractionPackage  // src: GUESS (confidence: low) (creates a type-6 package, sets timeout ticks by target type, installs it via PutCreatedPackage, call)
// sub_140681af0: TLS-tagged setup/dispatch routine with a scoped RAII object (EH -2 frame).
#include "types/ActorMover.h"
#include "types/TESPackage.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct PackageLocation;
struct TESForm;
struct TESObjectREFR;

namespace {
// Struct_140681af0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140681af0_DAT_143230778 {
    unsigned char _pad_0[0x448];
    unsigned char unk448[0x8];  // 448  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140681af0_DAT_143230778) == 0x450, "Struct_140681af0_DAT_143230778 layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14209f9e0[];
extern "C" char DAT_141b5be28[];
extern "C" PlayerCharacter* DAT_143230778;

extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(TESObjectREFR* a);  // 1402ffa40
extern "C" void TESPackage_SetMaxSpeed(char* a, unsigned char b);  // 140498870
extern "C" PackageLocation* PackageLocation_ctor_a3370(void* a);  // 1404a3370
extern "C" char* PackageLocation_dtor_a3460(void* a);  // 1404a3460
extern "C" unsigned char PackageLocation_SetRadius(void* a, void* b);  // 1404a3530
extern "C" void PackageLocation_SetLocReference(PackageLocation* self, TESObjectREFR* owner);  // 1404a36b0
extern "C" void Actor_InitiateMovementBlockedPackage(Actor* self);  // 140680db0
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(AIProcess* a);  // 1406e8370
extern "C" void AIProcess_StopCurrentIdle(AIProcess* self, Actor* actor, char instantly);  // 1406f0e30
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(AIProcess* self, Actor* actor, unsigned int p3, unsigned int p4, TESForm* form, void* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406f45c0
extern "C" void sub_1406f5160(void* a, void* b);
extern "C" void ActorMover_ClearPath(ActorMover* self);  // 140790790

namespace {
struct Obj15 {
    char d[24];
    Obj15() { PackageLocation_ctor_a3370(d); }
    ~Obj15() { PackageLocation_dtor_a3460(d); }
};
}

// The per-thread slot at +0x768 is saved and restored around the whole routine.
extern "C" void sub_140681af0(Actor* actor /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */) {
    unsigned tlsIndex = g_tls_index;  // src: GUESS (low)
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (low)
    unsigned savedFlags = tlsData->memContext;  // src: GUESS (low)
    tlsData->memContext = 0x70;
    {
        TESPackage* package = (TESPackage*)TESPackage::CreatePackage(6, 0, 0, 0);  // src: GUESS (medium)
        package->packData.packFlags &= 0xfffffff9;
        Obj15 scope;  // src: GUESS (low)
        PackageLocation_SetLocReference((PackageLocation*)scope.d, target);
        unsigned ticks;  // src: GUESS (low)
        if (TESObjectREFR_IsFurniture_ffa40(target)) {
            ticks = *(float*)fAIMarkerDestinationRadius;
        } else {
            TESObjectREFR* candidate = 0;  // src: GUESS (low)
            if (target->formType == 0x3e) candidate = target;
            if (candidate) {
                ticks = 0x12c;
            } else {
                ticks = 0x19;
                if (*((char*)target->data.objectReference + 0x1a) != 0x22) ticks = 0x5a;
            }
        }
        PackageLocation_SetRadius(scope.d, (char*)(unsigned long long)ticks);
        package->SetPackageLocation((PackageLocation*)scope.d);
        Actor* targetActor = 0;  // src: GUESS (medium)
        if (target->formType == 0x3e) targetActor = (Actor*)target;
        if (targetActor) {
            if (!targetActor->IsInCombat()) {
                targetActor->StopMoving(*(float*)kFloat_1_copy10, 0, 0);
                Actor_InitiateMovementBlockedPackage(targetActor);
            }
            package->packData.packFlags |= 0x802000u;
        } else {
            unsigned friendsKey = (*(clib::BSTScatterTable*)((Struct_140681af0_DAT_143230778*)g_pPlayer)->unk448).pad08;  // src: GUESS (low)
            unsigned outId;  // src: GUESS (low)
            if (*target->GetHandle(&outId) == friendsKey)
                package->packData.packFlags |= 0x2000u;
        }
        TESPackage_SetMaxSpeed((char*)package, 2);
        AIProcess_ComputeLastTimeProcessed(actor->currentProcess);
        actor->EndInterruptPackage(0);
        actor->PutCreatedPackage(package, 0, 1);
        sub_1406f5160(actor->currentProcess, package);
        AIProcess_ProcessGreet_f45c0(actor->currentProcess, actor, 4, 0x10, g_pPlayer, 0, 0, 0, 1, 0);
        AIProcess_StopCurrentIdle(actor->currentProcess, actor, 0);
        unsigned prevFlags = tlsData->memContext;  // src: GUESS (low)
        unsigned innerSaved = prevFlags;  // src: GUESS (low)
        tlsData->memContext = 0x4e;
        ActorMover* handle = actor->GetCurrentActorMover();  // src: GUESS (low)
        ActorMover_ClearPath(handle);
        tlsData->memContext = innerSaved;
    }
    tlsData->memContext = savedFlags;
}
