// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/PackageTarget.h"
#include "types/BGSStoryEventManager.h"
#include "types/TESNPC.h"
#include "types/TESObjectREFR.h"
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct BGSLocation;
struct PackageLocation;
struct TESNPC;
struct TESObjectREFR;
struct TESPackage;

namespace {
// Struct_1406818a0_pkgDataPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406818a0_pkgDataPtr {
    unsigned char _pad_0[0x8];
    unsigned char packageDataList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406818a0_pkgDataPtr) == 0x10, "Struct_1406818a0_pkgDataPtr layout");
}

// Opaque_1406818a0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406818a0_result;
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int DAT_1420b3a98;
extern "C" float DAT_1420a05c8;
extern "C" unsigned long long TESObjectCELL_GetLocation(long long self);  // 1402bb180
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" void BGSPackageDataList_RemapInterruptData(void* self, unsigned int a, unsigned int b, void* c);  // 14044c3e0
extern "C" unsigned long long* TESPackage_CreatePackage(unsigned param_1);  // 140496a80
extern "C" unsigned long TESPackage_InitializeChosenPackage(long long param_1, Actor* param_2);  // 14049db00
extern "C" PackageLocation* PackageLocation_ctor_a3370(void* a);  // 1404a3370
extern "C" char* PackageLocation_dtor_a3460(void* a);  // 1404a3460
extern "C" unsigned char PackageLocation_SetRadius(void* a, void* b);  // 1404a3530
extern "C" void PackageLocation_SetLocReference(PackageLocation* self, TESObjectREFR* owner);  // 1404a36b0
extern "C" char* PackageTarget_ctor(void* a);  // 1404a5820
extern "C" void PackageTarget_dtor(void* a);  // 1404a5a20
extern "C" void PackageTarget_SetTargReference(void* self, TESObjectREFR* obj);  // 1404a5c40
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(AIProcess* a);  // 1406e8370
extern "C" void AIProcess_SetCurrentPackage(AIProcess* self, TESPackage* a, Actor* b);  // 1406e9970
extern "C" void AIProcess_SetGreetingFlag(char* a, bool b);  // 1406f5270
extern "C" void* BGSDiscoverDeadBodyEvent_ctor(void* out, TESObjectREFR* self, TESObjectREFR* obj, BGSLocation* x);  // 1405308e0
extern "C" long long TESNPC_ComputeCorpseOverrideInteruptPackage(TESNPC* a, Actor* b);  // 1403be9c0
extern "C" void PackageLocation_SetLocType(PackageLocation* a, int b);  // 1404a3490
extern "C" void PackageTarget_SetTargType(void* a, unsigned int b);  // 1404a5bd0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(char* base, unsigned v) : slot((unsigned*)(base + 0x768)), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_1406818a0  name: Actor::InitiateDeadReaction  // src: FO4_PDB (order: between 1406816a0 and 140681d60; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 603, here 582)
// sub_1406818a0: sets TLS tag 0x70 scope, queries a2 via vcall, resolves/creates a record on a1 and links it.
void* Actor::InitiateDeadReaction(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(1406818a0);
    Actor* const self_ = this;  // src: GUESS (medium) alias of this kept for member access
    Opaque_1406818a0_result* result = 0;
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope tag((char*)tlsBase, 0x70);
    if (target) {
        unsigned char isDead = target->IsDead(0);  // src: GUESS (medium)
        if (isDead) {
            unsigned long long location = TESObjectCELL_GetLocation((long long)self_->parentCell);  // src: GUESS (medium)
            char eventData[16];  // src: GUESS (low)
            BGSDiscoverDeadBodyEvent_ctor(eventData, this, target, (BGSLocation*)location);
            BGSStoryEventManager* storyMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
            storyMgr->AddEvent_Impl(BGSDiscoverDeadBodyEvent_uiIndex, eventData);
            TESNPC* objRef = (TESNPC*)(self_->data.objectReference);  // src: GUESS (medium)
            TESPackage* linkedRef = 0;  // src: GUESS (medium)
            if (objRef && (linkedRef = (TESPackage*)TESNPC_ComputeCorpseOverrideInteruptPackage(objRef, this)) != 0) {
                this->EndInterruptPackage(0);
                TESPackage_InitializeChosenPackage((long long)linkedRef, this);
                AIProcess_SetCurrentPackage(self_->currentProcess, linkedRef, this);
                if (linkedRef->packData.packType == 0x12) {
                    AIProcess* proc = self_->currentProcess;  // src: GUESS (medium)
                    Struct_1406818a0_pkgDataPtr* pkgDataPtr = (Struct_1406818a0_pkgDataPtr*)*(char**)&proc->currentPackage.data;  // src: GUESS (medium)
                    if (pkgDataPtr) {
                        unsigned outVal;  // src: GUESS (low)
                        unsigned* pathPoint = target->GetHandle(&outVal);  // src: GUESS (low)
                        BGSPackageDataList_RemapInterruptData(&pkgDataPtr->packageDataList, 1, 1, pathPoint);
                    }
                }
            } else {
                TESPackage* pkg = (TESPackage*)TESPackage_CreatePackage(0x19);  // src: GUESS (medium)
                pkg->packData.packFlags |= 0x400006u;
                char cfgA[24];  // src: GUESS (low)
                char cfgB[72];  // src: GUESS (low)
                PackageLocation_ctor_a3370(cfgA);
                PackageLocation_SetLocType((PackageLocation*)cfgA, 0);
                PackageLocation_SetLocReference((PackageLocation*)cfgA, target);
                PackageLocation_SetRadius(cfgA, (char*)(long long)100);
                pkg->SetPackageLocation((PackageLocation*)cfgA);
                PackageTarget_ctor(cfgB);
                pkg->SetPackageTarget((PackageTarget*)cfgB);
                pkg->procedureType = 0x10;
                PackageTarget_SetTargType(pkg->packTarg, 0);
                PackageTarget_SetTargReference(pkg->packTarg, target);
                pkg->SetIsCreated(true);
                AIProcess_ComputeLastTimeProcessed(self_->currentProcess);
                TESPackage* hookObj = self_->currentProcess->currentPackage.package;  // src: GUESS (low)
                if (hookObj)
                    pkg->CopyAllFlags(hookObj);
                this->PutCreatedPackage(pkg, 1, 1);  // retail r8b = r9b = 1
                AIProcess* targetProcess = target->currentProcess;  // src: GUESS (medium)
                if (targetProcess)
                    AIProcess_SetGreetingFlag((char*)targetProcess, true);
                target->checkMyDeadBodyTimer = fCheckDeadBodyTimer;
                PackageTarget_dtor(cfgB);
                result = (Opaque_1406818a0_result*)PackageLocation_dtor_a3460(cfgA);
            }
        }
    }
    return result;
}
