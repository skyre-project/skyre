// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
#include "types/IMovementQueryDeltas.h"
#include "polymorphic_object.h"
#include "types/PackageLocation.h"
#include "types/PackageProcedureNodeState.h"
#include "types/AIProcess.h"
#include "types/TESCustomPackageData.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/TESPackage.h"
#include <stdint.h>
#include "types/IAIWorldLocation.h"
#include "types/NiRefObject.h"
#include "types/TESNPC.h"
#include <intrin.h>
#include "types/Struct_1404a5840.h"
#include "types/MovementControllerNPC.h"
#include "types/ActorMover.h"
#include "types/TESObjectCELL.h"
#include "mem_ref_release_array_helpers.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406804d0_combatProc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406804d0_combatProc {
    unsigned char _pad_0[0x8];
    unsigned char dataList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406804d0_combatProc) == 0x10, "Struct_1406804d0_combatProc layout");
}

namespace {
// Struct_14067ff40_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067ff40_form {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14067ff40_form) == 0x78, "Struct_14067ff40_form layout");
}

namespace {
// Struct_1406804d0_procedure: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406804d0_procedure {
    unsigned char _pad_0[0x24];
    unsigned char procedureType;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406804d0_procedure) == 0x25, "Struct_1406804d0_procedure layout");
}

namespace {
// Struct_1406804d0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406804d0_ptr {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1406804d0_ptr) == 0xC, "Struct_1406804d0_ptr layout");
}

namespace {
// Struct_1406804d0_packDataPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406804d0_packDataPtr {
    unsigned char _pad_0[0x8];
    unsigned int state;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    float posX;                        // 18  src: GUESS (low)
    float posY;                        // 1C  src: GUESS (low)
    float posZ;                        // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    unsigned char isActive;  // 30  src: GUESS (low)
    unsigned char _pad_31[0x3];
};
static_assert(sizeof(Struct_1406804d0_packDataPtr) == 0x34, "Struct_1406804d0_packDataPtr layout");
}

// Opaque_1406804d0_fallbackRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406804d0_fallbackRef;
extern "C" float DAT_141b5be14;
extern "C" float DAT_1420a0e08;
extern "C" float DAT_1420a0e20;
extern "C" unsigned int DAT_14219e55c;
extern "C" void ExtraDataList_AddFollower(char* list, const int* key, float value);  // 1401628a0
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" unsigned long long* TESPackage_CreatePackage(unsigned param_1, void* param_2, void* param_3, void* param_4);  // 140496a80
extern "C" void TESPackage_SetScriptPackage(TESPackage* a, bool b);  // 1404973e0
extern "C" TESPackage* Actor_GetCurrentEditorPackage(char* self);  // 14067f5b0
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(char* a);  // 1406e8370
extern "C" void AIProcess_SetActionHeadtrackTarget(char* a, char* b);  // 1406fe6b0
extern "C" PackageProcedureNodeState* AIProcess_GetActorPackage(AIProcess* a);  // 1407220d0
namespace {
struct TagScope_14067ff40 {
    unsigned int oldTag;
    __forceinline TagScope_14067ff40(unsigned int tag) : oldTag(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14067ff40() {
        core1_tlsAllocTag = oldTag;
    }
};
}
extern "C" char DAT_1421a4280[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" long long TESNPC_ComputeGuardWarnOverrideInteruptPackage(TESNPC* self, Actor* a2);  // 1403bea20
struct PackageLocation;
extern "C" void BGSPackageDataList_RemapInterruptData(char* self, unsigned a, unsigned b, unsigned* c);  // 14044c3e0
extern "C" unsigned long TESPackage_InitializeChosenPackage(long long self, Actor* actor, void* param_3, void* param_4);  // 14049db00
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" char* PackageLocation_dtor_a3460(char* a);  // 1404a3460
extern "C" unsigned char PackageLocation_SetRadius(char* a, char* b);  // 1404a3530
extern "C" void PackageLocation_SetLocCell(char* a, char* b);  // 1404a3710
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" void PackageTarget_dtor();  // 1404a5a20
extern "C" void PackageTarget_SetTargType(unsigned char* dataRef, unsigned int typeTag);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReferenceHandle(char* a, char* b);  // 1404a5c90
extern "C" void PackageTarget_SetTargValue(char* a, unsigned int b);  // 1404a5cf0
extern "C" void AIProcess_SetCurrentPackage(char* self, void* a, Actor* b);  // 1406e9970
extern "C" void GuardActorPackageData_SetWarnedActor(char* self, unsigned* id);  // 1407bbf00
extern "C" void GuardActorPackageData_SetSuspiciousOf(char* self, Struct_1404a5840* src);  // 1407bbf70
namespace {

struct TagScope_1406804d0 {
    unsigned old;
    __forceinline TagScope_1406804d0(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1406804d0() {
        core1_tlsAllocTag = old;
    }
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

struct Obj45 {
    char data[24];
    __forceinline Obj45() { PackageTarget_ctor(data); }
    __forceinline ~Obj45() { PackageTarget_dtor(); }
};

struct Obj41 {
    char data[24];
    __forceinline Obj41() { PackageLocation_ctor_a3370(data); }
    __forceinline ~Obj41() { PackageLocation_dtor_a3460(data); }
};

struct HandleEntry {
    uint32_t flags;
    uint32_t pad;
    Struct_1406804d0_ptr* ptr;
};

}
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be6c;
extern "C" char DAT_143350af0[];
extern "C" void PackageTarget_SetTargReference(char* self, TESObjectREFR* obj);  // 1404a5c40
extern "C" void Actor_StopMoving(long long self, float delta, void* p3, void* p4);  // 1406a6050
extern "C" unsigned long long AIProcess_SetupSpecialIdle(long long self, Actor* actor, unsigned param_3, long long target, char param_5, char param_6, long long param_7);  // 1406f0a20
extern "C" void AIProcess_SetPickNewIdle(AIProcess* self, bool b);  // 1406f1280
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(long long self, Actor* actor, unsigned p3, unsigned p4, long long form, void* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);  // 1406f45c0
extern "C" void AIProcess_FillBumpTimer(AIProcess* self);  // 1406fde50
extern "C" void AIProcess_SetHigh_PlayerActionReaction(char* a, char* b);  // 140700e90
extern "C" TESPackage* AIProcess_GetRunOncePackage(void* self);  // 140721f50
namespace {

struct TagScope_140680b40 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140680b40(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope_140680b40() {
        *slot = old;
    }
};

struct Obj18 {
    char data[0x18];
    __forceinline Obj18() {
        PackageLocation_ctor_a3370(data);
    }
    __forceinline ~Obj18() {
        PackageLocation_dtor_a3460(data);
    }
};

struct Obj19 {
    char data[0x18];
    __forceinline Obj19() {
        PackageTarget_ctor(data);
    }
    __forceinline ~Obj19() {
        reinterpret_cast<void (*)(char*)>(&PackageTarget_dtor)(data);
    }
};

}
extern "C" void ActorMover_GetCurrentRequest(void*, void*);  // 140792040
extern "C" int PathingRequestFlyLand_GetClassType();  // 1404f6ed0
extern "C" void Actor_ClearPath(Actor*);  // 1406a61f0
extern "C" void Actor_WarpActorAndFollowers_846b0(Actor*, TESObjectREFR*, int, int, bool);  // 1406846b0
namespace {
struct PkgTarget {
    char raw[0x20];
    __forceinline PkgTarget() { ((void (*)(void*))PackageLocation_ctor_a3370)(this); }
    __forceinline ~PkgTarget() { ((void (*)(void*))PackageLocation_dtor_a3460)(this); }
};
struct RefObj {
    void** vptr;
    volatile long rc;
};
struct NiPtr {
    RefObj* p;
    __forceinline NiPtr() : p(0) {}
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

// sub_14067ff40  name: Actor::InitiateSummonCreatureDefendPackage  // src: LE_MAP (?InitiateSummonCreatureDefendPackage@Actor@@QAEXPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14067ff40: initializes and attaches a package/procedure item onto an actor's process manager
void Actor::InitiateSummonCreatureDefendPackage(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(14067ff40);
    if (!form) {
        return;
    }
    if (this->GetCurrentScene() != nullptr) {
        return;
    }
    if (this->CheckForCurrentAliasPackage() != nullptr) {
        return;
    }

    float timeOffset = fSummonedCreatureMaxFollowDist;  // src: GUESS (low)
    float timeBase = fSummonedCreatureMinFollowDist;  // src: GUESS (low)
    TESPackage* packageTemplate = Actor_GetCurrentEditorPackage((char*)form);  // src: GUESS (medium)

    TESPackage* procedure = nullptr;  // src: GUESS (medium) new package item
    {
        TagScope_14067ff40 scope(0x70);
        AIProcess* process = this->currentProcess;  // src: GUESS (low)
        if (process) {
            procedure = (TESPackage*)TESPackage::CreatePackage(0x12, nullptr, nullptr, nullptr);
            procedure->SetPackType(0x12);
            procedure->procedureType = 0x2E;
            TESCustomPackageData* customData = procedure->GetCustomPackageData();  // src: GUESS (medium)
            customData->CreateEscortFollowerPackage((char*)form, 0, timeBase, timeOffset, false, true);
            procedure->packData.packFlags |= 6u;
            if (packageTemplate) {
                procedure->CopyAllFlags(packageTemplate);
                procedure->combatStyle = packageTemplate->combatStyle;
                unsigned char bit = (unsigned char)(packageTemplate->packData.packFlags >> 23) & 1;
                if (bit) {
                    procedure->packData.packFlags |= 0x800000u;
                } else {
                    procedure->packData.packFlags &= 0xFF7FFFFFu;
                }
            }
            AIProcess_ComputeLastTimeProcessed((char*)process);  // src: GUESS (low)
            process->SavePackageToExtraData(this);  // src: GUESS (low)

            unsigned int refKey;  // src: GUESS (low) key for the form's slot
            if ((this->_refCount & 0x3FF) == 0) {
                refKey = BSUntypedPointerHandle_16_10_hNull;
            } else {
                BSPointerHandleManager_GetHandle(&refKey, this);
            }

            ExtraDataList_AddFollower((char*)((Struct_14067ff40_form*)form)->extraList, (const int*)&refKey, (timeOffset + timeBase) * kFloat_0p5_copy3);
            form->AddChange(0x800);
            ((void (*)(char*, char*, void*, bool))(*(const Actor_vtbl**)(this))->PutCreatedPackage)((char*)this, (char*)procedure, nullptr, true);
            unsigned* keyOut = ((TESObjectREFR*)form)->GetHandle(&refKey);  // src: GUESS (low)
            process->SetTarget(this, keyOut);  // src: GUESS (low)
            AIProcess_SetActionHeadtrackTarget((char*)process, (char*)form);  // src: GUESS (low)
        }
    }

    PackageProcedureNodeState* procFlags = AIProcess_GetActorPackage(this->currentProcess);  // src: GUESS (low) process flag block
    if (procFlags && procedure) {
        TESPackage_SetScriptPackage(procedure, true);
        uint16_t flags = procFlags->procedureFlags;
        volatile uint16_t m;
        m = 0xFFFE;
        flags &= m;
        m = 0xFFFD;
        flags &= m;
        m = 0xFFFB;
        flags &= m;
        m = 0xFFF7;
        flags &= m;
        m = 0xFFEF;
        flags &= m;
        m = 0xFFDF;
        flags &= m;
        m = 0xFFBF;
        flags &= m;
        m = 0xFEFF;
        flags &= m;
        m = 0xFDFF;
        flags &= m;
        procFlags->procedureFlags = flags;
        procedure->combatStyle = 0;
    }
}

// sub_1406804d0  name: Actor::InitiateImmediateWarningGuardPackage  // src: FO4_PDB (order: between 14067fd10 and 140680b40; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1096, here 996)
// sub_1406804d0: setups or updates actor package / combat target procedure (type 0xE / 0x12)
void Actor::InitiateImmediateWarningGuardPackage(unsigned* formId /* src: GUESS (medium) */, IAIWorldLocation* target /* src: GUESS (low) */, unsigned* handle /* src: GUESS (medium) */, float posX /* src: GUESS (low) */, float posY /* src: GUESS (low) */, float posZ /* src: GUESS (low) */, Struct_1404a5840* extra /* src: GUESS (low) */) {
    SKD_FN(1406804d0);
    TagScope_1406804d0 tagScope(0x70);

    TESNPC* objectRef = (TESNPC*)(this->data.objectReference);  // src: GUESS (high)
    Struct_1406804d0_procedure* procedure = 0;  // src: GUESS (low)
    if (objectRef && (procedure = (Struct_1406804d0_procedure*)TESNPC_ComputeGuardWarnOverrideInteruptPackage(objectRef, this)) != 0) {
        this->EndInterruptPackage(0);
        TESPackage_InitializeChosenPackage((long long)procedure, this, nullptr, nullptr);
        AIProcess_SetCurrentPackage((char*)this->currentProcess, procedure, this);
        if (procedure->procedureType == 0x12) {
            Struct_1406804d0_combatProc* combatProc = (Struct_1406804d0_combatProc*)this->currentProcess->currentPackage.data;  // src: GUESS (medium)
            if (combatProc) {
                char* combatProcData = (char*)&combatProc->dataList;  // src: GUESS (medium)
                unsigned srcId = *formId;  // src: GUESS (medium)
                BGSPackageDataList_RemapInterruptData(combatProcData, 3, 3, &srcId);
                RefGuard targetPtr;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer(handle, &targetPtr.p);
                char* targetObj = targetPtr.p;  // src: GUESS (medium)
                unsigned resolvedHandle;  // src: GUESS (low)
                if (!targetObj) {
                    handle = this->GetHandle(&resolvedHandle);
                }
                unsigned resolvedId = *handle;  // src: GUESS (medium)
                BGSPackageDataList_RemapInterruptData(combatProcData, 2, 2, &resolvedId);
            }
        }
    } else {
        TESPackage* package = (TESPackage*)TESPackage::CreatePackage(0xE, nullptr, nullptr, nullptr);  // src: GUESS (medium)
        package->SetPackType(0xE);
        package->packData.packFlags &= 0xFFFFFFF9u;

        unsigned handleVal = *handle;  // src: GUESS (medium)
        unsigned handleIndex = handleVal & 0xFFFFFu;  // src: GUESS (medium)
        unsigned handleSeq = handleVal & 0x3F00000u;  // src: GUESS (medium)
        HandleEntry* handleEntry = (HandleEntry*)(BSPointerHandleManager_5_HandleEntries + ((size_t)handleIndex << 4));  // src: GUESS (medium)
        uint32_t entryFlags = handleEntry->flags;  // src: GUESS (medium)
        unsigned resolvedRef;  // src: GUESS (low)
        if ((entryFlags & 0x4000000u) == 0 || (entryFlags & 0x3F00000u) != handleSeq || (handleEntry->ptr->unk08 >> 11) != handleIndex) {
            handleVal = *this->GetHandle(&resolvedRef);
        }

        Obj45 obj45;  // src: GUESS (low)
        package->SetPackageTarget((Struct_1404a5840*)obj45.data);
        package->procedureType = 0x27;
        PackageTarget_SetTargType((unsigned char*)obj45.data, 0);
        unsigned handleCopy = handleVal;  // src: GUESS (low)
        PackageTarget_SetTargReferenceHandle(obj45.data, (char*)&handleCopy);

        TESPackage* linkedObj = this->currentProcess->currentPackage.package;  // src: GUESS (low)
        if (linkedObj) {
            package->CopyAllFlags(linkedObj);
        }

        Obj41 obj41;  // src: GUESS (low)
        if (target) {
            unsigned tmpHandle;  // src: GUESS (low)
            unsigned* handleOut = ((unsigned* (*)(char*, unsigned*))(*(IAIWorldLocation_vtbl**)target)->GetAsRef)((char*)target, &tmpHandle);  // src: GUESS (low)
            RefGuard targetRefGuard;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleOut, &targetRefGuard.p);
            TESObjectREFR* targetRef = (TESObjectREFR*)(targetRefGuard.p);  // src: GUESS (low)
            if (targetRef) {
                ((PackageLocation*)obj41.data)->SetLocReference(targetRef);
            } else {
                Opaque_1406804d0_fallbackRef* fallbackRef = (Opaque_1406804d0_fallbackRef*)target->GetParentCell();  // src: GUESS (low)
                PackageLocation_SetLocCell(obj41.data, (char*)fallbackRef);
            }
            float radius = ((float (*)(char*))(*(IAIWorldLocation_vtbl**)target)->GetRadius)((char*)target);  // src: GUESS (low)
            PackageLocation_SetRadius(obj41.data, (char*)(intptr_t)(long long)radius);
            char* packTargetData = (char*)package->packTarg;  // src: GUESS (low)
            float thresholdValue = ((float (*)(char*))(*(IAIWorldLocation_vtbl**)target)->GetRadius)((char*)target);  // src: GUESS (low)
            PackageTarget_SetTargValue(packTargetData, thresholdValue);
        } else {
            ((PackageLocation*)obj41.data)->SetLocReference(this);
        }

        package->SetPackageLocation((PackageLocation*)obj41.data);
        AIProcess_ComputeLastTimeProcessed((char*)this->currentProcess);
        this->PutCreatedPackage(package, true, true);

        PackageProcedureNodeState* procEntry = AIProcess_GetActorPackage(this->currentProcess);  // src: GUESS (low)
        TESPackage* procPackage;  // src: GUESS (low)
        if (procEntry && (procPackage = (TESPackage*)procEntry->package) != nullptr && procPackage->packData.packType == 0xE) {
            Struct_1406804d0_packDataPtr* packDataPtr = (Struct_1406804d0_packDataPtr*)procEntry->ownerNode;  // src: GUESS (low)
            packDataPtr->state = 1;
            unsigned srcId2 = *formId;  // src: GUESS (low)
            GuardActorPackageData_SetWarnedActor((char*)packDataPtr, &srcId2);
            unsigned handleArg = handleVal;  // src: GUESS (low)
            this->currentProcess->SetTarget(this, &handleArg);
            packDataPtr->posX = posX;
            packDataPtr->posY = posY;
            packDataPtr->posZ = posZ;
            GuardActorPackageData_SetSuspiciousOf((char*)packDataPtr, extra);
            packDataPtr->isActive = 1;
        } else {
            this->EndInterruptPackage(0);
        }
    }
}

// sub_140680b40  name: Actor::InitiateBumpReactionPackage  // src: FO4_PDB (order: between 14067fc60 and 140681de0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 660, here 606)
// sub_140680b40: actor package/dialogue action handler with TLS alloc tag 0x70
void Actor::InitiateBumpReactionPackage(TESObjectREFR* bumpTarget /* src: GUESS (medium) */, bool playIdle /* src: GUESS (medium) */, unsigned char skipGreet /* src: GUESS (medium) */) {
    SKD_FN(140680b40);
    TagScope_140680b40 tag(0x70);

    if (this->IsGhost()) {
        return;
    }

    AIProcess* process = this->currentProcess;  // src: GUESS (high) (this->currentProcess, null-checked below)
    if (!process) {
        return;
    }

    TESPackage* curPackage = AIProcess_GetRunOncePackage(process);  // src: GUESS (medium) (returned by sub_140721f50 on the process)
    if (curPackage && curPackage->packData.packType == 0x20) {
        return;
    }

    MovementControllerNPC* movement = this->movementController;  // src: GUESS (high) (vtbl calls on movement controller)
    if (movement) {
        IMovementQueryDeltas* speedQuery = (IMovementQueryDeltas*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(movement))->GetInterface_3)(movement, IMovementQueryDeltas_TypeString);  // src: GUESS (low) (unnamed vtbl slot 03)
        if (speedQuery) {
            if (speedQuery->GetMovementSpeed() >= kFloat_5_copy2) {
                AIProcess_FillBumpTimer(this->currentProcess);
            }
        }
    }

    reinterpret_cast<void (*)(long long, float)>(&Actor_StopMoving)((long long)this, kFloat_1_copy10);
    this->StopCurrentDialogue();

    TESPackage* newPackage = (TESPackage*)(reinterpret_cast<unsigned long long* (*)(unsigned)>(&TESPackage_CreatePackage)(0x20));  // src: GUESS (high) (sub_140496a80 = TESPackage::CreatePackage)
    newPackage->packData.packFlags |= 6u;

    Obj18 scratch18;  // src: GUESS (low) (ctor/dtor pair around sub_1404a36b0)
    ((PackageLocation*)scratch18.data)->SetLocReference(this);
    newPackage->SetPackageLocation((PackageLocation*)scratch18.data);

    Obj19 scratch19;  // src: GUESS (low) (ctor/dtor pair around sub_1404982d0)
    newPackage->SetPackageTarget((Struct_1404a5840*)scratch19.data);

    PackageTarget_SetTargType((unsigned char*)(*(void**)&newPackage->packTarg), 0);
    PackageTarget_SetTargReference((char*)newPackage->packTarg, bumpTarget);
    newPackage->CalculateProcedureType(0);

    TESPackage* processTarget = this->currentProcess->currentPackage.package;  // src: GUESS (low) (unnamed field 0x20 of process)
    if (processTarget) {
        newPackage->CopyAllFlags(processTarget);
    }

    ((void (*)(char*, char*, unsigned char, bool))(*(const Actor_vtbl**)(this))->PutCreatedPackage)((char*)this, (char*)newPackage, skipGreet ^ 1u, true);

    if (playIdle) {
        reinterpret_cast<void (*)(long long, float)>(&Actor_StopMoving)((long long)this, kFloat_1_copy10);
        AIProcess_SetPickNewIdle(this->currentProcess, true);
        AIProcess_SetupSpecialIdle((long long)this->currentProcess, this, 0x5A, 0, 1, 0, 0);
    }

    if (!skipGreet) {
        AIProcess_ProcessGreet_f45c0((long long)this->currentProcess, this, 7, 0x62, (long long)bumpTarget, 0, 0, 0, 0, 0);
    }

    AIProcess_SetHigh_PlayerActionReaction((char*)this->currentProcess, 0);
}

// sub_140680f20  name: Actor::InitiateLandingPackage  // src: LE_MAP (?InitiateLandingPackage@Actor@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140680f20 -- under alloc-tag scope 0x70: when the actor's base (+0x60) has flag bit 13
// of +0x10 and a process (+0xf8) exists: for a low-level process (+0x137 <= 1) build a 0x27
// package (sub_140496a80), set/clear its flags 0x800/0x1000 (+0x2a) from `a`/`b`, mark +0x20
// (clear bit1, set bit2), aim it at `target` through a temporary package-target
// (sub_1404a3370 ctor / sub_1404a36b0 set / sub_1404a3460 dtor, applied via sub_140497dd0),
// set +0xd8 = 0x2f, notify the process (sub_1406e8370) and push it via vfunc 0x6f8; then if the
// actor's current combat controller (sub_1406a5540 -> sub_140792040 into a NiPointer) reports
// the same id as sub_1404f6ed0, call sub_1406a61f0.  Otherwise defer to sub_1406846b0 +
// sub_1406a46b0(self, true).
void Actor::InitiateLandingPackage(TESObjectREFR* target, bool setFlag800 /* src: GUESS (medium) */, bool setFlag1000 /* src: GUESS (medium) */) {
    SKD_FN(140680f20);
    TagScope tag(0x70);
    TESObjectCELL* parentCell = this->parentCell;
    if (!parentCell || !((unsigned char)(parentCell->formFlags >> 13) & 1)) return;
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (!process) return;
    if (process->processLevel <= 1) {
        TESPackage* newPackage /* src: GUESS (medium) */ = (TESPackage*)((char* (*)(int))TESPackage_CreatePackage)(0x27);
        if (setFlag800)
            newPackage->packData.packageSpecificFlags |= 0x800;
        else
            newPackage->packData.packageSpecificFlags &= 0xf7ff;
        unsigned short flags /* src: GUESS (medium) */ = newPackage->packData.packageSpecificFlags;
        if (setFlag1000) {
            flags |= 0x1000;
            newPackage->packData.packageSpecificFlags = flags;
        } else {
            flags &= 0xefff;
            newPackage->packData.packageSpecificFlags = flags;
        }
        unsigned packFlagsMasked /* src: GUESS (medium) */ = newPackage->packData.packFlags & 0xfffffffd;
        _ReadWriteBarrier();
        newPackage->packData.packFlags = packFlagsMasked | 4;
        PkgTarget pkgTarget /* src: GUESS (medium) */;
        ((PackageLocation*)&pkgTarget)->SetLocReference(target);
        newPackage->SetPackageLocation((PackageLocation*)&pkgTarget);
        newPackage->procedureType = 0x2f;
        ((void (*)(void*))AIProcess_ComputeLastTimeProcessed)(this->currentProcess);
        bool pushed /* src: GUESS (low) */ = true;
        // vtbl slot 0xDF (offset 0x6f8) is Actor::PutCreatedPackage
        this->PutCreatedPackage(newPackage, true, true);
        NiPtr combatCtrl /* src: GUESS (medium) */;
        ActorMover_GetCurrentRequest(this->GetCurrentActorMover(), &combatCtrl);
        if (combatCtrl.p) {
            int ctrlId /* src: GUESS (medium) */ = ((int (*)(void*))combatCtrl.p->vptr[1])(combatCtrl.p);
            if (ctrlId == PathingRequestFlyLand_GetClassType()) Actor_ClearPath(this);
        }
    } else {
        Actor_WarpActorAndFollowers_846b0(this, target, 0, 0, true);
        this->StopFlight(true);
    }
}
