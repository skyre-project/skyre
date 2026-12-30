// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/BSPathingRequest.h"
#include "types/ActorState.h"
#include "polymorphic_object.h"
#include "types/BGSKeyword.h"
#include "types/Character.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/CustomActorPackageData.h"
#include "types/AIProcess.h"
#include "types/TESPackage.h"
#include <intrin.h>
#include "types/TESCustomPackageData.h"
#include "types/PackageProcedureNodeState.h"
#include "types/TESBoundObject.h"
#include "types/HighProcessData.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/TESFurniture.h"
#include "types/BSFaceGenAnimationData.h"
#include "types/TESForm.h"
#include "types/MiddleHighProcessData.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"

namespace {
// Struct_NiPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiPtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_1406ee580_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ee580_p {
    unsigned char _pad_0[0x90];
    float speedScale;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ee580_p) == 0x94, "Struct_1406ee580_p layout");
}

namespace {
// Struct_140722e10_furnOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140722e10_furnOut {
    unsigned char _pad_0[0x40];
    void* ownedObj;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140722e10_furnOut) == 0x48, "Struct_140722e10_furnOut layout");
}
extern "C" {
extern char* DAT_143230778;  // PlayerCharacter
extern float DAT_143244174;
extern int DAT_14324417c;
extern int DAT_1420b6ec8;
struct Struct_14017be10;
extern signed char DAT_143244178;
bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);
bool Actor_IsInSittingSleepingState(void*, int);
char* TESPackage_CreatePackage(int);
int TESPackage_GetEscortFollowDistance(void*);
void PackageLocation_SetRadius(void*, int);
void PackageTarget_SetTargType(void*, int);
void PackageTarget_SetTargReference(void*, void*);
int PackageTarget_GetTargValue(void*);
void PackageTarget_SetTargValue(void*, int);
bool TESPackage_GetIsCreated(void*);
void ExtraDataList_SetPackageExtra(void*, void*, unsigned, void*, bool, bool, bool);
void ActorPackage_StealInstanceData(void*);
void** ExtraDataList_GetActorPackageData(void*);
void ExtraDataList_SetActorPackageData(void*, void*);
void Actor_AddFollower(void*, void*, float);
unsigned* BSPointerHandleManagerInterface_GetHandle(void*, void*);
void AIProcess_SetTarget_MiddleHigh(void*, void*, void*);
}
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* s = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(s + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)s)->DeleteThis();
        }
    }
};
struct ProcFlags {
    unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
};
typedef void (*V0)(char*);
typedef void (*VU)(char*, unsigned);
typedef void (*VPkg)(char*, char*, int, bool);
}
extern "C" {
extern float DAT_1420a0ec8;
extern char* DAT_1421a05d0;
extern char vtbl_14191f630[];  // BGSVisitProceduresProcess::vftable
void AIProcess_SetProcedureEvalTimer(void*, float);
char* AIProcess_GetActorPackage(void*);
char* TESPackage_GetCustomPackageData(void*);
bool AIProcess_VisitProcedureTree(void*, void*, char*, void*, float, bool, bool);
void Actor_GetCurrentPathingRequest(void*, void*);
int PathingRequestStopMoving_GetClassType(void);
int PathingRequestRotate_GetClassType(void);
float Actor_GetNormalizedSpeedFromMoveMode(void*, int, int);
char* AIProcess_GetRunOncePackage(void*);
bool TESPackage_GetOncePerDay(void*);
unsigned char Calendar_GetDay(void*);
void Actor_SetRunOnceExtraPackage(void*, void*, unsigned char);
}
namespace {
struct TagScope_1406ee580 {
    unsigned old;
    __forceinline TagScope_1406ee580(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1406ee580() { core1_tlsAllocTag = old; }
};
struct RefPtr_1406ee580 {
    char* p;
    __forceinline RefPtr_1406ee580() : p(0) {}
    __forceinline ~RefPtr_1406ee580() {
        if (p) {
            char* s = (char*)&((Struct_NiPtr_p*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)s)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)s)->DeleteThis();
        }
    }
};
struct NiPtr {
    char* p;
    __forceinline NiPtr() : p(0) {}
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_NiPtr_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct Visitor {
    void* vtbl;
    bool movementFlag;
};
}
extern "C" void* DAT_1431a42f8;
extern "C" float DAT_14209eb40;
extern "C" char* TESPackage_GetUseWeaponPackageData(const TESPackage*);  // 14049b340
extern "C" void*** AIProcess_GetCurrentWeapon(AIProcess*, int);  // 140720660
extern "C" void ActorEquipManager_UnequipObject(void*, void*, TESBoundObject*, long long, int, void*, bool, bool, bool, bool, void*);  // 1406dcb00
extern "C" void Actor_ClearLookAtTarget(void*);  // 1406a6c90
extern "C" void Actor_SetLooking(void*, float);  // 140692eb0
extern "C" void MiddleHighUtil_ClearShootingAction(void*, void*);  // 140733e10
extern "C" void Actor_IsPathingComplete(void*);  // 1406a6940
namespace {
// Struct_140722e10_defaultObjs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140722e10_defaultObjs {
    unsigned char _pad_0[0x1D8];
    void* getUpAction;  // 1D8  src: GUESS (low)
    unsigned char _pad_1E0[0xA17];
    char hasGetUpAction;  // BF7  src: GUESS (low)
};
static_assert(sizeof(Struct_140722e10_defaultObjs) == 0xBF8, "Struct_140722e10_defaultObjs layout");
}
namespace {
struct ActionInput;
struct Obj;
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
namespace {
struct ActionInput_140722e10;
}
extern "C" void ActionInput_dtor_f3900(ActionInput_140722e10* self);  // 1401f3900
extern "C" void* ActionInput_ctor(ActionInput_140722e10* self, unsigned int a2, char* refA, void* a4, char* refB);  // 1401f3a20
namespace {
struct Obj_140722e10;
}
extern "C" Obj_140722e10* ActionOutput_ctor(Obj_140722e10* self);  // 14023fea0
extern "C" void TESFurniture_IsSpecial(void* a);  // 14026e700
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa60(char* a);  // 1402ffa60
extern "C" unsigned* PackageTarget_GetTargReference(void* a, unsigned* out);  // 1404a6610
extern "C" bool Actor_CanFly(Actor* self);  // 140673bb0
extern "C" void Actor_RequestStopHover(char* actor);  // 1406a4e10
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* self, Actor* actor, int newState, unsigned int* handle, unsigned int a5);  // 1407246a0
extern "C" unsigned char TESActionData_Process(char* a);  // 14078db80
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char vtbl_1418058c0[];
extern "C" char vtbl_1418058f8[];
extern "C" unsigned int DAT_14219e55c;
namespace {

static __forceinline void DecRef(char* p) {
    if (p) {
        volatile long* rc = (volatile long*)(p + 0x28);
        if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
            void* obj = p + 0x20;
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
}

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() { DecRef(p); }
};

struct ActionInput_140722e10 {
    void* vftable;
    char pad[0x20];
    __forceinline ActionInput_140722e10(unsigned int a2, char* a3, void* a4, char* a5) {
        ActionInput_ctor(this, a2, a3, a4, a5);
    }
    __forceinline ~ActionInput_140722e10() {
        ActionInput_dtor_f3900(this);
    }
};

struct Obj_140722e10 {
    char data[8];
    __forceinline Obj_140722e10() {
        ActionOutput_ctor(this);
    }
    __forceinline ~Obj_140722e10() {
        BSFixedString_Release((clib::BSFixedString*)this);
    }
};

struct ObjNoInit {
    char data[8];
    __forceinline ObjNoInit() {}
    __forceinline ~ObjNoInit() {
        BSFixedString_Release((clib::BSFixedString*)this);
    }
};

struct BGSActionData : ActionInput_140722e10 {
    Obj_140722e10 field_28;
    ObjNoInit field_30;
    char pad_38[0x20];
    int field_58;

    __forceinline BGSActionData(unsigned int a2, char* a3, void* a4, char* a5)
        : ActionInput_140722e10(a2, a3, a4, a5), field_28(), field_30() {
        field_58 = 0;
    }
    __forceinline ~BGSActionData() {
        vftable = vtbl_1418058c0;
    }
};

struct TESActionData : BGSActionData {
    __forceinline TESActionData(unsigned int a2, char* a3, void* a4, char* a5)
        : BGSActionData(a2, a3, a4, a5) {
        vftable = vtbl_1418058f8;
    }
};

}

// sub_1406e9350  name: AIProcess::CreateFollowforEscort  // src: FO4_PDB (order: between 1406e8440 and 1406e9670; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 526, here 781)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406e9350 -- hand a follower/escort package to the actor referenced by self+0x114: when it
//   resolves to an Actor other than `actor` and the player, (optionally stop `actor`'s combat via
//   vfunc +0x6f0), create a new package (sub_140496a80(1)) copied from the procedure data
//   (self+0x20 -> +0x38/+0x40) with `actor` as its target and `pkg`'s location/data, reset the
//   target actor's process timing (+0x48/+0x4c from the calendar globals), re-run its current
//   package's extra-data bookkeeping (when not finished, sub_140497360), set the package with
//   vfunc +0x6f8 and record `actor`'s handle in the target's process.
void AIProcess::CreateFollowforEscort(Actor* actor /* src: GUESS (medium) */, TESPackage* pkg /* src: GUESS (medium) */) {
    SKD_FN(1406e9350);
    RefPtr target;  // src: GUESS (medium) -- ref-counted handle resolved from this+0x114
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (Struct_14017be10*)&target);
    if (!target.p) return;
    Character* t = (Character*)(target.p[0x1a] == 0x3e ? target.p : 0);  // src: GUESS (medium) -- target actor, form type 0x3e check
    if ((char*)t == ((char*)actor) || !t || (char*)t == g_pPlayer) return;
    if (Actor_IsInSittingSleepingState(actor, 0)) actor->InitiateGetUpPackage();
    TESPackage* np = (TESPackage*)TESPackage_CreatePackage(1);  // src: GUESS (medium) -- new follower package
    np->SetPackType(1);
    np->packData.packFlags |= 6;
    np->SetPackageLocation(this->currentPackage.package->packLoc);
    {
        void* d = np->packLoc;  // src: GUESS (low)
        PackageLocation_SetRadius(d, TESPackage_GetEscortFollowDistance(pkg));
    }
    np->SetPackageTarget((Struct_1404a5840*)this->currentPackage.package->packTarg);
    np->procedureType = 6;
    PackageTarget_SetTargType(np->packTarg, 0);
    PackageTarget_SetTargReference(np->packTarg, actor);
    {
        void* d = np->packTarg;  // src: GUESS (low)
        PackageTarget_SetTargValue(d, PackageTarget_GetTargValue(pkg->packTarg));
    }
    np->CopyAllFlags(pkg);
    AIProcess* proc = t->currentProcess;  // src: GUESS (medium) -- target actor's process
    proc->hourLastProcessed = AIProcess_fCurrentGameHour;
    *(int*)&proc->dateLastProcessed = (((g_ProcessLists_UpdateProcessLists_int_2 << 4) | g_ProcessLists_UpdateProcessLists_int) << 9) | (int)g_ProcessLists_UpdateProcessLists_flag;  // src: GUESS (confidence: medium) (read off the code: member none)
    TESPackage* cur = proc->currentPackage.package;  // src: GUESS (medium) -- current package
    if (cur && !TESPackage_GetIsCreated(cur)) {
        RefPtr targetGuard;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer(&proc->target, (Struct_14017be10*)&targetGuard);
        ProcFlags f = *(ProcFlags*)&proc->lowProcessFlags;  // src: GUESS (low) -- process flag bits
        unsigned h = proc->target;  // src: GUESS (low)
        ExtraDataList_SetPackageExtra(&t->extraList, proc->currentPackage.package, proc->currentPackage.currentProcedureIndex, &h, f.b1, f.b0, f.b5);
        t->AddChange(0x80000000);
        CustomActorPackageData* x = (CustomActorPackageData*)*(void**)&proc->currentPackage.data;  // src: GUESS (low)
        if (x) {
            ActorPackage_StealInstanceData(&proc->currentPackage);
            void** e = ExtraDataList_GetActorPackageData(&t->extraList);  // src: GUESS (low)
            if (e) ((PolymorphicObject*)e)->DeletingDtor(1);
            ExtraDataList_SetActorPackageData(&t->extraList, x);
        }
    }
    Actor_AddFollower(actor, t, TESPackage_GetEscortFollowDistance(pkg));
    t->PutCreatedPackage(np, false, true);
    char tmp[8];  // src: GUESS (low) -- scratch for the handle lookup
    unsigned hh = *BSPointerHandleManagerInterface_GetHandle(tmp, actor);  // src: GUESS (medium) -- handle of actor
    if (proc->middleHigh) {
        unsigned v = hh;  // src: GUESS (low)
        AIProcess_SetTarget_MiddleHigh(proc, actor, &v);
    } else {
        proc->target = hh;
    }
}

// sub_1406ee580  name: AIProcess::ProcessCustom  // src: FO4_PDB (order: between 1406edb00 and 1406efc10; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 684, here 642)
// sub_1406ee580 -- per-update package procedure driver (alloc tag 0x73): decide whether the
//   procedure should run this frame (forced, or the process' timer at sub_1406f5e80 elapsed --
//   then re-arm it with DAT_1420a0ec8; also when the current package's procedure tree requests
//   it, +0x3a), evaluate the actor's current package state through sub_1406e7dd0 with a
//   BGSVisitProceduresProcess visitor, update the actor's movement-controller speed scale
//   (+0x90; 0 unless the visitor flagged a non-default movement type), and when the procedure
//   finished on the same state (and not `noAdvance`) apply the package's schedule hours and advance
//   to the next package (sub_1406e9b70).
void AIProcess::ProcessCustom(Actor* actor /* src: GUESS (high) */, bool force /* src: GUESS (medium) */, bool noAdvance /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */) {
    SKD_FN(1406ee580);
    TagScope_1406ee580 tag(0x73);  // src: GUESS (low) (alloc tag scope guard)
    bool run;  // src: GUESS (medium) (whether the procedure runs this frame)
    // Timer gate: run when forced or when the process timer has elapsed (re-arm it).
    if (!force && this->GetProcedureEvalTimer() > 0.0f) {
        run = false;
    } else {
        run = true;
        AIProcess_SetProcedureEvalTimer(this, fEvaluateProcedureTimer);
    }
    Visitor v;  // src: GUESS (medium) (procedure visitor)
    v.vtbl = vtbl_14191f630;
    v.movementFlag = false;
    PackageProcedureNodeState* procState = (PackageProcedureNodeState*)AIProcess_GetActorPackage(this);  // src: GUESS (medium) (current package state)
    bool done = false;  // src: GUESS (medium) (procedure finished this frame)
    if (this->high && procState->package) {
        TESCustomPackageData* tree = (TESCustomPackageData*)TESPackage_GetCustomPackageData(procState->package);  // src: GUESS (medium) (package procedure tree)
        if (tree && tree->alwaysRecheckConditions) run = true;
    }
    if (procState) done = AIProcess_VisitProcedureTree(this, actor, (char*)procState, &v, dt, run, noAdvance);
    NiPtr mc;  // src: GUESS (medium) (movement controller)
    Actor_GetCurrentPathingRequest(actor, &mc);
    if (mc.p) {
        int moveType = ((BSPathingRequest*)mc.p)->GetType();  // src: GUESS (low) (movement type id)
        bool keep = v.movementFlag && moveType != PathingRequestStopMoving_GetClassType() && moveType != PathingRequestRotate_GetClassType();  // src: GUESS (low) (non-default movement flag)
        RefPtr_1406ee580 r;  // src: GUESS (low) (actor-related ref for speed query)
        actor->GetControllingActor((Actor**)&r);
        float speedScale = Actor_GetNormalizedSpeedFromMoveMode(r.p, 0, 0);  // src: GUESS (low) (speed scale)
        if (!keep) speedScale = 0.0f;
        ((Struct_1406ee580_p*)mc.p)->speedScale = speedScale;
    }
    if (!noAdvance && done && AIProcess_GetActorPackage(this) == (char*)procState) {
        TESPackage* curPackage = (TESPackage*)AIProcess_GetRunOncePackage(this);  // src: GUESS (medium) (package being advanced)
        if (!curPackage) curPackage = this->currentPackage.package;
        if (curPackage && TESPackage_GetOncePerDay(curPackage) && (!(&curPackage->packSched) || !curPackage->packSched.psData.duration))
            Actor_SetRunOnceExtraPackage(actor, curPackage, Calendar_GetDay(Calendar_pInstance));
        this->AddToProcedureIndexRunning(actor, 1);
    }
}

// sub_14071a170  name: AIProcess::CleanUpAfterProcessUseWeapon  // src: LE_MAP (?CleanUpAfterProcessUseWeapon@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void AIProcess::CleanUpAfterProcessUseWeapon(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(14071a170);
    TESPackage* pkg = this->GetPackageThatIsRunning();  // src: GUESS (medium)
    char* packInfo = TESPackage_GetUseWeaponPackageData(pkg);  // src: GUESS (low)
    if (packInfo[0x1d] == 0 && (int)*(unsigned short*)((char*)packInfo + 0x1e) <= (int)F_(short, (char*)this->high, 0x44c)) {
        // Only unequip when the equipped weapon is of class 7..9.
        if (this->GetCurrentWeapon(0) != 0) {
            TESBoundObject* weaponForm = (TESBoundObject*)*AIProcess_GetCurrentWeapon(this, 0);  // src: GUESS (low)
            if (weaponForm && (char)weaponForm->formType == 0x29) {
                char* weaponRef = (char*)*AIProcess_GetCurrentWeapon(this, 0);  // src: GUESS (low)
                if (weaponRef) {
                    unsigned char weaponClass = weaponRef[0x19d];  // src: GUESS (low)
                    if ((unsigned char)(weaponClass - 7) <= 2 && (((unsigned char)(weaponClass - 7)) & 0xfd) != 0) {
                        actor->DrawWeaponMagicHands(0);
                        ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, actor, weaponForm, 0, 1, 0, true, false, true, false, 0);
                    }
                }
            }
        }
    }
    Actor_ClearLookAtTarget(actor);
    Actor_SetLooking(actor, 0.0f);
    actor->actorState2.weaponState &= 0xfffffffb;
    MiddleHighUtil_ClearShootingAction(this->middleHigh, actor);
    if (this->high != nullptr) {
        this->high->ClearHeadtrackTarget(5, true);
        if (this->high != nullptr) F_(float, (char*)this->high, 0x160) = fAIHoldDefaultHeadTrackTimer;
    }
    Actor_IsPathingComplete(actor);
}

// sub_140722e10  name: AIProcess::ProcessGetUp  // src: LE_MAP (?ProcessGetUp@AIProcess@@QAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140722e10: processes actor package / furniture action state and dispatches TESActionData
bool AIProcess::ProcessGetUp(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(140722e10);
    bool res = true;
    if (!this->middleHigh)
        return res;

    if (Actor_CanFly(actor)) {
        char* guardedRef = nullptr;  // src: GUESS (low)
        RefGuard pkgRefGuard;  // src: GUESS (low)
        TESPackage* pkg = this->GetPackageThatIsRunning();  // src: GUESS (medium)
        if (pkg) {
            PackageTarget* packTarget = pkg->packTarg;  // src: GUESS (medium)
            if (packTarget) {
                unsigned handleTmp;  // src: GUESS (low)
                unsigned* handle = PackageTarget_GetTargReference(packTarget, &handleTmp);  // src: GUESS (low)
                RefGuard targetGuard;  // src: GUESS (low)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &targetGuard.p);  // src: GUESS (low)
                char* targetRef = targetGuard.p;  // src: GUESS (low)
                if (targetRef) {
                    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)targetRef)->_refCount);
                    targetRef = targetGuard.p;
                    guardedRef = targetRef;
                    pkgRefGuard.p = targetRef;
                }
            }
        }
        guardedRef = pkgRefGuard.p;
        if (!guardedRef || TESObjectREFR_IsFurniture_ffa60(guardedRef /* src: GUESS (low) */)) {
            unsigned int actorFlags = actor->actorState1.lifeState;  // src: GUESS (medium)
            if ((actorFlags & 0x1C0000) == 0) {
                actor->RequestFlight();
            } else if ((actorFlags & 0x1C0000) == 0xC0000) {
                Actor_RequestStopHover((char*)actor);
            } else if ((actorFlags & 0x1C0000) == 0x140000) {
                actor->RequestFlight();
            }
            if ((actor->actorState1.lifeState & 0x1C0000) == 0x80000) {
                this->AddToProcedureIndexRunning(actor, 1);
            }
            res = false;
        }
    }

    if (!res)
        return res;

    unsigned* occupiedFurnitureRef = &this->middleHigh->occupiedFurniture;  // src: GUESS (medium)
    RefGuard furnGuard;  // src: GUESS (low)
    char* furnOut = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(occupiedFurnitureRef, (Struct_14017be10*)&furnOut);
    Struct_140722e10_furnOut* furnRef = (Struct_140722e10_furnOut*)furnOut;  // src: GUESS (medium)
    furnGuard.p = furnOut;

    if (furnRef) {
        unsigned int actionType = (actor->actorState1.lifeState >> 14) & 0xF;  // src: GUESS (medium)
        if (actionType != 0) {
            if (actionType == 3 || actionType == 7) {
                Struct_140722e10_defaultObjs* defaultObjs = (Struct_140722e10_defaultObjs*)BGSDefaultObjectManager_func();  // src: GUESS (low)
                BGSKeyword* actionTarget = (BGSKeyword*)(defaultObjs->hasGetUpAction ? defaultObjs->getUpAction : nullptr);  // src: GUESS (low)
                TESActionData actionData(2, (char*)actor, (void*)actionTarget, (char*)furnRef);
                if (TESActionData_Process((char*)&actionData)) {
                    if (actionType == 7) {
                        BSFaceGenAnimationData* animObj = actor->GetFaceGenAnimationData();  // src: GUESS (low)
                        if (animObj)
                            animObj->ToggleCompositeEffect(0, 0);
                        MiddleHighProcessData* mhd = this->middleHigh;  // src: GUESS (medium)
                        unsigned int occupant = mhd->occupiedFurniture;  // src: GUESS (medium)
                        SitSleepIdleHandlerHelper_SetActorSitSleepState(this, actor, 8, &occupant, mhd->currentFurnitureMarkerID);
                    } else {
                        MiddleHighProcessData* mhd = this->middleHigh;  // src: GUESS (medium)
                        unsigned int occupant = mhd->occupiedFurniture;  // src: GUESS (medium)
                        SitSleepIdleHandlerHelper_SetActorSitSleepState(this, actor, 4, &occupant, mhd->currentFurnitureMarkerID);
                    }
                } else {
                    TESFurniture* ownedObj = nullptr;  // src: GUESS (low)
                    if (TESObjectREFR_IsFurniture_ffa40((char*)furnRef))
                        ownedObj = (TESFurniture*)furnRef->ownedObj;
                    if (ownedObj)
                        TESFurniture_IsSpecial(ownedObj);
                    actor->StopInteractingQuick(1);
                }
            } else if (actionType != 4 && actionType != 8) {
                ActorState* vtblSlot = &static_cast<ActorState&>(*actor);  // src: GUESS (low)
                void** vtbl = *(void***)vtblSlot;  // src: GUESS (low)
                if (actionType == 7)
                    ((void (*)(char*, unsigned int))(*(const ActorState_vtbl**)vtblSlot)->DoSetSitSleepState)((char*)vtblSlot, 7);
                else
                    ((void (*)(char*, unsigned int))(*(const ActorState_vtbl**)vtblSlot)->DoSetSitSleepState)((char*)vtblSlot, 3);
            }
            return res;
        }
        this->middleHigh->occupiedFurniture = BSUntypedPointerHandle_16_10_hNull;
    } else {
        unsigned int emptyFurn = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
        SitSleepIdleHandlerHelper_SetActorSitSleepState(this, actor, 0, &emptyFurn, 0xFFFFFFFF);
    }
    this->AddToProcedureIndexRunning(actor, 1);
    res = false;
    return res;
}
