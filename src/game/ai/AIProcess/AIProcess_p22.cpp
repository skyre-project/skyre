// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/NiObjectNET.h"
#include "types/_nested.h"
#include "types/NiExtraData.h"
#include "types/Character.h"
#include "types/PackageProcedureNodeState.h"
#include "types/MiddleHighProcessData.h"
#include "types/PathingRequest.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include "types/TESPackage.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "mem_ref_release_array_helpers.h"
#include <math.h>
#include "types/ActorState.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names

// Opaque_14070dce0_isRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14070dce0_isRef;

namespace {
// Struct_14070dce0_proc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14070dce0_proc {
    unsigned char _pad_0[0x10];
    void* highData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14070dce0_proc) == 0x18, "Struct_14070dce0_proc layout");
}
namespace {
// Struct_14070dce0_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14070dce0_n {
    unsigned char _pad_0[0x18];
    float offsetX;                        // 18  src: GUESS (medium)
    float offsetY;                        // 1C  src: GUESS (medium)
    float offsetZ;                        // 20  src: GUESS (medium)
    unsigned short heading;               // 24  src: GUESS (low)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_14070dce0_n) == 0x28, "Struct_14070dce0_n layout");
}
#define BIT(x, n) ((unsigned char)((x) >> (n)) & 1)
extern "C" char* DAT_143230778;
extern "C" char* DAT_1431a5720;
extern "C" void* DAT_1431df270;
extern "C" void* DAT_1431df268;
extern "C" void* DAT_1421a05d0;
extern "C" char DAT_14332e3f8[];
extern "C" float DAT_14331c458[3];
extern "C" float DAT_1420a0e38, DAT_1420a0280, DAT_1420a0e50, DAT_1420a0e68, DAT_14209fe48, DAT_143275608;
extern "C" int* DAT_1420b7dc0[];
extern "C" void* ExtraDataList_GetPackageExtra(void*);  // 140164cc0
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" void AIProcess_AddToProcedureIndexRunning(AIProcess*, Actor*, int);  // 1406e9b70
extern "C" void* AIProcess_GetRunOncePackage(void*);  // 140721f50
extern "C" void Actor_EndInterruptPackage(Actor*, int);  // 140687080
extern "C" float TESObjectREFR_GetDistanceSqFromReference(void*, TESObjectREFR*, int, int);  // 1402f41e0
extern "C" char Actor_IsPathingComplete(Actor*);  // 1406a6940
extern "C" void* TESPackage_GetLocationCoord(void*, void*, void*);  // 14049a190
extern "C" float TESObjectREFR_GetDistanceSqFromPoint(void*, void*);  // 1402f40e0
extern "C" char TESObjectREFR_IsFurniture_ffa40(void*);  // 1402ffa40
extern "C" void HighProcessData_SetHeadTrackTarget(void*, int, TESObjectREFR*);  // 14071f9c0
extern "C" void* TESObjectREFR_GetTeleport(void*);  // 140301090
extern "C" float TESPackage_GetPackageRadiusActorToRefTarget(TESPackage*, void*, int);  // 14049e410
extern "C" char TESObjectREFR_GetMarkerUsed(TESObjectREFR*, int, bool);  // 1402ff030
extern "C" void AIProcess_ClearFurniture(AIProcess*, Actor*);  // 14071fec0
extern "C" void AIProcess_ClearTarget(void*);  // 1406e97b0
extern "C" char AIProcess_CalculateFurnitureEntryPointandAnimation(AIProcess*, void*);  // 140725400
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* PathingRequest_ctor_e3260(PathingRequest*);  // 1404e3260
extern "C" char Actor_SetPathfindingGoal_a56b0(Actor*, void*);  // 1406a56b0
extern "C" float* TESObjectREFR_GetLinkedDoorTeleportPosition(TESObjectREFR*);  // 1403010a0
extern "C" char Actor_DidPathingFail(void*);  // 1406a69e0
extern "C" void Actor_RequestRotate_a5cc0(Actor*, float, float);  // 1406a5cc0
extern "C" void Actor_RequestRotate_a5bf0(Actor*, float*, float);  // 1406a5bf0
extern "C" char Actor_Request360LOS(Actor*, void*, int);  // 1406a2460
extern "C" char* Actor_GetCurrentPackage_a15c0(void*);  // 1406a15c0
extern "C" float Actor_IsPointDeepUnderWater(void*, float, void*);  // 140685c30
extern "C" char Actor_IsMoving(Actor*);  // 1406aefa0
extern "C" bool AIProcess_FindSpecialIdletoPlay(AIProcess*, Actor*, int, void*, void*);  // 1406f0800
extern "C" char TESObjectREFR_ActivateRef(TESObjectREFR*, void*, bool, void*, unsigned, bool);  // 1402f11b0
extern "C" void HighProcessData_ClearHeadtrackTarget(void*, int, bool);  // 14071dcf0
extern "C" void AIProcess_SetTargetActivated(void*, bool);  // 1406ea920
extern "C" void AIProcess_SetCurrentActionComplete(AIProcess*, bool);  // 1406e96b0
extern "C" int AIProcess_GetCurrentProcedureIndex(void*);  // 1406e9a00
extern "C" float Calendar_GetHour(void*);  // 140645fe0
extern "C" char Actor_IsTryingToEnterFurniture(Actor*);  // 1406a1120
extern "C" char TESPackage_GetOncePerDay(void*);  // 140497320
extern "C" void Actor_SetRunOnceExtraPackage(Actor*, TESPackage*, bool);  // 14069fe70
extern "C" char Calendar_GetDay(void*);  // 140645fc0
extern "C" char TESPackage_GetIsCreated(void*);  // 140497360
extern "C" void AIProcess_ProcessGetUpOneHour(void*, Actor*);  // 140722280
extern "C" char Actor_IsInSittingSleepingState(Actor*, int);  // 140679460
extern "C" void* PackageLocation_GetLocReference(void*);  // 1404a3550
extern "C" char Actor_SetPathfindingGoal_a57e0(Actor*, void*, void*, TESWorldSpace*, float, void*);  // 1406a57e0
extern "C" char Actor_SetPathfindingGoalAndAngle_a5960(Actor*, float*, TESObjectCELL*, void*, float, float, float, void*);  // 1406a5960
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" int TESPackage_GetProcedureCountForType(int);  // 140779d70
extern "C" char Actor_IsPathing(Actor*);  // 1406a6980
extern "C" void* AIProcess_GetActorPackage(AIProcess*);  // 1407220d0
extern "C" void ActorState_DoSetMoveMode(ActorState*, unsigned);  // 1406e1490
extern "C" char Actor_IsTargetable(Actor*);  // 1403ccaa0
extern "C" void Actor_ResetAIProcessFlags(Actor*);  // 140692580
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) ReleaseRef(p);
    }
    __forceinline void Assign(char* q) {
        char* old = p;
        if (old != q) {
            if (q) _InterlockedIncrement(&((HRef*)(q + 0x20))->rc);
            p = q;
            if (old) ReleaseRef(old);
        }
    }
};
struct RcObj {
    void** vptr;
    volatile long rc;
};
static __forceinline void RcRelease(RcObj* o) {
    if (_InterlockedExchangeAdd(&o->rc, -1) == 1) ((void (*)(void*, int))o->vptr[0])(o, 1);
}
struct RcTmp {
    RcObj* p;
    __forceinline RcTmp(RcObj* o) : p(o) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~RcTmp() {
        if (p) RcRelease(p);
    }
};
template <int off, class R>
static __forceinline R VC(void* o) { return ((R(*)(void*))(*(void***)o)[off / 8])(o); }
static __forceinline char* AsActor(char* r) { return r[0x1a] == '>' ? r : 0; }
static __forceinline bool PosIsDefault(char* mh) {
    return NiPoint3_ZERO[0] == F_(float, mh, 0xd4) && NiPoint3_ZERO[1] == F_(float, mh, 0xd8) &&
           NiPoint3_ZERO[2] == F_(float, mh, 0xdc);
}
static __forceinline void FreeActivity(char* self) {
    void* a = F_(void*, self, 0x80);
    if (a) operator_delete_sized(a, 0x28);
    F_(void*, self, 0x80) = 0;
}
// Build and submit a pathing request toward the middle-high travel location.
static __forceinline bool SubmitPath(char* self, char* actor, char* target, float tol, unsigned char setBits, unsigned char clrMask) {
    void* mem = MemoryManager_Allocate_0b9f0(0x100);
    RcObj* pr = mem ? (RcObj*)((PathingRequest*)mem)->Construct_1404e3260() : 0;
    RcTmp keep(pr);
    {
        RcTmp a(pr);
        ((Actor*)actor)->BuildRequest(&a, F_(char*, self, 8) + 0xd4, (TESObjectCELL*)(uintptr_t)F_(void*, target, 0x60), ((TESObjectREFR*)target)->GetWorldSpace(), tol, nullptr);
    }
    F_(unsigned char, pr, 0x83) = (F_(unsigned char, pr, 0x83) & clrMask) | setBits;
    RcTmp b(pr);
    return Actor_SetPathfindingGoal_a56b0((Actor*)actor, &b) != 0;
}
}

// sub_14070dce0  name: AIProcess::ProcessActivate_High  // src: FO4_PDB (order: between 140709000 and 140714000; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 6013, here 6537)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14070dce0 -- AIProcess travel/approach-target package update (returns "handled").
// Only for actors standing/sitting (sit-sleep state 0 or 3).  Resolves the package target ref
// (handle +0x114, re-evaluated via sub_1407200b0 when missing/deleted), handles disabled/dead
// targets, the follow-player distance leash (800/600 units), arrival at furniture/markers
// (sub_1402ffa40: marker reservation +0x208, pathing requests sub_1406a6330 / sub_1406a56b0 with
// a fresh 0x100-byte PathingRequest), proximity tests (package vfunc 0x1e8 or the reference's
// own location sub_1403010a0 vs fRadius), and on arrival: facing/turn-to, dialogue/greeting
// with the player, idle/marker actions (sub_1406f0800 action 0x37), activation (sub_1402f11b0),
// travel-package sub-step bookkeeping (+0x58 count, +0x80 activity, high +0x45b flag) and
// otherwise path requests toward the target (sub_1406a57e0 / sub_1406a5960 at a 3D node).
bool AIProcess::ProcessActivate_High(Actor* actor, bool flag /* src: GUESS (low) (gates the notify-arrive call) */) {
    SKD_FN(14070dce0);
    unsigned st = (actor->actorState1.lifeState >> 14) & 0xf;
    if (st != 3 && st != 0) return false;
    TESPackage* pkg = this->GetPackageThatIsRunning();
    void* loc = ExtraDataList_GetPackageExtra(&actor->extraList);
    bool r = false;
    RefPtr tgt;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &tgt);
    if (!tgt.p || BIT(F_(unsigned, tgt.p, 0x10), 5)) {
        this->SetTargetForPackage(actor);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &tgt);
    }
    TESObjectREFR* t = (TESObjectREFR*)(tgt.p);
    bool arrived;
    bool near;
    bool clearPath;
    float radius;
    Opaque_14070dce0_isRef* isRef;
    unsigned savedTarget;
    if (!t) goto noTarget;
    {
        unsigned b = t->formFlags;
        if (BIT(b, 5) || BIT(b, 11)) {
            if (BIT(b, 5)) pkg->SetNeverRun((long long)t, true);
            goto noTarget;
        }
    }
    if (((char (*)(void*, bool))(*(void***)t)[0x4c8 / 8])(t, true) && !this->acquireObject) {
        if (((char*)pkg) == AIProcess_GetRunOncePackage(this))
            actor->EndInterruptPackage(0);
        else
            pkg->SetNeverRun((long long)t, true);
        goto done;
    }
    savedTarget = this->target;
    if ((pkg->packData.packType) == 0x1c && ((char*)t) == g_pPlayer && this->high &&
        F_(char, (*(char**)&this->high), 0x458) && TESObjectREFR_GetDistanceSqFromReference(g_pPlayer, actor, 0, 0) > 640000.0f &&
        Actor_IsPathingComplete((Actor*)g_pPlayer) && loc) {
        char tmp[16];
        if (TESObjectREFR_GetDistanceSqFromPoint(actor, TESPackage_GetLocationCoord(loc, tmp, actor)) > 360000.0f) {
            actor->EndInterruptPackage(0);
            goto done;
        }
    }
    loc = pkg->GetLocationReference(actor);
    if (((loc && TESObjectREFR_IsFurniture_ffa40(loc)) || st == 3) && (((void*)t->data.objectReference) == pXMarkerHeading || ((void*)t->data.objectReference) == pXMarker)) {
        if (this->high) {
            HighProcessData_SetHeadTrackTarget(this->high, 1, (TESObjectREFR*)loc);
            r = true;
            goto ret;
        }
        goto handled;
    }
    isRef = (Opaque_14070dce0_isRef*)TESObjectREFR_GetTeleport(t);
    near = false;
    radius = TESPackage_GetPackageRadiusActorToRefTarget(pkg, actor, 0);
    if (TESObjectREFR_IsFurniture_ffa40(t)) {
        RefPtr cur;
        BSPointerHandleManagerInterface_GetSmartPointer(((char*)this->middleHigh) + 0x208, &cur);
        if (!cur.p) {
        fbd:
            cur.Assign((char*)t);
        } else if (cur.p != (char*)t) {
            if (st != 3 && st != 7) goto fbd;
            VC<0x6f0, void*>(actor);
        }
        near = st != 0;
        if (cur.p && st == 0 && TESObjectREFR_GetMarkerUsed(t, F_(int, (*(char**)&this->middleHigh), 0x2e8), true) && !Actor_IsPathingComplete(actor)) {
            this->ClearFurniture(actor);
            AIProcess_ClearTarget(this);
            goto done;
        }
        if (F_(int, (*(char**)&this->middleHigh), 0x2e8) == -1 && ((void*)actor->parentCell) == ((void*)t->parentCell)) {
            F_(unsigned, (*(char**)&this->middleHigh), 0x208) = this->target;
            if (!AIProcess_CalculateFurnitureEntryPointandAnimation(this, actor)) {
                this->ClearFurniture(actor);
                if (flag) this->AddToProcedureIndexRunning(actor, (pkg->procedureType) != 2 ? 1 : -1);
                goto done;
            }
            if (!PosIsDefault(((char*)this->middleHigh))) {
                cur.Assign((char*)t);
                PathingRequest* mem = (PathingRequest*)MemoryManager_Allocate_0b9f0(0x100);
                PathingRequest* pr = (PathingRequest*)(mem ? (RcObj*)mem->Construct_1404e3260() : 0);
                RcTmp keep(((RcObj*)pr));
                {
                    RcTmp a(((RcObj*)pr));
                    actor->BuildRequest(&a, ((char*)this->middleHigh) + 0xd4, (TESObjectCELL*)(*(void**)&t->parentCell), t->GetWorldSpace(), 20.0f, nullptr);
                }
                float yaw = fFurnitureMarkerAngleTolerance * 0.017453292f;
                unsigned d = F_(unsigned, (*(char**)&this->middleHigh), 0x294);
                pr->goal.location.clientData = (pr->goal.location.clientData & 0xf7) | 4;
                *(unsigned int*)&pr->goal.targetPoint.x = d;
                pr->goal.targetAngleTolerance = yaw;
                pr->searchParameters.flags &= 0xfffe;
                bool ok;
                {
                    RcTmp b(((RcObj*)pr));
                    ok = Actor_SetPathfindingGoal_a56b0(actor, &b) != 0;
                }
                if (!ok) goto done;
            }
        }
    }
    if (!isRef) {
        if (!near) near = ((char (*)(void*, void*, int))(*(const TESPackage_vtbl**)pkg)->IsActorAtRefTarget)(pkg, actor, 0) != 0;  // class: GUESS (confidence: medium) (read, not recorded)
    } else {
        float* p = TESObjectREFR_GetLinkedDoorTeleportPosition(t);
        float dz = p[2] - actor->data.location.z;
        float dx = p[0] - actor->data.location.x;
        float dy = p[1] - actor->data.location.y;
        float distSq = dx * dx + dy * dy + dz * dz;
        float rr = fAIDistanceRadiusMinLocation * fAIDistanceRadiusMinLocation;
        if (distSq < rr || distSq <= rr) near = true;
    }
    arrived = Actor_DidPathingFail(actor) != 0;
    if (near || arrived) {
        {
            unsigned hh = savedTarget;
            this->SetTarget(actor, &hh);
        }
        if (!Actor_DidPathingFail(actor)) {
            if (((void*)t->data.objectReference) == pXMarkerHeading && !Actor_DidPathingFail(actor)) {
                Actor_RequestRotate_a5cc0(actor, t->data.angle.z, fHeadingMarkerAngleTolerance * 0.017453292f);
            } else if (((char*)t) != (char*)actor) {
                char* ta = AsActor((char*)t);
                if (ta && st != 3) {
                    if (st == 7) {
                        VC<0x6f0, void*>(actor);
                        r = true;
                        goto ret;
                    }
                    float p[3] = {t->data.location.x, t->data.location.y, t->data.location.z};
                    Actor_RequestRotate_a5bf0(actor, p, -1.0f);
                }
            }
        }
        clearPath = true;
        if (flag) {
            if (((char*)t) == g_pPlayer) {
                if (!arrived) {
                    char* ta = AsActor((char*)t);
                    Struct_14070dce0_proc* proc = (Struct_14070dce0_proc*)(F_(char*, ta, 0xf8));
                    if (proc->highData && F_(int, VATS_pInstance, 0x20) == 0 && Actor_Request360LOS(actor, g_pPlayer, 3)) {
                        unsigned pst = (F_(unsigned, g_pPlayer, 0xc8) >> 14) & 0xf;
                        if ((!Actor_GetCurrentPackage_a15c0(g_pPlayer) || F_(char, Actor_GetCurrentPackage_a15c0(g_pPlayer), 0x24) != 6) && (pst == 0 || pst == 3) &&
                            Actor_IsPointDeepUnderWater(g_pPlayer, F_(float, g_pPlayer, 0x5c), F_(void*, g_pPlayer, 0x60)) < 0.875f &&
                            (((int)F_(short, F_(char*, proc, 0x10), 0x2d8) + 1u) & 0xfffffff7) == 0) {
                            unsigned ac = actor->actorState1.lifeState & 0x3c000;
                            if (ac == 0 || ac == 0xc000 || ac == 0x1c000) goto greet;
                        }
                    }
                    goto done;
                }
            } else if (!arrived) {
            greet:
                if (Actor_IsPathingComplete(actor)) {
                    if (this->acquireObject && !TESObjectREFR_IsFurniture_ffa40(t)) {
                        if (!AsActor((char*)t)) {
                            RefPtr act;
                            BSPointerHandleManagerInterface_GetSmartPointer(this->acquireObject, &act);
                            TESObjectREFR* a = (TESObjectREFR*)(act.p);
                            if (this->high) HighProcessData_SetHeadTrackTarget(this->high, 1, a);
                            if (!actor->IsMoving() && !actor->GetTurning()) {
                                clearPath = true;
                                char* hi = ((char*)this->high);
                                if (!F_(char, hi, 0x45b)) {
                                    F_(char, hi, 0x45b) = 1;
                                    if (this->high) HighProcessData_SetHeadTrackTarget(this->high, 1, t);
                                    if (AIProcess_FindSpecialIdletoPlay(this, actor, 0x37, t->data.objectReference, t)) {
                                        F_(unsigned, (*(char**)&this->high), 0x31c) = 0x3f800000;
                                        goto done;
                                    }
                                    F_(unsigned, (*(char**)&this->high), 0x31c) = 0;
                                    hi = ((char*)this->high);
                                }
                                if (F_(float, hi, 0x31c) > 0.0f) {
                                    F_(float, hi, 0x31c) = F_(float, hi, 0x31c) - appTimer_2;
                                } else {
                                    if (a) {
                                        char* ac = ((char*)this->acquireObject);
                                        a->ActivateRef((char*)actor, true, (long long)F_(void*, ac, 8), F_(unsigned, ac, 0x10), false);
                                        hi = ((char*)this->high);
                                    }
                                    --this->numberItemsActivate;
                                    F_(char, hi, 0x45b) = 0;
                                    if (this->high) HighProcessData_ClearHeadtrackTarget(this->high, 1, true);
                                    if (this->numberItemsActivate < 1) {
                                        this->AddToProcedureIndexRunning(actor, 1);
                                        AIProcess_SetTargetActivated(this, true);
                                        AIProcess_SetCurrentActionComplete(this, true);
                                        F_(char, (*(char**)&this->high), 0x45b) = 0;
                                    }
                                }
                            } else {
                                clearPath = false;
                            }
                            goto ee81;
                        }
                    }
                    if (!AsActor((char*)t) && !TESObjectREFR_IsFurniture_ffa40(t)) {
                        if (F_(char, (*(char**)&this->high), 0x45b)) {
                            this->AddToProcedureIndexRunning(actor, 1);
                            char* ac = ((char*)this->acquireObject);
                            if (!ac)
                                t->ActivateRef((char*)actor, true, 0, 1, false);
                            else
                                t->ActivateRef((char*)actor, true, (long long)F_(void*, ac, 8), F_(unsigned, ac, 0x10), false);
                            AIProcess_SetTargetActivated(this, true);
                            long long pt = (*(int*)&pkg->procedureType);
                            if (Procedure_Action[pt][AIProcess_GetCurrentProcedureIndex(this)] == 0x36) AIProcess_SetCurrentActionComplete(this, true);
                            char* highProcess = ((char*)this->high);
                            if (highProcess) {
                                HighProcessData_ClearHeadtrackTarget(highProcess, 1, true);
                                highProcess = ((char*)this->high);
                            }
                            F_(char, highProcess, 0x45b) = 0;
                            goto ee81;
                        }
                        F_(char, (*(char**)&this->high), 0x45b) = 1;
                        if (this->high) HighProcessData_SetHeadTrackTarget(this->high, 1, t);
                        AIProcess_FindSpecialIdletoPlay(this, actor, 0x37, t->data.objectReference, t);
                    } else if (TESObjectREFR_IsFurniture_ffa40(t)) {
                        if (st != 3 && st != 7) goto f372;
                        this->AddToProcedureIndexRunning(actor, 1);
                        AIProcess_SetTargetActivated(this, true);
                        long long pt = (*(int*)&pkg->procedureType);
                        if (Procedure_Action[pt][AIProcess_GetCurrentProcedureIndex(this)] == 0x36) {
                            AIProcess_SetCurrentActionComplete(this, true);
                            r = true;
                            goto ret;
                        }
                        goto handled;
                    } else {
                        F_(float, (*(char**)&this->high), 0x294) = Calendar_GetHour(Calendar_pInstance);
                        Actor* ta = (Actor*)AsActor((char*)t);
                        if (!ta || !Actor_IsTryingToEnterFurniture(ta)) {
                            if ((pkg->procedureType) == 0x14 && TESPackage_GetOncePerDay(pkg) && ((char*)pkg) != (char*)-0x50 && pkg->packSched.psData.duration == 0) {
                                this->AddToProcedureIndexRunning(actor, 2);
                                Actor_SetRunOnceExtraPackage(actor, pkg, Calendar_GetDay(Calendar_pInstance) != 0);
                            }
                            if (!TESPackage_GetIsCreated(pkg) && ((char (*)(void*, bool))(*(void***)t)[0x4c8 / 8])(t, true) && !this->acquireObject)
                                pkg->SetNeverRun((long long)t, true);
                            t->ActivateRef((char*)actor, true, 0, 1, false);
                            r = true;
                            goto ret;
                        }
                        Actor* targetActor = (Actor*)AsActor((char*)t);
                        AIProcess_ProcessGetUpOneHour(targetActor->currentProcess, targetActor);
                    }
                    goto done;
                }
            }
            if (!BIT(pkg->packData.packFlags, 2)) {
                if ((pkg->packData.packType) == 2) {
                    char* ta = AsActor((char*)t);
                    if (ta) {
                        ((AIProcess*)F_(void*, ta, 0xf8))->AddToProcedureIndexRunning((Actor*)ta, 1);
                        r = true;
                        goto ret;
                    }
                    goto handled;
                }
                char* hi = ((char*)this->high);
                if (!arrived) {
                    if (F_(char, hi, 0x45b)) {
                        char* ac = ((char*)this->acquireObject);
                        if (ac) {
                            if (t->ActivateRef((char*)actor, false, (long long)F_(void*, ac, 8), F_(unsigned, ac, 0x10), false)) {
                                ac = ((char*)this->acquireObject);
                                if (!ac) {
                                    --this->numberItemsActivate;
                                } else {
                                    if (this->numberItemsActivate <= F_(int, ac, 0x10)) {
                                        this->AddToProcedureIndexRunning(actor, 1);
                                        ac = ((char*)this->acquireObject);
                                    }
                                    if (ac) operator_delete_sized(ac, 0x28);
                                }
                                this->acquireObject = nullptr;
                            }
                            AIProcess_ClearTarget(this);
                            F_(char, (*(char**)&this->high), 0x45b) = 0;
                            if (this->high) HighProcessData_ClearHeadtrackTarget(this->high, 1, true);
                            if (this->acquireObject) {
                                if (this->numberItemsActivate < 1) {
                                    this->SetProcedureIndexRunning(TESPackage_GetProcedureCountForType((pkg->procedureType)) - 1);
                                } else {
                                    AIProcess_ClearTarget(this);
                                    FreeActivity((char*)this);
                                }
                                r = true;
                                goto ret;
                            }
                        }
                        goto handled;
                    }
                    F_(char, hi, 0x45b) = 1;
                f0ba:
                    AIProcess_FindSpecialIdletoPlay(this, actor, 0x37, t->data.objectReference, t);
                    if (this->high) HighProcessData_SetHeadTrackTarget(this->high, 1, t);
                } else {
                    F_(char, hi, 0x45b) = 0;
                    if (this->high) HighProcessData_ClearHeadtrackTarget(this->high, 1, true);
                    if (TESObjectREFR_IsFurniture_ffa40(t)) {
                        TESObjectCELL* cell = (TESObjectCELL*)(*(void**)&t->parentCell);
                        Actor_SetPathfindingGoal_a57e0(actor, ((char*)this->middleHigh) + 0xd4, cell, t->GetWorldSpace(), 0.0f, 0);
                        r = true;
                        goto ret;
                    }
                    if (this->acquireObject) {
                        if (this->numberItemsActivate < 1) {
                            this->SetProcedureIndexRunning(TESPackage_GetProcedureCountForType((pkg->procedureType)) - 1);
                        } else {
                            AIProcess_ClearTarget(this);
                            FreeActivity((char*)this);
                        }
                    }
                    TESObjectCELL* cell = (TESObjectCELL*)(*(void**)&t->parentCell);
                    Actor_SetPathfindingGoal_a57e0(actor, &t->data.location, cell, t->GetWorldSpace(), 0.0f, 0);
                }
            } else {
                bool fur = TESObjectREFR_IsFurniture_ffa40(t) != 0;
                TESObjectCELL* cell = (TESObjectCELL*)(*(void**)&t->parentCell);
                if (!fur) {
                    float rr = TESPackage_GetPackageRadiusActorToRefTarget(pkg, actor, 0);
                    Actor_SetPathfindingGoal_a57e0(actor, &t->data.location, cell, t->GetWorldSpace(), rr, 0);
                } else {
                    Actor_SetPathfindingGoal_a57e0(actor, ((char*)this->middleHigh) + 0xd4, cell, t->GetWorldSpace(), 0.0f, 0);
                }
            }
            goto done;
        }
        if (!arrived) {
            if (!TESObjectREFR_IsFurniture_ffa40(t)) {
                char* ac = ((char*)this->acquireObject);
                if (!ac) {
                    if ((pkg->packData.packType) == 7) {
                        this->AddToProcedureIndexRunning(actor, 1);
                        r = true;
                        goto ret;
                    }
                    char* ta = AsActor((char*)t);
                    if (!ta) {
                        char* hi = ((char*)this->high);
                        if (!F_(char, hi, 0x45b)) {
                            F_(char, hi, 0x45b) = 1;
                            goto f0ba;
                        }
                        if (hi) HighProcessData_ClearHeadtrackTarget(hi, 1, true);
                        t->ActivateRef((char*)actor, false, 0, 1, false);
                        {
                            char* highProcess = ((char*)this->high);
                            F_(char, highProcess, 0x45b) = 0;
                        }
                        goto ee81;
                    }
                    unsigned targetLifeBits = F_(unsigned, ta, 0xc8) & 0x3c000;
                    if (targetLifeBits == 0 || targetLifeBits == 0xc000 || targetLifeBits == 0x1c000) t->ActivateRef((char*)actor, false, 0, 1, false);
                } else {
                    if (!F_(char, (*(char**)&this->high), 0x45b)) {
                        F_(char, (*(char**)&this->high), 0x45b) = 1;
                        goto f0ba;
                    }
                    if (t->ActivateRef((char*)actor, false, (long long)F_(void*, ac, 8), F_(unsigned, ac, 0x10), false)) {
                        ac = ((char*)this->acquireObject);
                        if (ac && this->numberItemsActivate <= F_(int, ac, 0x10)) {
                            this->AddToProcedureIndexRunning(actor, 1);
                            ac = ((char*)this->acquireObject);
                        }
                        if (ac) operator_delete_sized(ac, 0x28);
                        this->acquireObject = nullptr;
                    }
                    AIProcess_ClearTarget(this);
                    F_(char, (*(char**)&this->high), 0x45b) = 0;
                    if (this->high) HighProcessData_ClearHeadtrackTarget(this->high, 1, true);
                }
            } else {
                if (st == 3 || st == 7) {
                    AIProcess_SetTargetActivated(this, true);
                    r = true;
                    goto ret;
                }
            f372:
                if (F_(short, (*(char**)&this->middleHigh), 0x308) == 0) {
                    this->AddToProcedureIndexRunning(actor, 1);
                    this->arrestTarget = 0;
                    F_(short, (*(char**)&this->middleHigh), 0x308) = 1;
                    goto handled;
                }
                this->AlignToFurnitureAndAddPostAnimSitSleep(actor);
            }
            goto ee81;
        }
        if (BIT(pkg->packData.packFlags, 2)) {
            TESObjectCELL* cell = (TESObjectCELL*)(*(void**)&t->parentCell);
            float rr = TESPackage_GetPackageRadiusActorToRefTarget(pkg, actor, 0);
            Actor_SetPathfindingGoal_a57e0(actor, &t->data.location, cell, t->GetWorldSpace(), rr, 0);
            goto done;
        }
        if ((pkg->packData.packType) != 2) {
        ee81:
            if (this->acquireObject && !TESObjectREFR_IsFurniture_ffa40(t) && (clearPath || !actor->IsPathing())) {
                FreeActivity((char*)this);
                AIProcess_ClearTarget(this);
                this->savedAcquireObject = nullptr;
                r = true;
                goto ret;
            }
            goto done;
        }
        {
            char* ta = AsActor((char*)t);
            if (!ta) goto ee81;
            if (Actor_GetCurrentPackage_a15c0(ta) && F_(int, Actor_GetCurrentPackage_a15c0(ta), 0xd8) == 6) {
                ((AIProcess*)F_(void*, ta, 0xf8))->AddToProcedureIndexRunning((Actor*)ta, 1);
                goto ee81;
            }
            this->AddToProcedureIndexRunning((Actor*)ta, -1);
            goto done;
        }
    }
    {
        TESPackage* cur = (TESPackage*)AIProcess_GetRunOncePackage(this);
        if ((!cur || F_(char, AIProcess_GetRunOncePackage((char*)this), 0x24) != 0x1c) && Actor_IsInSittingSleepingState(actor, 0)) {
            if ((pkg->packData.packType) == 0x1c && pkg->packLoc && PackageLocation_GetLocReference(pkg->packLoc) &&
                TESObjectREFR_IsFurniture_ffa40(PackageLocation_GetLocReference(pkg->packLoc)))
                goto done;
            VC<0x6f0, void*>(actor);
            goto done;
        }
    }
    {
        float* tp = (float*)&t->data.location;
        MiddleHighProcessData* mh = this->middleHigh;
        float dz = mh->lastSeenPosition.z - t->data.location.z;
        float dy = mh->lastSeenPosition.y - t->data.location.y;
        float dx = mh->lastSeenPosition.x - tp[0];
        if (Actor_IsPathingComplete(actor)) goto repath;
        {
            float lim = radius * 0.75f;
            if (fAIMoveDistanceToRecalcFollowPath <= lim) lim = fAIMoveDistanceToRecalcFollowPath;
            if (!(lim < sqrtf(dx * dx + dy * dy + dz * dz))) goto moved;
        }
    repath:
        if (TESObjectREFR_GetTeleport(t)) {
            TESObjectCELL* cell = (TESObjectCELL*)(*(void**)&t->parentCell);
            TESWorldSpace* ws = t->GetWorldSpace();
            if (!Actor_SetPathfindingGoal_a57e0(actor, TESObjectREFR_GetLinkedDoorTeleportPosition(t), cell, ws, radius, 0)) goto done;
            goto stored;
        }
        if (!TESObjectREFR_IsFurniture_ffa40(t)) {
            char* ta = AsActor((char*)t);
            NiObjectNET* node;
            Struct_14070dce0_n* n;
            if ((!ta || (F_(unsigned, ta, 0xc8) & 0x3c000) != 0xc000) && (node = (NiObjectNET*)VC<0x380, void*>(t)) &&
                (n = (Struct_14070dce0_n*)node->GetExtraData((long long*)g_strINT))) {
                char mtx[0x40];
                float* m = (float*)t->GetOrientation((clib::NiMatrix3*)mtx);
                float ox = n->offsetX, oy = n->offsetY, oz = n->offsetZ;
                unsigned short rr = n->heading;
                float sc = t->data.angle.z;
                float p[3];
                p[0] = oy * m[1] + ox * m[0] + oz * m[2] + tp[0];
                p[1] = ox * m[3] + oy * m[4] + oz * m[5] + t->data.location.y;
                p[2] = ox * m[6] + oy * m[7] + oz * m[8] + t->data.location.z;
                TESObjectCELL* cell = (TESObjectCELL*)(*(void**)&t->parentCell);
                float ang = fIdleMarkerAngleTolerance * 0.017453292f;
                if (!Actor_SetPathfindingGoalAndAngle_a5960(actor, p, cell, t->GetWorldSpace(), (float)rr * 0.001f + sc, radius, ang, 0)) goto done;
            } else {
                void* cell = t->parentCell;
                if (!Actor_SetPathfindingGoal_a57e0(actor, tp, cell, t->GetWorldSpace(), radius, 0)) goto done;
            }
            goto stored;
        }
        F_(unsigned, (*(char**)&this->middleHigh), 0x208) = this->target;
        if (!AIProcess_CalculateFurnitureEntryPointandAnimation(this, actor)) {
            this->ClearFurniture(actor);
            AIProcess_ClearTarget(this);
            if (!flag) goto done;
            goto notifyArrive;
        }
        if (!PosIsDefault(((char*)this->middleHigh))) {
            if (!SubmitPath((char*)this, (char*)actor, (char*)t, 5.0f, 1, 0xfd)) goto done;
        }
    stored: {
        MiddleHighProcessData* midProcess = this->middleHigh;
        midProcess->lastSeenPosition.x = tp[0];
        midProcess->lastSeenPosition.y = t->data.location.y;
        midProcess->lastSeenPosition.z = t->data.location.z;
    }
    moved:
        if (!Actor_IsPathingComplete(actor)) {
            PackageProcedureNodeState* cp = (PackageProcedureNodeState*)AIProcess_GetActorPackage(this);
            if (BIT(actor->actorState2.weaponState, 1) || BIT((*(unsigned*)&cp->stateId), 13) || VC<0x718, char>(actor) ||
                (pkg->packData.packType) == 0x15)
                ActorState_DoSetMoveMode(&static_cast<ActorState&>(*actor), 0x80);
            if (BIT(actor->actorState2.weaponState, 2) || (BIT(actor->boolBits, 26) && ((Actor*)g_pPlayer)->IsTargetable())) {
                if (!actor->IsTargetable()) actor->ResetAIProcessFlags();
                ActorState_DoSetMoveMode(&static_cast<ActorState&>(*actor), 0x200);
            }
        }
        goto done;
    }
noTarget:
    if (flag) {
    notifyArrive:
        AIProcess_AddToProcedureIndexRunning(this, actor, 1);
    }
done:
    r = false;
    goto ret;
handled:
    r = true;
ret:
    return r;
}
