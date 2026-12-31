// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/TESRace.h"
#include "polymorphic_object.h"
#include "types/AIPackageListNode.h"
#include "types/TESObjectCELL.h"
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESWorldSpace.h"
#include "types/MiddleHighProcessData.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/NiRefObject.h"
#include "types/TESForm.h"
#include "types/TESTopicInfo.h"
#include "types/MovementParameters.h"
#include "types/Struct_1407bb190.h"
#include "types/MemoryManager.h"
#include "types/PathingRequestFlee.h"
#include "types/PathingRequest.h"
#include "types/TESObjectREFR.h"
#include "types/HighProcessData.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/IMovementParameters.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];           // 20
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_1406fd3e0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406fd3e0_p {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140715c20_listItems: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140715c20_listItems {
    unsigned char _pad_0[0x4];
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x4];
    unsigned int unk14;                 // 14
    float radius;                        // 18  src: GUESS (medium)
    float secondRadius;                        // 1C  src: GUESS (low)
    unsigned int unk20;                 // 20
};
}

namespace {
// Struct_140715c20_newTarget: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140715c20_newTarget {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1406ec020_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ec020_obj {
    unsigned char _pad_0[0x22];
    unsigned char procedureBits;  // 22  src: GUESS (low)
};
static_assert(sizeof(Struct_1406ec020_obj) == 0x23, "Struct_1406ec020_obj layout");
}

namespace {
// Struct_1406ec020_h1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ec020_h1 {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x6];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x1];
};
static_assert(sizeof(Struct_1406ec020_h1) == 0x1C, "Struct_1406ec020_h1 layout");
}

namespace {
// Struct_1406ec020_r12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ec020_r12 {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    float angleZ;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1406ec020_r12) == 0x58, "Struct_1406ec020_r12 layout");
}
struct Pathing;
namespace {
// Struct_1406ec020_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ec020_head {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ec020_head) == 0x10, "Struct_1406ec020_head layout");
}
extern "C" {
bool AIProcess_CheckforNewPackage(void* self, void* actor, unsigned char force);
void AIProcess_ClearCurrentDataforProcess(void* self, void* actor);
void Actor_AlertAccompanyToPackageChange(void* actor);
long long AIProcess_SetLocationForPackage(void* self, void* actor, unsigned char flag);
void AIProcess_ResetTarget(void* self, void* actor);
bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);
bool AIProcess_CanProcessPackage(void* self, void* actor, void* pkg);
unsigned long long AIProcess_GetProcedureIndexRunning(void* self);
char* PackageLocation_GetLocReference(char* form);
void* TESForm_GetFormByNumericID(unsigned key);
float Calendar_GetHour(const char* a1);
unsigned char Calendar_GetDay(const char* a1);
float TESPackage_GetPackageRadiusActorToLocation(void* pkg, void* actor, char c);
long long TESPackage_GetLocationWorld(void* pkg, void* actor);
long long TESPackage_GetLocationCell(void* pkg, void* actor);
unsigned* TESPackage_GetLocationCoord(void* pkg, void* out, void* actor);
unsigned char Actor_SetPathfindingGoal_a57e0(void* actor, void* a, void* b, void* c, float d, void* e);
int PackageLocation_GetLocType(char* a);
void AIProcess_AddToProcedureIndexRunning(void* self, void* actor, int n);
void AIProcess_ProcessAcquire_Low(void* self, void* actor);
void AIProcess_ProcessFollow_Low(void* self, void* actor);
void AIProcess_ProcessEscort_Low(void* self, void* actor);
void AIProcess_ProcessAlarm_Low(void* self, void* actor);
void AIProcess_ProcessFlee(void* self, void* actor);
bool AIProcess_SetTargetForPackage(AIProcess* self, Actor* arg);
bool PlayerCharacter_IsPlayerFollower(void* unused, void* form);
unsigned long long PlayerCharacter_GetNumberOfFollowers(void* p);
void TESPackage_SetWaiting(void* self, char on);
unsigned int PackageTarget_GetTargValue(char* a);
float TESObjectREFR_GetDistanceSqFromReference(void* a, void* b, bool allowFlag11, bool skipCheck);
bool AIProcess_ProcessActivate_Low(void* self, void* actor, bool a3);
void AIProcess_ProcessPursue_MiddleHigh(void* self, void* actor);
void AIProcess_ProcessPursue_Low(void* self, void* actor, unsigned a3);
void AIProcess_CreateFollowforEscort(void* self, void* actor, void* pkg);
void AIProcess_ProcessNotify(void* self, void* actor);
char AIProcess_ProcessUseItem_Low_Generic(void* self, void* actor);
void AIProcess_ProcessAmbushWait_Low(void* self, void* actor);
void AIProcess_ProcessFleeNonCombat_Low(void* self, void* actor);
long long AIProcess_ProcessSandBox_Low(void* self, void* actor);
void AIProcess_ProcessGuard(void* self, void* actor);
unsigned long long TESPackage_GetPackageSecondLocation(char* a);
void AIProcess_ProcessMovementBlocked(void* self, void* actor);
void AIProcess_ProcessCustom(void* self, void* actor, bool force, bool noAdvance, float dt);
int Actor_GetCurrentProcessType(void* actor);
void AIProcess_PackageDone(void* self, void* actor, void* pkg);
bool TESPackage_GetOncePerDay(char* a);
bool TESPackage_GetIsCreated(char* a);
void Actor_SetRunOnceExtraPackage(void* actor, void* pkg, unsigned long long a3);
void operator_delete_sized(void* p, unsigned long long size);
void ClearIntrusiveListNodes(void* node, long long a, long long b);
bool AIProcess_CheckforNewPackage_High(void* self, void* actor, char p3);
bool AIProcess_CheckforNewPackage_MiddleHigh(void* self, void* actor, char flag);
bool AIProcess_CheckforNewPackage_Priv(void* self, void* actor, bool force);
void AIProcess_SetProcedureIndexRunning(void* self, int v);
unsigned char Actor_IsWaitingOnPath(void* actor);

extern int* PTR_DAT_1420b7dc0[];
extern char* DAT_1421a05d0;
extern char* DAT_1431df270;
extern char* DAT_143230778;
extern float DAT_14209fe78;
extern float DAT_14209fe90;
extern int DAT_14209fdd0;
extern char DAT_141b5be00[];
extern float DAT_143275608;
extern float DAT_143244174;
extern signed char DAT_143244178;
extern int DAT_14324417c;
extern int DAT_1420b6ec8;
}
namespace {
// release a counted handle target: refcount dword at +0x28 (object+0x20 is the NiRefObject-like base)
inline void releaseRef(char* o) {
    if (o) {
        char* rc = o + 0x20;
        long old = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1);
        if (((old - 1) & 0x3ff) == 0) ((NiRefObject*)rc)->DeleteThis();
    }
}
typedef unsigned char (*PkgCheckFn)(void*, void*, long long, float, unsigned char);
typedef unsigned char (*PkgCheck2Fn)(void*, void*, void*, long long, float, unsigned char);
typedef float* (*ActorVec3Fn)(void*, void*);
}
extern "C" {
void* TESObjectREFR_GetHandle_f60c0(void*, void*);
void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void**);
void BSTEventSource_TESPackageEvent_Notify(void*, void*);
void AIProcess_SetupSpecialIdle(void*, void*, unsigned, void*, bool, long long, long long);
void sub_140727020(void*, bool);
void* TESPackage_GetOnBeginTopicInfo(void*, void*);
void AIProcess_ProcessGreet_e9d90(void*, void*, void*, void*, bool, bool, bool, bool);
void AIProcess_CalculateIgnoreCombatState(void*, void*, void*);
}
namespace {
struct Ref {
    char* p;
    Ref() : p(0) {}
    ~Ref() {
        if (p) {
            char* h = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)h)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)h)->DeleteThis();
        }
    }
};
struct Rec {
    Ref h;
    int val;
    int zero;
};
}
extern "C" char DAT_14219e55c[];
namespace {
// Struct_140715c20_listMem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140715c20_listMem {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140715c20_listMem) == 0x20, "Struct_140715c20_listMem layout");
}
namespace {
struct Self;
struct T;
struct Rec_140715c20 {
    float x;
    float y;
    float z;
    char pad[0x24];
};
struct IAllocatorFunctor {
    void* vtbl;
    void* data;
};
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* BSTSmartPointer_PathingRequest_assign(char** self, PathingRequest* n);  // 140467bc0
extern "C" void BSTArray_dtor_6cf60(long long* self);  // 14046cf60
namespace {
struct T_140715c20;
}
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T_140715c20* out, Actor* key);  // 1404d71a0
extern "C" void* Pathing_MakePathingLocation_d7410(void* a, void* b, void* c, TESObjectREFR* d);  // 1404d7410
extern "C" unsigned char Actor_GetRequiresIdleStop(Actor* self);  // 140673d00
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" void Actor_StopMoving(Actor* p1, float p2);  // 1406a6050
extern "C" MovementParameters* Actor_MakeMovementParametersWalk(Actor* self, void** paramsSlot);  // 1406a65b0
extern "C" void Actor_ClearLookAtTarget(Actor* self);  // 1406a6c90
extern "C" char* BSPathingAvoidNodeArray_ctor(char* self);  // 14071b590
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Rec_140715c20* BSPathingLocation_assign(Rec_140715c20* self, const Rec_140715c20* src);  // 1411b6ae0
extern "C" unsigned char BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(char* a);  // 1411b7580
extern "C" void* vtbl_1417e16e8[];
extern "C" float DAT_1417e2820;
extern "C" float DAT_1417f4248;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a0ef8;
extern "C" float DAT_1420a0f10;
extern "C" float DAT_1420a0f40;
extern "C" Pathing* DAT_1431df208;
extern "C" float DAT_14324430c;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            volatile long* rc = (volatile long*)&((Struct_RefGuard_p*)p)->unk28[0];
            long prev = _InterlockedExchangeAdd(rc, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                char* obj = (char*)&((Struct_RefGuard_p*)p)->unk20[0];
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct RecGuard {
    Rec_140715c20 r;
    __forceinline RecGuard() {}
    __forceinline ~RecGuard() {
        BSPathingLocation_dtor_b6ab0(&r);
    }
};

struct T_140715c20 {
    char data[0x98];
};

}

// sub_1406ec020  name: AIProcess::UpdateMiddleLow  // src: FO4_PDB (?UpdateMiddleLow@AIProcess@@AEAAXPEAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// 2026-11-16 fix: a virtual call written `(*(R (**)(A))(slot value))(..)` cast the slot VALUE to a pointer-to-function-
// pointer and dereferenced it once more (call [[vtbl+8N]]); now the slot's address (&slot).
// retail: the handle-object release is call [rax+8].
// sub_1406ec020 -- per-actor AI package step (Actor-process package dispatcher): runs the current package's state
// handler selected by PTR_DAT_1420b7dc0[pkg->+0xd8][sub_1406e9ab0(self)], then (for state 0x36) advances/finishes the package.
// self = AIProcess-like object (+0x20 current package, +0x114/+0x118 handles, +0x60 list of 0x28-byte items, +0x136 flags).
void AIProcess::UpdateMiddleLow(Actor* actor) {
    SKD_FN(1406ec020);
    if (!actor) return;
    const float negOne = -1.0f;
    Struct_1406ec020_h1* targetRef = 0;
    char* arrestRef = 0;
    Struct_1406ec020_r12* locRef;
    char buf[0x1c];
    int sel = 0;
    unsigned char force = 0;
    bool force_ = AIProcess_CheckforNewPackage(this, actor, 0);
    if (force_) {
        force = 1;
        AIProcess_ClearCurrentDataforProcess(this, actor);
        Actor_AlertAccompanyToPackageChange(actor);
        AIProcess_SetLocationForPackage(this, actor, 0);
    }
    TESPackage* obj = this->currentPackage.package;
    TESPackage* held = obj;
    if (obj) _InterlockedIncrement((volatile long*)&obj->refCount);
    if (!obj || (int)obj->procedureType == -1 || (((Struct_1406ec020_obj*)obj)->procedureBits & 1)) goto tailEnd;

    AIProcess_ResetTarget(this, actor);
    locRef = (Struct_1406ec020_r12*)obj->packLoc;
    targetRef = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&targetRef);
    arrestRef = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->arrestTarget, &arrestRef);
    if (AIProcess_CanProcessPackage(this, actor, obj)) {
        long long pk = (int)obj->procedureType;
        int idx = this->GetProcedureIndexRunning();
        sel = PTR_DAT_1420b7dc0[pk][idx];
        if ((unsigned)sel <= 0x36) {
            switch (sel) {
            case 0: {
                if (locRef) {
                    locRef = (Struct_1406ec020_r12*)PackageLocation_GetLocReference((char*)locRef);
                    if (!locRef) locRef = (Struct_1406ec020_r12*)arrestRef;
                } else {
                    locRef = (Struct_1406ec020_r12*)arrestRef;
                }
                if (!((unsigned char (*)(void*, void*, long long, float, unsigned char))(*(const TESPackage_vtbl**)obj)->IsActorAtLocation)(obj, actor, 0, negOne, 0) && !actor->IsPathing()) {  // class: GUESS (confidence: medium) (read, not recorded)
                    TESForm_GetFormByNumericID(0x3a);
                    Calendar_GetHour(Calendar_pInstance);
                    float f = obj->GetPackageRadiusActorToLocation(actor, 0);
                    if (obj->packData.packType == 5) f = 0.0f;
                    TESWorldSpace* a = (TESWorldSpace*)TESPackage_GetLocationWorld(obj, actor);
                    TESObjectCELL* b = (TESObjectCELL*)TESPackage_GetLocationCell(obj, actor);
                    unsigned* c = TESPackage_GetLocationCoord(obj, buf, actor);
                    Actor_SetPathfindingGoal_a57e0(actor, c, b, a, f, 0);
                }
                if ((int)actor->Actor::GetProcessLevel() != 2) break;
                if (!((unsigned char (*)(void*, void*, long long, float, unsigned char))(*(const TESPackage_vtbl**)obj)->IsActorAtLocation)(obj, actor, 0, negOne, 0)) break;  // class: GUESS (confidence: medium) (read, not recorded)
                if ((locRef && locRef->baseForm == pXMarkerHeading) ||
                    (obj->packLoc && PackageLocation_GetLocType((char*)obj->packLoc) == 3)) {
                    float v;
                    if (locRef)
                        v = locRef->angleZ;
                    else
                        v = ((float* (*)(void*, void*))(*(const Actor_vtbl**)actor)->GetStartingAngle)(actor, buf + 0xc)[2];  // class: GUESS (confidence: medium) (read, not recorded)
                    actor->SetHeading(v);
                }
                goto doE9b70_1;
            }
            case 1:
                if ((int)obj->procedureType != 0x18) break;
                AIProcess_AddToProcedureIndexRunning(this, actor, -1);
                goto postSwitch;
            case 2: AIProcess_ProcessActivate_Low(this, actor, 1); break;
            case 3: this->ProcessAcquire_Low(actor); break;
            case 6:
            case 0x1a: this->ProcessFollow_Low(actor); break;
            case 7: this->ProcessEscort_Low(actor); break;
            case 8: ::AIProcess_ProcessAlarm_Low(this, actor); break;
            case 9: this->ProcessFlee(actor); break;
            case 0xb: actor->EndInterruptPackage(0); break;
            case 0xc:
                if (!targetRef) {
                    this->SetTargetForPackage(actor);
                    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&targetRef);
                    if (!targetRef) goto doE9b70_1;
                }
                if ((targetRef->formFlags >> 5) & 1) goto doE9b70_1;
                if (!(((Struct_1406ec020_obj*)obj)->procedureBits & 1)) {
                    unsigned char t = obj->packData.packType;
                    if (t == 0x1c) goto doE9b70_1;
                    if (t == 1) {
                        float r = (float)(int)PackageTarget_GetTargValue((char*)obj->packTarg);
                        float d = actor->GetDistanceSqFromReference((TESObjectREFR*)targetRef, false, false);
                        r = r * r;
                        if (d > r) break;
                        goto doE9b70_1;
                    } else {
                        PackageTarget_GetTargValue((char*)obj->packTarg);
                        float r;
                        TESObjectCELL* q = actor->parentCell;
                        if (q && (*(unsigned char*)&q->cellFlags & 1))
                            r = fAIEscortWaitDistanceInterior;
                        else
                            r = fAIEscortWaitDistanceExterior;
                        float d = actor->GetDistanceSqFromReference((TESObjectREFR*)targetRef, false, false);
                        r = r * r;
                        r = r * *(float*)kFloat_0p25;
                        if (d > r) break;
                        goto doE9b70_1;
                    }
                } else {
                    if (PlayerCharacter_IsPlayerFollower(g_pPlayer, actor)) break;
                    int lim = iNumberActorsAllowedToFollowPlayer;
                    if ((int)PlayerCharacter_GetNumberOfFollowers(g_pPlayer) >= lim) break;
                    TESPackage_SetWaiting(obj, 0);
                    break;
                }
            case 0xd: AIProcess_ProcessActivate_Low(this, actor, 0); break;
            case 0xe:
                if (this->middleHigh != nullptr)
                    AIProcess_ProcessPursue_MiddleHigh(this, actor);
                else
                    this->ProcessPursue_Low(actor, 0);
                break;
            case 0x10:
                if (!targetRef) {
                    this->SetTargetForPackage(actor);
                    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&targetRef);
                    if (!targetRef) goto doE9b70_1;
                }
                if ((char*)targetRef != g_pPlayer) this->CreateFollowforEscort(actor, obj);
                goto doE9b70_1;
            case 0x19: this->ProcessNotify(actor); break;
            case 0x1b:
            case 0x31: this->ProcessUseItem_Low_Generic(actor); break;
            case 0x1d: this->ProcessAmbushWait_Low(actor); break;
            case 0x21: this->ProcessFleeNonCombat_Low(actor); break;
            case 0x26:
            case 0x35: goto doE9b70_1;
            case 0x28: AIProcess_AddToProcedureIndexRunning(this, actor, 2); break;
            case 0x29: AIProcess_ProcessSandBox_Low(this, actor); break;
            case 0x2e: AIProcess_ProcessGuard(this, actor); break;
            case 0x30: {
                if (!targetRef) break;
                char* p = (targetRef->formType == 0x3e) ? (char*)targetRef : 0;
                if (!p) break;
                if (TESPackage_GetPackageSecondLocation((char*)obj)) {
                    if (!obj->IsActorAtSecondLocation((Actor*)p, actor, false, negOne, true)) break;
                }
                AIProcess_ProcessActivate_Low(this, actor, 1);
                break;
            }
            case 0x32: this->ProcessMovementBlocked(actor); break;
            case 0x34: AIProcess_ProcessCustom(this, actor, force != 0, false, appTimer_2); break;
            case 0x36: AIProcess_ProcessCustom(this, actor, force != 0, true, appTimer_2); break;
            default: break;
            }
        }
    }
    goto postSwitch;

doE9b70_1:
    AIProcess_AddToProcedureIndexRunning(this, actor, 1);

postSwitch:
    if (Actor_GetCurrentProcessType(actor) == 2 && this->currentPackage.package) {
        s64 pkgTypeRow = (int)this->currentPackage.package->procedureType;
        int idx2 = this->GetProcedureIndexRunning();
        if (PTR_DAT_1420b7dc0[pkgTypeRow][idx2] == 0x36) {
            unsigned char fl = this->lowProcessFlags;
            if (!(fl & 0x20)) {
                this->PackageDone(actor, this->currentPackage.package);
                fl = this->lowProcessFlags | 0x20;
            }
            fl &= 0xfb;
            this->lowProcessFlags = fl;
            TESPackage* cur = this->currentPackage.package;
            if (cur && (int)cur->procedureType == 0 &&
                !((unsigned char (*)(void*, void*, long long, float, unsigned char))(*(const TESPackage_vtbl**)cur)->IsActorAtLocation)(cur, actor, 0, negOne, 0)) {  // class: GUESS (confidence: medium) (read, not recorded)
                this->AddToProcedureIndexRunning(actor, -1);
                releaseRef(arrestRef);
                releaseRef((char*)targetRef);
                _InterlockedDecrement((volatile long*)&obj->refCount);
                return;
            }
            if (this->currentPackage.package && TESPackage_GetOncePerDay((char*)this->currentPackage.package)) {
                TESPackage* pkg = this->currentPackage.package;
                TESObjectCELL* b = (TESObjectCELL*)Calendar_GetDay(Calendar_pInstance);
                Actor_SetRunOnceExtraPackage(actor, pkg, (unsigned long long)b);
            }
            if (this->currentPackage.package && TESPackage_GetIsCreated((char*)this->currentPackage.package)) actor->EndInterruptPackage(0);
            if (this->acquireObject) operator_delete_sized(this->acquireObject, 0x28);
            this->acquireObject = 0;
            {
                // singly-linked list at +0x60: {item, next-node}; free every item and unlink its node
                Struct_1406ec020_head* head = (Struct_1406ec020_head*)&this->objects;
                for (;;) {
                    if (head->next == 0 && head->item == 0) break;
                    long long item = head->item;
                    if (item == 0) continue;
                    operator_delete_sized((void*)item, 0x28);
                    AIPackageListNode* nxt = (AIPackageListNode*)this->objects.next;
                    if (nxt == 0 && head->item == 0) continue;
                    Struct_1406ec020_head* prev = head;
                    Struct_1406ec020_head* node = head;
                    while (node) {
                        if (node->item == item) {
                            if (node == head) {
                                if (nxt == 0) {
                                    head->item = 0;
                                } else {
                                    *(long long*)&this->objects.next = (long long)nxt->next;
                                    head->item = (long long)nxt->item;
                                    nxt->next = 0;
                                    ClearIntrusiveListNodes(nxt, 0, 0);
                                    operator_delete_sized(nxt, 0x10);
                                }
                            } else {
                                prev->next = node->next;
                                node->next = 0;
                                ClearIntrusiveListNodes(node, 0, 0);
                                operator_delete_sized(node, 0x10);
                            }
                            break;
                        }
                        prev = node;
                        node = (Struct_1406ec020_head*)node->next;
                    }
                }
            }
            TESPackage* rdi = this->currentPackage.package;
            if (rdi && rdi->packSched.psData.duration == 0) {
                if (this->high) {
                    AIProcess_CheckforNewPackage_High(this, actor, 1);
                } else if (this->middleHigh) {
                    AIProcess_CheckforNewPackage_MiddleHigh(this, actor, 1);
                } else {
                    if (this->middleLow) Calendar_GetHour(Calendar_pInstance);
                    AIProcess_CheckforNewPackage_Priv(this, actor, true);
                }
                TESPackage* nw = this->currentPackage.package;
                if (obj != nw) {
                    if (nw) _InterlockedIncrement((volatile long*)&nw->refCount);
                    held = nw;
                    _InterlockedDecrement((volatile long*)&obj->refCount);
                }
                if (((char*)rdi) != (char*)this->currentPackage.package) this->SetProcedureIndexRunning(0);
            }
        }
    }
    releaseRef(arrestRef);
    releaseRef((char*)targetRef);

tailEnd:
    if (!Actor_IsWaitingOnPath(actor)) {
        AIProcess* a = actor->currentProcess;
        a->hourLastProcessed = AIProcess_fCurrentGameHour;
        *(unsigned*)&a->dateLastProcessed = (((unsigned)g_ProcessLists_UpdateProcessLists_int_2 << 4) | (unsigned)g_ProcessLists_UpdateProcessLists_int) << 9 | (unsigned)(int)g_ProcessLists_UpdateProcessLists_flag;
    }
    if (held) _InterlockedDecrement((volatile long*)&held->refCount);
}

// sub_1406fd3e0  name: AIProcess::StartNewPackage  // src: FO4_PDB (?StartNewPackage@AIProcess@@QEAAXPEAVActor@@PEAVTESPackage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1406fd3e0 -- on `a3` (event/package) for actor `actor` and process `a1`: post a
// (handle, field+0x14, 0) record to the global event queue (+0x948), arm the process
// (via 1406f0a20 or flag +0x314), run the follow-up task and finally finish `actor`.
void AIProcess::StartNewPackage(Actor* actor /* src: GUESS (medium) */, TESPackage* package /* src: GUESS (high) */) {
    SKD_FN(1406fd3e0);
    if (package) {
        {
            char handleBuf[16];  // out-buffer for the handle lookup (src: GUESS (low))
            Ref actorPtr;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(actor->GetHandle((unsigned*)handleBuf), (void**)&actorPtr.p);  // src: GUESS (low)
            int formId = package->formID;  // src: GUESS (medium)
            ScriptEventSourceHolder* eventHolder = (ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
            {
                Rec queueRec;  // src: GUESS (low)
                queueRec.h.p = actorPtr.p;
                if (queueRec.h.p) _InterlockedIncrement((volatile long*)&((Struct_1406fd3e0_p*)queueRec.h.p)->refCount[0]);
                queueRec.val = formId;
                queueRec.zero = 0;
                BSTEventSource_TESPackageEvent_Notify(&static_cast<BSTEventSourceT<TESPackageEvent>&>(*eventHolder), &queueRec);  // src: GUESS (low) the event source at +0x948
            }
        }
        bool armed = false;  // set when the process has a high-process entry (src: GUESS (low))
        if (this->high) {
            armed = true;
            TESForm* beginProc = (TESForm*)*(void**)&package->onBegin.idle;  // onBegin action, no header member (src: GUESS (low))
            if (beginProc) {
                AIProcess_SetupSpecialIdle(this, actor, 0x40, beginProc, armed, 0, 0);  // src: GUESS (low)
                sub_140727020(this, armed);  // src: GUESS (low)
            } else {
                // no begin action: flag the middle-high data instead
                *(char*)&this->middleHigh->unk314 = 1;
            }
        }
        TESTopicInfo* dataRef = (TESTopicInfo*)TESPackage_GetOnBeginTopicInfo(package, actor);  // src: GUESS (low)
        if (dataRef) this->ProcessGreet(actor, dataRef->parentTopic, dataRef, false, true, armed, false);  // src: GUESS (low)
        AIProcess_CalculateIgnoreCombatState(this, actor, package);
    }
    if (actor) actor->ResetAIProcessFlags();
}

// sub_1406ff050  name: AIProcess::GetHeadtrackTarget  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406ff050 -- fills *out with the last-set entry of the id table at (self->+0x10)+0x154 (entries 5..0, flag bytes at +0x158), default DAT_14219e55c.
unsigned* AIProcess::GetHeadtrackTarget(unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(1406ff050);
    HighProcessData* highData = this->high;  // src: COMMONLIB (AIProcess::high)
    unsigned defaultId = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium)
    *out = defaultId;
    if (highData) {
        // scan entries from last to first; stop at the first one that was set
        s64 index = 5;  // src: GUESS (medium)
        unsigned* entry = &highData->headTrackTarget[5];  // src: COMMONLIB (HighProcessData::headTrackTarget[5], +0x154)
        do {
            if (*out != defaultId) break;
            if (highData->headTracked[index]) *out = *entry;  // src: COMMONLIB (HighProcessData::headTracked, +0x158)
            --entry;
            --index;
        } while (index >= 0);
    }
    return out;
}

// sub_140715c20  name: AIProcess::ProcessBumpReaction_High  // src: LE_MAP (order: between 1407152c0 and 140716530, callees or strings agree)
// sub_140715c20: updates actor pathing/destination state and associated movement data
void AIProcess::ProcessBumpReaction_High(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(140715c20);
    HandleGuard targetGuard;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &targetGuard.p);  // src: GUESS (low)
    TESObjectREFR* targetRef = (TESObjectREFR*)targetGuard.p;  // src: GUESS (medium)
    if (!targetRef) {
        this->SetTargetForPackage(actor);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &targetGuard.p);  // src: GUESS (low)
        targetRef = (TESObjectREFR*)targetGuard.p;
    }

    RefGuard actorGuard;  // src: GUESS (low)
    Actor_GetCurrentPathingRequest(actor, &actorGuard.p);  // src: GUESS (low)

    HighProcessData* highBase;  // src: GUESS (medium)
    if (!targetRef || (highBase = this->high, (char*)highBase->request == actorGuard.p) ||
        (highBase->bumpedState != 0 && highBase->pickNewIdle == 0)) {
        if (actor->IsPathing()) {
            if (Actor_GetRequiresIdleStop(actor) && !actor->IsMoving()) {
                this->StopCurrentIdle(actor, 1);
            }
        } else {
            HighProcessData* hpd = this->high;  // src: GUESS (high)
            float stampVal = hpd->bumpReactionSmallWaitTimer.timeStamp;  // src: GUESS (medium)
            float resetStamp = kFloat_NegMax;  // src: GUESS (medium)
            float nowStamp = AITimer_fTimer;  // src: GUESS (medium)
            if (stampVal == resetStamp) {
                hpd->bumpReactionSmallWaitTimer.timeStamp = nowStamp;
            } else if ((nowStamp - stampVal) >= fBumpReactionSmallWaitTimer) {
                Actor_StopMoving(actor, kFloat_1_copy10);
                Actor_ClearLookAtTarget(actor);
                this->AddToProcedureIndexRunning(actor, 1);
                HighProcessData* highRef = this->high;  // src: GUESS (low)
                if (highRef) {
                    highRef->bumpedState = 0xFFFFFFFF;
                    highRef = this->high;
                }
                highRef->bumpReactionSmallWaitTimer.timeStamp = resetStamp;
            }
        }
    } else {
        float posX = actor->data.location.x;  // src: GUESS (medium)
        float posY = actor->data.location.y;  // src: GUESS (medium)
        float posZ = actor->data.location.z;  // src: GUESS (medium)
        float arriveDist = fBumpReactionMinMoveDist;  // src: GUESS (low)
        float stepDist = fBumpReactionIdealMoveDist;  // src: GUESS (low)

        float dz = posZ - targetRef->data.location.z;  // src: GUESS (low)
        float dy = posY - targetRef->data.location.y;  // src: GUESS (low)
        float dx = posX - targetRef->data.location.x;  // src: GUESS (low)

        float distSq = (dx * dx) + (dy * dy) + (dz * dz);  // src: GUESS (low)
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
        float one = kFloat_1_copy10;  // src: GUESS (low)

        float dirX, dirY, dirZ;  // src: GUESS (low)
        if (dist > kFloat_1em6_copy2) {
            float inv = one / dist;  // src: GUESS (low)
            dirX = dx * inv;
            dirY = dy * inv;
            dirZ = dz * inv;
        } else {
            dirX = 0.0f;
            dirY = 0.0f;
            dirZ = 0.0f;
        }

        float probe[3];  // src: GUESS (medium)
        probe[0] = (dirX * stepDist) + posX;
        probe[1] = (dirY * stepDist) + posY;
        probe[2] = (dirZ * stepDist) + posZ;

        RecGuard probeHit;  // src: GUESS (medium)
        Pathing_MakePathingLocation_d7410(Pathing_pInstance, &probeHit.r, probe, actor);

        if (BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)&probeHit.r) &&
            (((probeHit.r.x - posX) * (probeHit.r.x - posX)) + ((probeHit.r.y - posY) * (probeHit.r.y - posY)) + ((probeHit.r.z - posZ) * (probeHit.r.z - posZ))) > (arriveDist * arriveDist)) {
            PathingRequest* allocRaw = (PathingRequest*)MemoryManager_Allocate_0b9f0(0x100);  // src: GUESS (low)
            PathingRequest* newRef = (PathingRequest*)(allocRaw ? (char*)allocRaw->Construct_1404e3260() : nullptr);  // src: GUESS (low)
            BSTSmartPointer_PathingRequest_assign((char**)&this->high->request, newRef);
        } else {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            PathingRequestFlee* mmBlock = (PathingRequestFlee*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x108, 0, false);  // src: GUESS (low)
            PathingRequestFlee* pathData = (PathingRequestFlee*)(mmBlock ? (char*)mmBlock->Construct_1404f4e80() : nullptr);  // src: GUESS (medium)
            if (pathData) {
                _InterlockedIncrement((volatile long*)&pathData->_refCount);
            }
            HighProcessData* highData = this->high;  // src: GUESS (medium)
            PathingRequestFlee* oldPathData = highData->request;  // src: GUESS (medium)
            if (pathData) {
                _InterlockedIncrement((volatile long*)&pathData->_refCount);
            }
            highData->request = pathData;
            if (oldPathData && _InterlockedExchangeAdd((volatile long*)&oldPathData->_refCount, -1) == 1) {
                ((void (*)(void*, int))(*(const PathingRequestFlee_vtbl**)oldPathData)->__vecDelDtor)(oldPathData, 1);
            }
            pathData->goal.location.flags |= 2u;
            pathData->minFleeDistance = stepDist;
            if (_InterlockedExchangeAdd((volatile long*)&pathData->_refCount, -1) == 1) {
                ((void (*)(void*, int))(*(const PathingRequestFlee_vtbl**)pathData)->__vecDelDtor)(pathData, 1);
            }
        }

        T_140715c20 tmpPath;  // src: GUESS (low)
        Rec_140715c20* pathPoint = (Rec_140715c20*)Pathing_MakePathingLocation_d71a0((Self*)Pathing_pInstance, &tmpPath, actor);  // src: GUESS (low)
        BSPathingLocation_assign((Rec_140715c20*)&this->high->request->start, pathPoint);
        BSPathingLocation_dtor_b6ab0(&tmpPath);

        PathingRequestFlee* pathObj = this->high->request;  // src: GUESS (medium)
        uint32_t pathFlag = ((~(actor->race->data.flags >> 20)) & 1) * 4 + 8;  // src: GUESS (low)
        pathObj->actorAttributes.data = (pathObj->actorAttributes.data & 0xFFFFFFF3u) | pathFlag;

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        Struct_140715c20_listMem* listMem = (Struct_140715c20_listMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low)
        Struct_1407bb190* pathList;  // src: GUESS (low)
        if (listMem) {
            listMem->unk00 = 0;
            listMem->unk08 = 0;
            listMem->unk10 = 0;
            listMem->unk18 = 0;
            pathList = (Struct_1407bb190*)BSPathingAvoidNodeArray_ctor((char*)listMem);
        } else {
            pathList = nullptr;
        }
        if (pathList) {
            _InterlockedIncrement((volatile long*)&pathList->refCount);
        }

        float tgtX = targetRef->data.location.x;  // src: GUESS (low)
        float tgtY = targetRef->data.location.y;  // src: GUESS (low)
        float tgtZ = targetRef->data.location.z;  // src: GUESS (low)

        IAllocatorFunctor allocFunc;  // src: GUESS (low)
        allocFunc.vtbl = vtbl_1417e16e8;
        allocFunc.data = pathList;
        unsigned newIdx = BSTArrayBase_AddUninitialized(&pathList->avoidNodeCount, &allocFunc, pathList->unk08, 0x24);  // src: GUESS (low)
        char* listItems = (char*)pathList->avoidNodes;  // src: GUESS (low)
        size_t elemOff = (size_t)newIdx * 0x24;  // src: GUESS (low)
        *(float*)(listItems + elemOff + 0x00) = tgtX;
        ((Struct_140715c20_listItems*)((char*)listItems + elemOff))->y = tgtY;
        ((Struct_140715c20_listItems*)((char*)listItems + elemOff))->z = tgtZ;
        *(uint64_t*)&((Struct_140715c20_listItems*)((char*)listItems + elemOff))->unk0C = 0;
        ((Struct_140715c20_listItems*)((char*)listItems + elemOff))->unk14 = 0;
        ((Struct_140715c20_listItems*)((char*)listItems + elemOff))->radius = stepDist;
        ((Struct_140715c20_listItems*)((char*)listItems + elemOff))->secondRadius = stepDist;
        ((Struct_140715c20_listItems*)((char*)listItems + elemOff))->unk20 = 0;

        PathingRequestFlee* pathState = this->high->request;  // src: GUESS (medium)
        Struct_1407bb190* oldList = (Struct_1407bb190*)pathState->restrictions.avoidNodeArray;  // src: GUESS (medium)
        if (oldList != pathList) {
            _InterlockedIncrement((volatile long*)&pathList->refCount);
            pathState->restrictions.avoidNodeArray = pathList;
            if (oldList && _InterlockedExchangeAdd((volatile long*)&oldList->refCount, -1) == 1) {
                BSTArray_dtor_6cf60((long long*)oldList);
                operator_delete_sized(oldList, 0x20);
            }
        }

        PathingRequestFlee* pathState2 = this->high->request;  // src: GUESS (medium)
        uint8_t savedFlag = pathState2->goal.location.clientData;  // src: GUESS (low)
        BSPathingLocation_assign((Rec_140715c20*)&pathState2->goal.location.location.x, &probeHit.r);
        pathState2->goal.location.clientData = savedFlag;

        RefGuard moveRef;  // src: GUESS (low)
        actor->MakeMovementParametersWalk((void**)&moveRef.p);
        PathingRequestFlee* pathState3 = this->high->request;  // src: GUESS (medium)
        IMovementParameters* oldTarget = pathState3->defaultParameters;  // src: GUESS (medium)
        char* newTarget = moveRef.p;  // src: GUESS (medium)
        if (newTarget != (char*)oldTarget) {
            if (newTarget) {
                _InterlockedIncrement((volatile long*)&((Struct_140715c20_newTarget*)newTarget)->refCount[0]);
            }
            *(char**)&pathState3->defaultParameters = newTarget;
            if (oldTarget && _InterlockedExchangeAdd((volatile long*)&oldTarget->_refCount, -1) == 1) {
                ((PolymorphicObject*)oldTarget)->DeletingDtor(1);
            }
        }

        {
            HighProcessData* highData2 = this->high;  // src: GUESS (medium)
            RefGuard curPathRef;  // src: GUESS (low)
            curPathRef.p = (char*)highData2->request;
            PathingRequestFlee* curPathObj = highData2->request;  // src: GUESS (low)
            if (curPathObj) {
                _InterlockedIncrement((volatile long*)&curPathObj->_refCount);
            }
            Actor_SetPathfindingGoal_a56b0(actor, &curPathRef.p);
        }

        float heading = actor->GetHeading(0);  // src: GUESS (low)
        ((Actor*)actor)->SetLookAtTarget(heading, kFloat_Neg1, one, one);
        this->high->bumpTimer.timeStamp = kFloat_NegMax;

        if (_InterlockedExchangeAdd((volatile long*)&pathList->refCount, -1) == 1) {
            BSTArray_dtor_6cf60((long long*)pathList);
            operator_delete_sized(pathList, 0x20);
        }
    }
}
