// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/BSPathingRequest.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/HighProcessData.h"
#include "types/_nested.h"
#include "types/TESBoundObject.h"
#include "types/PathingRequestFly.h"
#include "types/InventoryEntryData.h"
#include "types/PathingRequest.h"
#include "types/MiddleHighProcessData.h"
#include "types/TESPackage.h"
#include "types/PathingRequestFlyLand.h"
#include "types/AIProcess.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/ActorState.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefAcquire_RefAcquire: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefAcquire_RefAcquire {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_ObjAcquire_ObjAcquire: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ObjAcquire_ObjAcquire {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_ObjRelease_ObjRelease: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ObjRelease_ObjRelease {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_TESPackage_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TESPackage_data {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char _pad_0[0x40];
    unsigned char unk40;  // 40
};
}

namespace {
// Struct_AIProcess_high: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AIProcess_high {
    unsigned char _pad_0[0x44A];
    unsigned short unk44A;  // 44A
};
}

namespace {
// Struct_14070ae70_pbuf2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14070ae70_pbuf2 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
}

namespace {
// Struct_14070ae70_DAT_14331c458: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14070ae70_DAT_14331c458 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
}

namespace {
// Struct_14070ae70_ang: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14070ae70_ang {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14070ae70_ang) == 0xC, "Struct_14070ae70_ang layout");
}

namespace {
// Struct_14070ae70_ex: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14070ae70_ex {
    unsigned char _pad_0[0x24];
    unsigned int unk24;  // 24
    unsigned char _pad_28[0x3];
    unsigned char unk2B;  // 2B
};
static_assert(sizeof(Struct_14070ae70_ex) == 0x2C, "Struct_14070ae70_ex layout");
}

namespace {
// Struct_14070ae70_fAIFurnitureDestinationRadius: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_14070ae70_fAIFurnitureDestinationRadius {
    float unk00;  // 00
};
static_assert(sizeof(Struct_14070ae70_fAIFurnitureDestinationRadius) == 0x4, "Struct_14070ae70_fAIFurnitureDestinationRadius layout");
}

namespace {
// Struct_14070ae70_furn_v: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_14070ae70_furn_v {
    unsigned char _pad_0[0x54];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
    char* unk60;                        // 60
    unsigned char _pad_68[0x58];
    unsigned char unkC0[0x144];         // C0
    unsigned int unk204;                // 204
};
static_assert(sizeof(Struct_14070ae70_furn_v) == 0x208, "Struct_14070ae70_furn_v layout");
}

namespace {
// Struct_14070ae70_rr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14070ae70_rr {
    unsigned char _pad_0[0x83];
    unsigned char unk83;  // 83
};
static_assert(sizeof(Struct_14070ae70_rr) == 0x84, "Struct_14070ae70_rr layout");
}

namespace {
// Struct_14070ae70_np: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14070ae70_np {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_14070ae70_np) == 0x1C, "Struct_14070ae70_np layout");
}

namespace {
// Struct_14070ae70_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14070ae70_old {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_14070ae70_old) == 0x1C, "Struct_14070ae70_old layout");
}

namespace {
// Struct_14070ae70_path: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14070ae70_path {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_14070ae70_path) == 0x1C, "Struct_14070ae70_path layout");
}

namespace {
// Struct_14070ae70_furn: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14070ae70_furn {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_14070ae70_furn) == 0x18, "Struct_14070ae70_furn layout");
}
struct PlayerCharacter;

// Opaque_14070ae70_mp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14070ae70_mp;

// Opaque_14070ae70_req: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14070ae70_req;
extern "C" char* AIProcess_GetPackageThatIsRunning(AIProcess* self);  // 1406e9a80
extern "C" unsigned char Actor_IsPathing(Actor* a1);  // 1406a6980
extern "C" bool AIProcess_TestLowProcessFlagsBit6(char* a);  // 1406ea050
extern "C" char* TESPackage_GetFollowPackageData(char* a1);  // 14049b380
extern "C" unsigned* BSPointerHandleManagerInterface_GetHandle(unsigned* out, TESObjectREFR* obj);  // 140240f50
extern "C" void AIProcess_SetTarget(AIProcess* self, Actor* b, unsigned* pv);  // 1406e9750
extern "C" float* TESPackage_GetSecondLocationCoord(char* self, float* out, Actor* actor);  // 14049ad10
extern "C" void AIProcess_AddToProcedureIndexRunning(AIProcess* self, Actor* arg, int n);  // 1406e9b70
extern "C" char* TESPackage_GetLocationReference(char* self, Actor* actor);  // 14049a590
extern "C" int PackageLocation_GetLocType(char* a);  // 1404a3480
extern "C" float* TESPackage_GetLocationCoord(char* self, float* out, char* actor);  // 14049a190
extern "C" float TESObjectREFR_GetDistanceSqFromPoint(char* a, float* b);  // 1402f40e0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" char* TESPackage_GetPackageSecondLocation(char* a);  // 140497530
extern "C" char* PackageLocation_GetLocReference(char* self);  // 1404a3550
extern "C" void* AIProcess_GetRunOncePackage(char* a1);  // 140721f50
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" unsigned AIProcess_GetFurnitureMarkerID(AIProcess* self);  // 1407252c0
extern "C" unsigned char TESObjectREFR_GetMarkerUsed(char* self, unsigned a, unsigned char flag);  // 1402ff030
extern "C" void AIProcess_ClearFurniture(AIProcess* self, Actor* actor);  // 14071fec0
extern "C" unsigned char Actor_DoesFly(char* a);  // 140673b40
extern "C" unsigned char Actor_GetCommandState(char* a);  // 140687f30
extern "C" bool Actor_DidPathingFail(char* self);  // 1406a69e0
extern "C" void Actor_StopMoving(Actor* self, float p2, void* p3, void* p4);  // 1406a6050
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char* PathingRequest_ctor_e3260(char* self);  // 1404e3260
extern "C" char* TESObjectREFR_GetWorldSpace(char* self);  // 1402f3e00
extern "C" void Actor_BuildRequest_a6330(Actor* a1, char** a2, float* a3, TESObjectCELL* a4, void* a5, float a6, void* a7);  // 1406a6330
extern "C" void BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(char* self, int v);  // 1411cbef0
extern "C" char* sub_14071b590(char* self);
extern "C" void BSTArray_dtor_6cf60(char* self);  // 14046cf60
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" long long MovementUtils_ComputeDirectionFromEulerAngles(float* a1, float* a2, float a3);  // 14120e310
extern "C" unsigned sub_14071a7f0(char* self, float* pt, float a3, float a4, unsigned a5);
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** req);  // 1406a56b0
extern "C" unsigned* CreateRefHandle(unsigned* out, char* ref);  // 14017e640
extern "C" unsigned char AIProcess_CalculateFurnitureEntryPointandAnimation(AIProcess* self, char* actor);  // 140725400
extern "C" unsigned char sub_140725ba0(char* a);
extern "C" float TESObjectREFR_GetDistanceSqFromReference(char* self, TESObjectREFR* b, bool allowFlag11, bool skipCheck);  // 1402f41e0
extern "C" void Actor_SetHeading_740b0(char* self, float a2);  // 1406740b0
extern "C" bool Actor_IsPathingComplete(Actor* a1);  // 1406a6940
extern "C" float TESPackage_GetPackageRadiusActorToLocation(char* pkg, char* actor, unsigned char alt);  // 14049e290
extern "C" char* TESPackage_GetLocationCell(char* pkg, Actor* actor);  // 140499f50
extern "C" char* TESPackage_GetLocationWorld(char* pkg, Actor* actor);  // 140499cf0
extern "C" void* sub_14068be20(TESObjectREFR* p1);
extern "C" void AIProcess_AlignToFurnitureAndAddPostAnimSitSleep(AIProcess* self, Actor* actor);  // 140722b70
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
extern "C" char Actor_RequestRotate_a5cc0(Actor* self, float a, float b);  // 1406a5cc0
extern "C" bool TESPackage_GetOncePerDay(char* a);  // 140497320
extern "C" int Calendar_GetDay(char* a);  // 140645fc0
extern "C" void Actor_SetRunOnceExtraPackage(Actor* self, char* pkg, unsigned long long a3);  // 14069fe70
extern "C" char* AIProcess_GetCurrentWeapon(AIProcess* self, char which);  // 140720660
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void ActorEquipManager_UnequipItem(char* mgr, Actor* actor, char* obj, void* slot);  // 1406dc980
extern "C" void* AIProcess_GetBothHands(AIProcess* a1);  // 1407206a0
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" int sub_140779d70(unsigned a1);
extern "C" void AIProcess_SetProcedureIndexRunning(AIProcess* self, int v);  // 1406e9ae0
extern "C" char* TESPackage_GetSecondLocationWorld(char* rec, Actor* actor);  // 14049a7e0
extern "C" void* TESPackage_GetSecondLocationCell(char* a1, Actor* a2);  // 14049aa90
extern "C" char** BSTSmartPointer_PathingRequest_assign(char** self, char* n);  // 140467bc0
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* self, unsigned* out);  // 1402f60c0
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, char** out);  // 1406a5bc0
extern "C" int PathingRequestFlyLand_GetClassType(void);  // 1404f6ed0
extern "C" char* PathingRequestFlyLand_ctor_f6d00(char* self);  // 1404f6d00
extern "C" char* PathingRequestFly_ctor_f5230(char* self);  // 1404f5230
extern "C" unsigned char TESObjectREFR_IsDragonCrashMarker(char* p1);  // 1402e66e0
extern "C" void* AIProcess_GetActorPackage(AIProcess* a1);  // 1407220d0
extern "C" void Actor_MakeMovementParametersRun(Actor* actor, char** out);  // 1406a6750
extern "C" void SetRefCountedFieldF8(char* req, char** a2);  // 14071f940
extern "C" unsigned* AIProcess_GetGenericLocation(char* self, unsigned* out);  // 1406ea950
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char** BSTPointer_Character_assign(char** a1, char* a2);  // 14071cbd0
extern "C" void sub_14017b620(char** a1);
extern "C" void sub_14017bca0(char** a1);
extern "C" unsigned TESPackage_QMaxSpeed(char* a);  // 140498860
extern "C" unsigned short ActorState_GetMoveModeForMaxSpeed(ActorState* self, unsigned char kind);  // 1406e1410
extern "C" unsigned AIProcess_CalculateMoveMode(AIProcess* self, char* actor, float p3, float p4, float p5, char p6, char p7);  // 1406f59a0
extern "C" void AIProcess_SetActorsAnimation(AIProcess* self, Actor* actor, unsigned p3, char p4);  // 1406f5b00
extern "C" void ReleaseRefCountedHandle_8eb20(char** a1);  // 14018eb20
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_14219e55c[];
extern "C" char DAT_14209f9c8[];
extern "C" char DAT_14209f9e0[];
extern "C" char DAT_14209fe48[];
extern "C" char DAT_1420a0e38[];
extern "C" char DAT_1420a0e50[];
extern "C" char DAT_1420a0e68[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_1421a05d0[];
extern "C" char DAT_1431a42f8[];
extern "C" char DAT_1431df268[];
extern "C" char DAT_1431df270[];
namespace {

const float kDegToRad = 0.0174532924f;  // DAT_1418121c8

inline char* Player() { return (char*)g_pPlayer; }

// TESObjectREFR reference (count at +0x28, handle object at +0x20)
inline void RefAcquire(char* p) { _InterlockedIncrement((volatile long*)&((Struct_RefAcquire_RefAcquire*)p)->unk28[0]); }
inline void RefRelease(char* p) {
    char* h = (char*)&((Struct_RefAcquire_RefAcquire*)p)->unk20[0];
    if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)h)->_refCount, -1) - 1) & 0x3ff) == 0)
        ((void (*)(char*))(*(const NiRefObject_vtbl**)h)->DeleteThis)(h);
}

// PathingRequest-style object (count at +8, deleting dtor in slot 0)
inline void ObjAcquire(char* p) { _InterlockedIncrement((volatile long*)&((Struct_ObjAcquire_ObjAcquire*)p)->unk08[0]); }
inline void ObjRelease(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_ObjRelease_ObjRelease*)p)->unk08[0], -1) == 1)
        ((void (*)(char*, unsigned))(*(const PolymorphicObject_vtbl**)p)->DeletingDtor)(p, 1);
}

// handle for a ref (sub_14017e640 when it has a handle slot, else the invalid handle)
inline unsigned HandleOf(char* ref) {
    unsigned h;
    if (((unsigned)((TESObjectREFR*)ref)->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&h, ref);
        return h;
    }
    return *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
}

// new PathingRequest (0x100)
inline char* NewRequest() {
    char* raw = (char*)MemoryManager_Allocate_0b9f0(0x100);
    return raw ? PathingRequest_ctor_e3260(raw) : 0;
}

}

// sub_14070ae70  name: AIProcess::ProcessTravel_High  // src: LE_MAP (?ProcessTravel_High@AIProcess@@AAEXPAVActor@@_N1H1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14070ae70 -- AIProcess (high process) package-location evaluation for an actor: works out the
// package target/location of the running package (a1 = AIProcess, a2 = Actor), resolves the target and
// current target references by handle, decides whether the actor has arrived / must path there, and
// issues PathingRequest objects (0x100 sub_1404e3260, 0x128 sub_1404f5230 fly, 0x148 sub_1404f6d00
// fly-land) through sub_1406a6330 + sub_1406a56b0, updating the process's package state
// (sub_1406e9b70 "package done", sub_14071fec0, sub_1406e9ae0, sub_1406f5b00 ...).
// a3/a4/a6 are bools (r8b, r9b, stack byte), a5 is a 32-bit stack arg (0xffffffff = compute).
// Only caller sub_1406e9fd0 discards the result (retail al is whatever the last call left).
//
// Reference holders:
//  * TESObjectREFR pointers (v15/h200/h204/tgt...): count at +0x28 (low 10 bits), BSHandleRefObject at
//    +0x20 whose vfunc +8 runs on the last release;
//  * PathingRequest objects: count at +8, vfunc slot 0 (deleting dtor, 1) on the last release;
//  * the request's +0x98 path object: count at +0x18, sub_14046cf60 + sized delete 0x20.
// Structure follows the retail control flow (gotos mirror its shared tails).
void AIProcess::ProcessTravel_High(Actor* a2, unsigned char a3, unsigned char a4, unsigned a5, unsigned char a6) {
    SKD_FN(14070ae70);
    TESPackage* pkg;
    char kind;
    bool v249, v186;
    bool notFar;  // v185
    unsigned char alt;  // v184
    float* where;
    float distSq;  // v14 (xmm13)
    TESObjectREFR* v15 = 0;  // package location ref (owned)
    TESObjectREFR* h200 = 0;  // ref from a1+0x118 (owned)
    char* h204 = 0;  // ref from a1+0x114 (owned)
    TESObjectREFR* tgt = 0;  // v188: ref from (a1+8)+0x208 (owned)
    unsigned char arrived;  // v189
    unsigned flags, v190;
    char* furn;  // v192 (v15 when it is of form type 0x3e)
    float radius;  // v91 (xmm7)
    unsigned hbuf[2];
    float pbuf0[4], pbuf1[4], pbuf2[4], pbuf3[4], pbuf4[4], pbuf5[4];
    Opaque_14070ae70_req* req;
    Struct_14070ae70_old* old;
    bool failed;

    this->GetPackageThatIsRunning();
    pkg = (TESPackage*)(char*)this->GetPackageThatIsRunning();
    v249 = (((char*)a2) == Player()) ? true : (a2->IsPathing() == 0);
    v186 = v249;
    if (!pkg)
        return;
    kind = (char)(unsigned char)((TESPackage*)pkg)->packData.packType;
    if (AIProcess_TestLowProcessFlagsBit6((char*)this))
        return;
    notFar = !(kind == 0xc || kind == 5);

    if (kind == 1) {
        if (((Struct_TESPackage_data*)(TESPackage_GetFollowPackageData((char*)pkg)))->unk08) {
            alt = 1;
            this->SetTarget(a2, BSPointerHandleManagerInterface_GetHandle(hbuf, a2));
            where = TESPackage_GetSecondLocationCoord((char*)pkg, pbuf0, a2);
            goto have_where;
        }
        this->AddToProcedureIndexRunning(a2, 1);
    } else if (kind == 0xf || kind == 0x1c) {
        if (!(char*)((TESPackage*)pkg)->packLoc ||
            (TESPackage_GetLocationReference((char*)pkg, a2) == ((char*)a2) && PackageLocation_GetLocType((char*)((TESPackage*)pkg)->packLoc) != 3)) {
            this->AddToProcedureIndexRunning(a2, 1);
            return;
        }
    }
    alt = a6;
    if (a6)
        where = TESPackage_GetSecondLocationCoord((char*)pkg, pbuf0, a2);
    else
        where = TESPackage_GetLocationCoord((char*)pkg, pbuf1, (char*)a2);

have_where:
    distSq = TESObjectREFR_GetDistanceSqFromPoint((char*)a2, where);
    BSPointerHandleManagerInterface_GetSmartPointer(&this->arrestTarget, (char**)&h200);
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &h204);
    {
        char* loc;
        if (alt && TESPackage_GetPackageSecondLocation((char*)pkg))
            loc = TESPackage_GetPackageSecondLocation((char*)pkg);
        else
            loc = (char*)((TESPackage*)pkg)->packLoc;
        if (loc) {
            char* r = PackageLocation_GetLocReference(loc);
            if (r) {
                RefAcquire(r);
                v15 = (TESObjectREFR*)r;
                goto clear_118;
            }
        }
        if (h200 && !AIProcess_GetRunOncePackage((char*)this)) {
            RefAcquire((char*)h200);
            v15 = h200;
            goto have_loc;
        }
    clear_118:
        this->arrestTarget = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
    }
have_loc:
    arrived = ((unsigned char (*)(char*, char*, void*, float, char))(*(const TESPackage_vtbl**)pkg)->IsActorAtLocation)((char*)pkg, (char*)a2, 0, -1.0f, 0);
    BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, (char**)&tgt);
    flags = a2->actorState1.lifeState;
    v190 = (flags >> 14) & 0xf;

    if (notFar) {
        if (!v15)
            goto label58;
        if (TESObjectREFR_IsFurniture_ffa40((char*)v15)) {
            if ((char*)tgt == (char*)v15 && ((flags & 0x3c000) == 0xc000 || (flags & 0x3c000) == 0x1c000)) {
                if (((unsigned)((TESPackage*)pkg)->packData.packFlags & 2) && !(char*)((TESPackage*)pkg)->packTarg)
                    *(unsigned*)&this->high->evaluatePackageTimer = 0;
                goto label45;
            }
            if (v190 == 0 && v249 && ((char*)a2) != Player()) {
                char* t = (char*)tgt;
                if (!t)
                    goto label52;
                if (TESObjectREFR_GetMarkerUsed(t, this->GetCurrentFurnitureMarkerID(), 1))
                    goto label45;
            }
            if (tgt && (char*)v15 != (char*)tgt && v190 == 3)
                goto label51;
        }
    }
label52:
    if (!v15)
        goto label58;
    if (TESObjectREFR_IsFurniture_ffa40((char*)v15) && !v249 && !tgt) {
        if (this->middleHigh->currentFurnitureMarkerID != 0xffffffff)
            this->ClearFurniture(a2);
    }
label58:
    furn = 0;
    if (v15)
        furn = (v15->formType == 0x3e) ? (char*)v15 : 0;
    if (!v249 && ((char*)a2) != Player()) {
        if (!v15 || (char*)tgt == (char*)v15 || !TESObjectREFR_IsFurniture_ffa40((char*)v15))
            goto label216;
    }
    if (!v15) {
        // no package location: use the current target ref (form type 0x3e) for the vfunc +0x1e0 form
        char* cur = 0;
        if (h204) {
            char* c = (((TESForm*)h204)->formType == 0x3e) ? h204 : 0;
            if (c) {
                RefAcquire(c);
                cur = c;
            }
        }
        if (alt)
            arrived = ((TESPackage*)pkg)->IsActorAtSecondLocation((Actor*)cur, a2, false, -1.0f, false);
        else
            arrived = ((unsigned char (*)(char*, char*, void*, float, char))(*(const TESPackage_vtbl**)pkg)->IsActorAtLocation)((char*)pkg, (char*)a2, 0, -1.0f, 0);
        if (Actor_DoesFly((char*)a2)) {
            unsigned v = arrived;
            if ((a2->actorState1.lifeState & 0x1c0000) == 0x100000)
                v = 1;
            arrived = v;
        }
        if (cur)
            RefRelease(cur);
        goto label216;
    }
    if (!TESObjectREFR_IsFurniture_ffa40((char*)v15)) {
        if (Actor_GetCommandState((char*)a2) || !furn || !(((Struct_14070ae70_furn_v*)furn)->unk204 & 2) ||
            ((Actor*)furn)->IsDead(false)) {
            arrived = ((unsigned char (*)(char*, char*, void*, float, char))(*(const TESPackage_vtbl**)pkg)->IsActorAtLocation)((char*)pkg, (char*)a2, 0, -1.0f, 0);
            goto label216;
        }
        {
            char* proc = (char*)this->middleHigh;
            float dy = *(float*)&((MiddleHighProcessData*)proc)->actorMountPosition.y - a2->data.location.y;
            float dx = *(float*)&((MiddleHighProcessData*)proc)->actorMountPosition.x - a2->data.location.x;
            if (((char*)a2) == Player() || !(_mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy))) > ((Struct_14070ae70_fAIFurnitureDestinationRadius*)fAIMarkerDestinationRadius)->unk00) ||
                Actor_DidPathingFail((char*)a2)) {
                a2->StopMoving(1.0f, 0, 0);
                a2->SetPosition((unsigned*)&this->middleHigh->actorMountPosition, true);
                AIProcess_AddToProcedureIndexRunning(this, a2, 1);
                goto label484;
            }
        }
        {
            // path to the furniture: request toward (a1+8)+0xc8 with its extents along the marker
            char* r = NewRequest();
            char* tmp;
            Struct_14070ae70_path* path;
            float lo, hi, half, px, py, pz;
            float pt0[3], ptA[3], ptB[3];
            float* last;
            if (r)
                ObjAcquire(r);
            tmp = r;
            if (r)
                ObjAcquire(r);
            {
                float rad = ((Struct_14070ae70_fAIFurnitureDestinationRadius*)fAIMarkerDestinationRadius)->unk00;
                TESObjectCELL* f60 = (TESObjectCELL*)((Struct_14070ae70_furn_v*)furn)->unk60;
                Actor_BuildRequest_a6330(a2, &tmp, (float*)&this->middleHigh->actorMountPosition, f60, TESObjectREFR_GetWorldSpace(furn), rad, 0);
            }
            if (tmp)
                ObjRelease(tmp);
            ((BSPathingRequest*)r)->goal.location.clientData = (((BSPathingRequest*)r)->goal.location.clientData & 0xf7) | 4;
            ((BSPathingRequest*)r)->goal.targetPoint.x = 0.0f;
            ((BSPathingRequest*)r)->goal.targetAngleTolerance = ((Struct_14070ae70_fAIFurnitureDestinationRadius*)fFurnitureMarkerAngleTolerance)->unk00 * kDegToRad;
            ((BSPathingRequest*)r)->searchParameters.flags &= 0xfffe;
            BSPathingRequest_SetActorAvoidanceParametersIgnoreOneActor(r, ((Struct_14070ae70_furn*)furn)->unk14);
            lo = ((ActorState*)&((PathingRequest*)furn)->actorAttributes)->DoGetMovementWidth();
            hi = ((ActorState*)&((PathingRequest*)furn)->actorAttributes)->DoGetMovementLength();
            half = (hi - lo) * 0.5f;
            path = (Struct_14070ae70_path*)(((BSPathingRequest*)r)->restrictions.avoidNodeArray);
            if (path)
                _InterlockedIncrement((volatile long*)&path->unk18);
            if (!path) {
                char* raw = (char*)MemoryManager_Allocate_0b9f0(0x20);
                Struct_14070ae70_np* np = (Struct_14070ae70_np*)(raw ? sub_14071b590(raw) : 0);
                if (np) {
                    _InterlockedIncrement((volatile long*)&np->unk18);
                    path = (Struct_14070ae70_path*)np;
                }
                old = (Struct_14070ae70_old*)(((BSPathingRequest*)r)->restrictions.avoidNodeArray);
                if ((char*)old != (char*)path) {
                    if (path)
                        _InterlockedIncrement((volatile long*)&path->unk18);
                    ((BSPathingRequest*)r)->restrictions.avoidNodeArray = (char*)path;
                    if (old && _InterlockedExchangeAdd((volatile long*)&old->unk18, -1) == 1) {
                        BSTArray_dtor_6cf60((char*)old);
                        operator_delete_sized(old, 0x20);
                    }
                }
            }
            px = ((Struct_14070ae70_furn_v*)furn)->unk54;
            pt0[0] = px;
            py = ((Struct_14070ae70_furn_v*)furn)->unk58;
            pt0[1] = py;
            pz = ((Struct_14070ae70_furn_v*)furn)->unk5C;
            pt0[2] = pz;
            if (half > 0.0f) {
                float ang[3];
                float dir[3];
                *(unsigned long long*)ang = 0;
                ((Struct_14070ae70_ang*)ang)->unk08 = 0;
                ((ActorState*)((Struct_14070ae70_furn_v*)furn)->unkC0)->DoGetEulerAngles((clib::NiPoint3*)ang);
                ang[0] = 0.0f;
                *(unsigned long long*)dir = 0;
                dir[2] = 0.0f;
                MovementUtils_ComputeDirectionFromEulerAngles(ang, dir, 0.0f);
                dir[0] = dir[0] * half;
                dir[1] = dir[1] * half;
                dir[2] = dir[2] * half;
                sub_14071a7f0((char*)path, pt0, lo, lo, 2);
                ptA[0] = dir[0] + px;
                ptA[1] = dir[1] + py;
                ptA[2] = dir[2] + pz;
                sub_14071a7f0((char*)path, ptA, lo, lo, 2);
                ptB[0] = px - dir[0];
                ptB[1] = py - dir[1];
                ptB[2] = pz - dir[2];
                last = ptB;
            } else {
                last = pt0;
            }
            sub_14071a7f0((char*)path, last, lo, lo, 2);
            ((BSPathingRequest*)r)->goal.location.clientData = (((BSPathingRequest*)r)->goal.location.clientData & 0xfd) | 1;
            v249 = false;
            tmp = r;
            ObjAcquire(r);
            Actor_SetPathfindingGoal_a56b0(a2, &tmp);
            if (tmp)
                ObjRelease(tmp);
            if (path && _InterlockedExchangeAdd((volatile long*)&path->unk18, -1) == 1) {
                BSTArray_dtor_6cf60((char*)path);
                operator_delete_sized(path, 0x20);
            }
            ObjRelease(r);
        }
        goto label216;
    }

    // package location is a reference that is loaded (sub_1402ffa40)
    if (!tgt) {
        this->middleHigh->occupiedFurniture = HandleOf((char*)v15);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, (char**)&tgt);
    }
    if (this->middleHigh->currentFurnitureMarkerID != 0xffffffff)
        goto label148;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, (char**)&tgt);
    {
        char* cell = (char*)a2->parentCell;
        if (!cell)
            goto label148;
        if (*(unsigned char*)&((TESObjectCELL*)cell)->cellFlags & 1) {
            if (!tgt || cell != (char*)tgt->parentCell)
                goto label148;
        }
    }
    if (*(unsigned char*)&a2->actorState2.weaponState & 0xe0) {
        a2->DrawWeaponMagicHands(false);
        goto label484;
    }
    if (tgt && AIProcess_CalculateFurnitureEntryPointandAnimation(this, (char*)a2)) {
        char* proc = (char*)this->middleHigh;
        if (!(*(float*)&((clib::NiPoint3*)NiPoint3_ZERO)->x != *(float*)&((MiddleHighProcessData*)proc)->furniturePathPoint.x || *(float*)&((clib::NiPoint3*)NiPoint3_ZERO)->y != ((MiddleHighProcessData*)proc)->furniturePathPoint.y ||
              ((Struct_14070ae70_DAT_14331c458*)NiPoint3_ZERO)->unk08 != ((MiddleHighProcessData*)proc)->furniturePathPoint.z))
            goto label148;
        if (((char*)a2) == Player()) {
            ((Actor*)Player())->StopMoving(1.0f, 0, 0);
            v249 = true;
            arrived = 1;
            ((void (*)(char*, char*, char))(*(const PlayerCharacter_vtbl**)(Player()))->SetPosition)(Player(), (char*)&this->middleHigh->furniturePathPoint, 1);
            Actor_SetHeading_740b0(Player(), *(float*)&this->middleHigh->currentFurnitureSubgraphID);
            goto label148;
        }
        {
            char* r = NewRequest();
            char* tmp;
            if (r)
                ObjAcquire(r);
            tmp = r;
            if (r)
                ObjAcquire(r);
            {
                float rad = ((Struct_14070ae70_fAIFurnitureDestinationRadius*)fAIMarkerDestinationRadius)->unk00;
                TESObjectCELL* t60 = tgt->parentCell;
                a2->BuildRequest(&tmp, &this->middleHigh->furniturePathPoint, t60, (TESForm*)tgt->GetWorldSpace(), rad, 0);
            }
            if (tmp)
                ObjRelease(tmp);
            {
                float ang = ((Struct_14070ae70_fAIFurnitureDestinationRadius*)fFurnitureMarkerAngleTolerance)->unk00 * kDegToRad;
                float head = *(float*)&this->middleHigh->currentFurnitureSubgraphID;
                ((BSPathingRequest*)r)->goal.location.clientData = (((BSPathingRequest*)r)->goal.location.clientData & 0xf7) | 4;
                ((BSPathingRequest*)r)->goal.targetPoint.x = head;
                ((BSPathingRequest*)r)->goal.targetAngleTolerance = ang;
            }
            ((BSPathingRequest*)r)->searchParameters.flags &= 0xfffe;
            ((BSPathingRequest*)r)->goal.location.clientData = (((BSPathingRequest*)r)->goal.location.clientData & 0xfd) | 1;
            tmp = r;
            ObjAcquire(r);
            failed = !Actor_SetPathfindingGoal_a56b0(a2, &tmp);
            if (tmp)
                ObjRelease(tmp);
            v249 = failed & v186;
            ObjRelease(r);
            if (failed)
                goto label484;
            goto label148;
        }
    }
    if (((char*)a2) == Player()) {
        if ((a2->actorState2.weaponState & 0xe0) < 0x60)
            sub_140725ba0((char*)this);
        goto label484;
    }
    if (Actor_GetCommandState((char*)a2) && (a2->actorState2.weaponState & 0xe0) < 0x60 && sub_140725ba0((char*)this))
        goto done_unconditional;
    if (tgt && tgt->GetDistanceSqFromReference(a2, false, false) > 40000.0f) {
        char* r = NewRequest();
        char* tmp;
        if (r)
            ObjAcquire(r);
        tmp = r;
        if (r)
            ObjAcquire(r);
        {
            TESObjectCELL* t60 = tgt->parentCell;
            a2->BuildRequest(&tmp, &tgt->data.location.x, t60, (TESForm*)tgt->GetWorldSpace(), 200.0f, 0);
        }
        if (tmp)
            ObjRelease(tmp);
        ((BSPathingRequest*)r)->goal.location.clientData = (((BSPathingRequest*)r)->goal.location.clientData & 0xfe) | 2;
        tmp = r;
        ObjAcquire(r);
        failed = !Actor_SetPathfindingGoal_a56b0(a2, &tmp);
        if (tmp)
            ObjRelease(tmp);
        if (!failed && ((void* (*)(char*))(*(const TESObjectREFR_vtbl**)tgt)->Get3D2)((char*)tgt)) {
            if (a4)
                this->AddToProcedureIndexRunning(a2, 1);
            if (!v190)
                this->ClearFurniture(a2);
        }
        ObjRelease(r);
        goto label484;
    }
    if ((a2->actorState2.weaponState & 0xe0) < 0x60 && sub_140725ba0((char*)this)) {
        if (a4)
            goto done_unconditional;
        if (!v190)
            this->ClearFurniture(a2);
        goto label484;
    }
    this->middleHigh->occupiedFurniture = HandleOf((char*)v15);
    BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, (char**)&tgt);

label148:
    if (v190) {
        arrived = 1;
    } else {
        unsigned h = this->middleHigh->currentFurnitureMarkerID;
        if (h != 0xffffffff && TESObjectREFR_GetMarkerUsed((char*)tgt, h, 1) && !Actor_IsPathingComplete(a2)) {
            this->ClearFurniture(a2);
            goto label483;
        }
        {
            float d = TESObjectREFR_GetDistanceSqFromPoint((char*)a2, (float*)&this->middleHigh->furniturePathPoint);
            float r = ((Struct_14070ae70_fAIFurnitureDestinationRadius*)fAIMarkerDestinationRadius)->unk00;
            if (!(d > r * r))
                arrived = 1;
        }
    }

label216:
    radius = TESPackage_GetPackageRadiusActorToLocation((char*)pkg, (char*)a2, alt);
    if (pkg->packData.packType == 5 && TESPackage_GetLocationCell((char*)pkg, a2) && (((Struct_TES_interiorCell_el_2*)(TESPackage_GetLocationCell((char*)pkg, a2)))->unk40 & 1))
        radius = 20.0f;
    if (arrived) {
        if (!v249 && !Actor_DidPathingFail((char*)a2))
            goto label422;
        *(unsigned*)&this->middleHigh->sitWaitTimer = 0;
        if (pkg->packData.packType == 3 && v15 && TESObjectREFR_IsFurniture_ffa40((char*)v15) && !sub_14068be20(a2))
            goto label483;
        if (Actor_DoesFly((char*)a2) && (v15->formFlags & 0x2000) &&
            ((a2->actorState1.lifeState & 0x1c0000) == 0 || (a2->actorState1.lifeState & 0x1c0000) == 0x140000))
            goto label51;
        {
            char* hp = (char*)this->high;
            if (*(unsigned short*)&((HighProcessData*)hp)->procedureUseCount) {
                *(unsigned short*)&((HighProcessData*)hp)->procedureUseCount = 0;
                ((Struct_AIProcess_high*)(*(char**)&this->high))->unk44A = 0xffff;
            }
        }
        if (notFar && v15 && TESObjectREFR_IsFurniture_ffa40((char*)v15)) {
            if (!tgt) {
                ((MiddleHighProcessData*)(*(char**)&this->middleHigh))->occupiedFurniture = HandleOf((char*)v15);
                BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, (char**)&tgt);
            }
            BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, (char**)&tgt);
            if (tgt) {
                char* cell = (char*)a2->parentCell;
                if (!cell || !(*(unsigned char*)&((TESObjectCELL*)cell)->cellFlags & 1) || cell == (char*)tgt->parentCell) {
                    if (v190 == 3 || v190 == 7) {
                        if ((pkg->packData.packFlags & 2) && !*(char**)&((TESPackage*)pkg)->packTarg)
                            *(unsigned*)&((HighProcessData*)(*(char**)&this->high))->evaluatePackageTimer = 0;
                        if (a4)
                            this->AddToProcedureIndexRunning(a2, 1);
                    } else {
                        if (!*(unsigned short*)&((MiddleHighProcessData*)(*(char**)&this->middleHigh))->animActionSuccess) {
                            this->AddToProcedureIndexRunning(a2, 1);
                            this->arrestTarget = 0;
                            *(unsigned short*)&((MiddleHighProcessData*)(*(char**)&this->middleHigh))->animActionSuccess = 1;
                            goto label484;
                        }
                        this->AlignToFurnitureAndAddPostAnimSitSleep(a2);
                    }
                }
            }
            goto label294;
        }
        {
            bool moving = Actor_DidPathingFail((char*)a2);
            Actor_ClearPath(a2);
            if (moving) {
                unsigned f = pkg->packData.packFlags;
                if ((f & 2) || ((f & 4) && pkg->packData.packType == 6)) {
                    a3 = 1;
                    goto label274;
                }
            } else if (((v15 && (char*)v15->data.objectReference == *(char**)pXMarkerHeading) ||
                        (*(char**)&((TESPackage*)pkg)->packLoc && PackageLocation_GetLocType(*(char**)&((TESPackage*)pkg)->packLoc) == 3)) &&
                       !Actor_DidPathingFail((char*)a2) && !v190) {
                char* hp = (char*)this->high;
                if (!hp || !*(unsigned char*)&((HighProcessData*)hp)->forceRotate) {
                    if (v15)
                        Actor_RequestRotate_a5cc0(a2, v15->data.angle.z, ((Struct_14070ae70_fAIFurnitureDestinationRadius*)fHeadingMarkerAngleTolerance)->unk00 * kDegToRad);
                    else
                        Actor_RequestRotate_a5cc0(a2, ((Struct_14070ae70_pbuf2*)(((char* (*)(char*, float*))(*(const Actor_vtbl**)a2)->GetStartingAngle)((char*)a2, pbuf2)))->unk08, -1.0f);  // class: GUESS (confidence: medium) (read, not recorded)
                }
            }
            if (a4)
                this->AddToProcedureIndexRunning(a2, 1);
        }
    label274:
        if ((pkg->packData.packFlags & 2) && !TESPackage_GetOncePerDay((char*)pkg) && !*(char**)&((TESPackage*)pkg)->packTarg)
            *(unsigned*)&((HighProcessData*)(*(char**)&this->high))->evaluatePackageTimer = 0;
        if (TESPackage_GetOncePerDay((char*)pkg)) {
            char* p50 = (char*)&((TESPackage*)pkg)->packSched;
            if ((!p50 || !pkg->packSched.psData.duration) && pkg->packData.packType == 6)
                Actor_SetRunOnceExtraPackage(a2, (char*)pkg, (unsigned char)Calendar_GetDay(*(char**)Calendar_pInstance));
        }
        {
            char* ex = this->currentPackage.package ? (char*)&this->currentPackage : 0;
            char* proc = (char*)this->middleHigh;
            if (!((unsigned char*)&((MiddleHighProcessData*)proc)->aimingTarget)[1] && ex && (((Struct_14070ae70_ex*)ex)->unk24 & 0x200000)) {
                InventoryEntryData* o;
                InventoryEntryData* res;
                ((unsigned char*)&((MiddleHighProcessData*)proc)->aimingTarget)[1] = 1;
                o = this->GetCurrentWeapon(0);
                if (o) {
                    char* mgr = *(char**)ActorEquipManager_pInstance;
                    ActorEquipManager_UnequipItem(mgr, a2, (char*)o, BGSEquipSlot_GetRightHandSlot());
                }
                o = this->GetCurrentWeapon(1);
                if (o) {
                    char* mgr = *(char**)ActorEquipManager_pInstance;
                    ActorEquipManager_UnequipItem(mgr, a2, (char*)o, BGSEquipSlot_GetLeftHandSlot());
                }
                res = (InventoryEntryData*)AIProcess_GetBothHands(this);
                if (res)
                    ActorEquipManager_UnequipItem(*(char**)ActorEquipManager_pInstance, a2, (char*)res, 0);
            }
        }
    label294:
        if (!Actor_DidPathingFail((char*)a2) || !a3)
            goto label484;
        if (v249)
            goto label483;
        goto label422;
    }

    // not arrived
    if (!v249)
        goto label422;
    if (Actor_IsInSittingSleepingState(a2, 0))
        goto label51;
    if (furn && (((Struct_14070ae70_furn_v*)furn)->unk204 & 2))
        goto label483;
    if (v15 && TESObjectREFR_IsFurniture_ffa40((char*)v15)) {
        char* r;
        char* tmp;
        BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, (char**)&tgt);
        if (!tgt)
            goto label426;
        if (!((void* (*)(char*))(*(const TESObjectREFR_vtbl**)tgt)->Get3D2)((char*)tgt)) {
            furn = (char*)MemoryManager_Allocate_0b9f0(0x100);
            r = furn ? PathingRequest_ctor_e3260(furn) : 0;
            if (r)
                ObjAcquire(r);
            tmp = r;
            if (r)
                ObjAcquire(r);
            {
                float rad = ((Struct_14070ae70_fAIFurnitureDestinationRadius*)fAIFurnitureDestinationRadius)->unk00;
                TESForm* b = (TESForm*)TESPackage_GetLocationWorld((char*)pkg, a2);
                TESObjectCELL* t = (TESObjectCELL*)TESPackage_GetLocationCell((char*)pkg, a2);
                a2->BuildRequest(&tmp, &tgt->data.location.x, t, b, rad, 0);
            }
            if (tmp)
                ObjRelease(tmp);
            ((BSPathingRequest*)r)->goal.location.clientData = (((BSPathingRequest*)r)->goal.location.clientData & 0xfd) | 1;
            tmp = r;
            ObjAcquire(r);
            failed = !Actor_SetPathfindingGoal_a56b0(a2, &tmp);
            if (tmp)
                ObjRelease(tmp);
        } else {
            if (!((void* (*)(char*))(*(const TESObjectREFR_vtbl**)tgt)->Get3D2)((char*)tgt) || !AIProcess_CalculateFurnitureEntryPointandAnimation(this, (char*)a2))
                goto label426;
            ((MiddleHighProcessData*)(*(char**)&this->middleHigh))->occupiedFurniture = HandleOf((char*)v15);
            furn = (char*)MemoryManager_Allocate_0b9f0(0x100);
            r = furn ? PathingRequest_ctor_e3260(furn) : 0;
            if (r)
                ObjAcquire(r);
            tmp = r;
            if (r)
                ObjAcquire(r);
            {
                float rad = ((Struct_14070ae70_fAIFurnitureDestinationRadius*)fAIMarkerDestinationRadius)->unk00;
                char* b = TESPackage_GetLocationWorld((char*)pkg, a2);
                TESObjectCELL* t = (TESObjectCELL*)TESPackage_GetLocationCell((char*)pkg, a2);
                a2->BuildRequest(&tmp, &this->middleHigh->furniturePathPoint, t, (TESForm*)b, rad, 0);
            }
            if (tmp)
                ObjRelease(tmp);
            {
                float ang = ((Struct_14070ae70_fAIFurnitureDestinationRadius*)fFurnitureMarkerAngleTolerance)->unk00 * kDegToRad;
                float head = *(float*)&((MiddleHighProcessData*)(*(char**)&this->middleHigh))->currentFurnitureSubgraphID;
                ((BSPathingRequest*)r)->goal.location.clientData = (((BSPathingRequest*)r)->goal.location.clientData & 0xf7) | 4;
                ((BSPathingRequest*)r)->goal.targetPoint.x = head;
                ((BSPathingRequest*)r)->goal.targetAngleTolerance = ang;
            }
            ((BSPathingRequest*)r)->searchParameters.flags &= 0xfffe;
            ((BSPathingRequest*)r)->goal.location.clientData = (((BSPathingRequest*)r)->goal.location.clientData & 0xfd) | 1;
            tmp = r;
            ObjAcquire(r);
            failed = !Actor_SetPathfindingGoal_a56b0(a2, &tmp);
            if (tmp)
                ObjRelease(tmp);
        }
        ObjRelease(r);
        if (failed)
            goto label484;
        goto label422;
    }
    if (v190)
        goto label422;
    {
        float* p = alt ? TESPackage_GetSecondLocationCoord((char*)pkg, pbuf3, a2) : TESPackage_GetLocationCoord((char*)pkg, pbuf4, (char*)a2);
        float dest[3];
        PathingRequest* rq = 0;  // v191
        char* tmp;
        dest[0] = p[0];
        dest[1] = p[1];
        dest[2] = p[2];
        if ((a2->actorState1.lifeState & 0x1c0000) == 0 || (a2->actorState1.lifeState & 0x1c0000) == 0x140000) {
            furn = (char*)MemoryManager_Allocate_0b9f0(0x100);
            BSTSmartPointer_PathingRequest_assign((char**)&rq, furn ? PathingRequest_ctor_e3260(furn) : 0);
        } else if (v15->formFlags & 0x2000) {
            // flying actor: PathingRequestFly
            char* raw = (char*)MemoryManager_Allocate_0b9f0(0x128);
            PathingRequestFly* fr;
            furn = raw;
            fr = (PathingRequestFly*)(raw ? PathingRequestFly_ctor_f5230(raw) : 0);
            if (fr)
                ObjAcquire((char*)fr);
            fr->refHandle = *a2->GetHandle(hbuf);
            if (fr)
                ObjAcquire((char*)fr);
            rq = fr;
            if (fr)
                ObjRelease((char*)fr);
        } else {
            char* cur = 0;  // v198
            Actor_GetCurrentPathingRequest(a2, &cur);
            if (cur && ((int (*)(char*))(*(const BSPathingRequest_vtbl**)cur)->GetType)(cur) == PathingRequestFlyLand_GetClassType()) {  // class: GUESS (confidence: medium) (read, not recorded)
                if (cur)
                    ObjRelease(cur);
                goto label414;
            }
            {
                char* raw = (char*)MemoryManager_Allocate_0b9f0(0x148);
                PathingRequestFlyLand* fl;
                furn = raw;
                fl = (PathingRequestFlyLand*)(raw ? PathingRequestFlyLand_ctor_f6d00(raw) : 0);
                if (fl)
                    ObjAcquire((char*)fl);
                fl->refHandle = *a2->GetHandle(hbuf);
                if ((char*)v15->data.objectReference != *(char**)pXMarker) {
                    float head = v15->data.angle.z;
                    fl->goal.location.clientData = (fl->goal.location.clientData & 0xf7) | 4;
                    fl->goal.targetPoint.x = head;
                    *(unsigned int*)&fl->goal.targetAngleTolerance = 0;
                }
                fl->landingType = TESObjectREFR_IsDragonCrashMarker((char*)v15) ? 2 : 0;
                fl->landingRefHandle = *v15->GetHandle(hbuf + 1);
                ObjAcquire((char*)fl);
                rq = fl;
                ObjRelease((char*)fl);
            }
            if (cur)
                ObjRelease(cur);
        }
        // label379
        {
            char* t = TESPackage_GetLocationCell((char*)pkg, a2);
            if (alt) {
                if (!t && !TESPackage_GetLocationWorld((char*)pkg, a2))
                    goto label389;
                tmp = (char*)rq;
                if (rq)
                    ObjAcquire((char*)rq);
                {
                    TESForm* b = (TESForm*)TESPackage_GetSecondLocationWorld((char*)pkg, a2);
                    TESObjectCELL* c = (TESObjectCELL*)TESPackage_GetSecondLocationCell((char*)pkg, a2);
                    Actor_BuildRequest_a6330(a2, &tmp, dest, c, b, radius, 0);
                }
            } else {
                if (!t && !TESPackage_GetLocationWorld((char*)pkg, a2))
                    goto label389;
                tmp = (char*)rq;
                if (rq)
                    ObjAcquire((char*)rq);
                {
                    TESForm* b = (TESForm*)TESPackage_GetLocationWorld((char*)pkg, a2);
                    TESObjectCELL* c = (TESObjectCELL*)TESPackage_GetLocationCell((char*)pkg, a2);
                    Actor_BuildRequest_a6330(a2, &tmp, dest, c, b, radius, 0);
                }
            }
            if (tmp)
                ObjRelease(tmp);
        }
    label389:
        if (v15) {
            TESBoundObject* base = v15->data.objectReference;
            if (base) {
                float a;
                if ((char*)base == *(char**)pXMarkerHeading)
                    a = ((Struct_14070ae70_fAIFurnitureDestinationRadius*)fHeadingMarkerAngleTolerance)->unk00;
                else if (base->formType == 0x2f)
                    a = ((Struct_14070ae70_fAIFurnitureDestinationRadius*)fIdleMarkerAngleTolerance)->unk00;
                else
                    goto label401;
                {
                    unsigned char b83 = (rq->goal.location.clientData & 0xf7) | 4;
                    float head = v15->data.angle.z;
                    rq->goal.targetAngleTolerance = a * kDegToRad;
                    rq->goal.targetPoint.x = head;
                    rq->goal.location.clientData = b83;
                }
            }
        }
    label401:
        rq->goal.location.clientData = (rq->goal.location.clientData & 0xfe) | 2;
        {
            void* ex = AIProcess_GetActorPackage(this);
            if (ex && (((Struct_14070ae70_ex*)ex)->unk24 & 0x2000)) {
                Opaque_14070ae70_mp* mp = 0;
                a2->MakeMovementParametersRun((Opaque_1406a6750_outParams__p*)&mp);
                SetRefCountedFieldF8((char*)rq, (char**)&mp);
                if (mp)
                    ObjRelease((char*)mp);
            }
        }
        tmp = (char*)rq;
        if (rq)
            ObjAcquire((char*)rq);
        failed = !Actor_SetPathfindingGoal_a56b0(a2, &tmp);
        if (tmp)
            ObjRelease(tmp);
        if (!failed) {
            if (rq)
                ObjRelease((char*)rq);
            goto label422;
        }
    label414:
        if (rq)
            ObjRelease((char*)rq);
        goto label484;
    }

label422:
    if ((!TESPackage_GetLocationCell((char*)pkg, a2) && !TESPackage_GetLocationWorld((char*)pkg, a2)) ||
        (Actor_DidPathingFail((char*)a2) && !(*(unsigned char*)&pkg->packData.packFlags & 6)))
        goto label426;
    if (arrived) {
        if (a2->IsPathing())
            goto label484;
        goto label483;
    }
    if (v190)
        goto label480;
    {
        Actor* mk = 0;  // v195
        char* loc = *(char**)&((TESPackage*)pkg)->packLoc;
        if (loc) {
            char* r = PackageLocation_GetLocReference(loc);  // v224
            char* hr = 0;  // v199
            unsigned hh;
            if (r)
                RefAcquire(r);
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(AIProcess_GetGenericLocation((char*)this, &hh), &hr);
            if (!r) {
                if (!hr)
                    goto drop_refs;
                RefAcquire(hr);
                r = hr;
            }
            BSTPointer_Character_assign((char**)&mk, (((TESForm*)r)->formType == 0x3e) ? r : 0);
        drop_refs:
            sub_14017b620(&hr);
            sub_14017bca0(&r);
            if (mk && (!(mk->boolFlags & 2) || Actor_GetCommandState((char*)a2))) {
                float* mpos = &mk->data.location.x;
                char* proc = (char*)this->middleHigh;
                float dz = ((MiddleHighProcessData*)proc)->lastSeenPosition.z - mpos[2];
                float dy = ((MiddleHighProcessData*)proc)->lastSeenPosition.y - mpos[1];
                float dx = ((MiddleHighProcessData*)proc)->lastSeenPosition.x - mpos[0];
                float far2 = ((Struct_14070ae70_fAIFurnitureDestinationRadius*)fAIMoveDistanceToRecalcFollowPath)->unk00;
                if ((dx * dx + dy * dy) + dz * dz > far2 * far2 || (distSq > radius * radius && v249)) {
                    Struct_14070ae70_rr* rr = (Struct_14070ae70_rr*)NewRequest();
                    char* tmp;
                    if (rr)
                        ObjAcquire((char*)rr);
                    tmp = (char*)rr;
                    if (rr)
                        ObjAcquire((char*)rr);
                    {
                        TESObjectCELL* m60 = mk->parentCell;
                        a2->BuildRequest(&tmp, mpos, m60, (TESForm*)mk->GetWorldSpace(), radius, 0);
                    }
                    if (tmp)
                        ObjRelease(tmp);
                    rr->unk83 = (rr->unk83 & 0xfe) | 2;
                    tmp = (char*)rr;
                    ObjAcquire((char*)rr);
                    failed = !Actor_SetPathfindingGoal_a56b0(a2, &tmp);
                    if (tmp)
                        ObjRelease(tmp);
                    if (failed) {
                        ObjRelease((char*)rr);
                        ReleaseRefCountedHandle_8eb20((char**)&mk);
                        goto label484;
                    }
                    proc = (char*)this->middleHigh;
                    *(unsigned*)&((MiddleHighProcessData*)proc)->lastSeenPosition.x = ((unsigned*)mpos)[0];
                    *(unsigned*)&((MiddleHighProcessData*)proc)->lastSeenPosition.y = *(unsigned*)&((clib::NiPoint3*)mpos)->y;
                    *(unsigned*)&((MiddleHighProcessData*)proc)->lastSeenPosition.z = *(unsigned*)&((clib::NiPoint3*)mpos)->z;
                    ObjRelease((char*)rr);
                }
            }
        }
        // label463
        if (((char*)a2) == Player()) {
            if ((!v15 || !TESObjectREFR_IsFurniture_ffa40((char*)v15)) && Actor_IsInSittingSleepingState(a2, 0))
                a2->InitiateGetUpPackage();
        } else {
            void* ex = AIProcess_GetActorPackage(this);
            unsigned speed;
            if (ex && (((Struct_14070ae70_ex*)ex)->unk24 & 0x2000)) {
                unsigned char lo = ((Struct_14070ae70_ex*)ex)->unk2B;
                unsigned char pv = TESPackage_QMaxSpeed((char*)pkg);
                if (lo >= pv)
                    pv = lo;
                speed = ActorState_GetMoveModeForMaxSpeed(&static_cast<ActorState&>(*a2), pv);
            } else {
                speed = a5;
                if (a5 == 0xffffffff) {
                    char run = 0;
                    TESPackage* pr = this->currentPackage.package;
                    float r2;
                    if (pr)
                        run = pr->packData.packType == 0x15;
                    r2 = radius * radius;
                    speed = AIProcess_CalculateMoveMode(this, (char*)a2, distSq, r2, r2 * 4.0f, run, 1);
                }
            }
            this->SetActorsAnimation(a2, speed, 0);
            TESPackage_GetLocationCoord((char*)pkg, pbuf5, (char*)a2);
            if (v15)
                TESObjectREFR_IsFurniture_ffa40((char*)v15);
        }
        ReleaseRefCountedHandle_8eb20((char**)&mk);
    }
label480:
    if (!Actor_IsInSittingSleepingState(a2, 0))
        goto label484;
label51:
    a2->InitiateGetUpPackage();
    goto label484;

label426:
    AIProcess_SetProcedureIndexRunning(this, sub_140779d70(*(unsigned*)&((TESPackage*)pkg)->procedureType) - 1);
    goto label484;

label45:
    if (!a4)
        goto label484;
    goto label483;

done_unconditional:
    AIProcess_AddToProcedureIndexRunning(this, a2, 1);
    if (!v190)
        this->ClearFurniture(a2);
    goto label484;

label483:
    AIProcess_AddToProcedureIndexRunning(this, a2, 1);
label484:
    if (tgt)
        RefRelease((char*)tgt);
    if (h204)
        RefRelease(h204);
    if (h200)
        RefRelease((char*)h200);
    if (v15)
        RefRelease((char*)v15);
}
