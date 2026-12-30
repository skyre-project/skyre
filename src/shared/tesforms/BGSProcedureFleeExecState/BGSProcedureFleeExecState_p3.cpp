// BGSProcedureFleeExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureFleeExecState.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureFleeExecState.cpp.
#include "types/BGSProcedureFleeExecState.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "ref_release.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <stddef.h>
#include "types/BSHandleRefObject.h"
#include "types/TESObjectMISC.h"
#include "types/Actor.h"
#include "types/TESKey.h"
#include "types/NiRefObject.h"
#include <string.h>
#include <math.h>
#include <new>
#include "types/Pathing.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
extern "C" char DAT_14331c458[];
struct Pathing;
// Opaque_14068be80_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068be80_extra;
// Opaque_14046c110_refNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046c110_refNode;
namespace {
// Struct_14046c110_lockData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046c110_lockData {
    unsigned char _pad_0[0x8];
    void* lockKey;                        // 08  src: GUESS (low)
    unsigned char flags;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
}
extern "C" bool TESObjectREFR_GetInterior(char* s);
extern "C" void TESObjectREFR_GetTeleport(char* a);
extern "C" unsigned char Actor_HasObjects(Actor* self, TESKey* key, unsigned reqCount, unsigned flagsB, unsigned slot, Opaque_14068be80_extra* extra);
extern "C" void Pathing_MakePathingLocation_d71a0(void* self, void* out, Actor* key);
extern "C" void Pathing_MakePathingLocation_d7630(void* self, void* out, void* key);
extern "C" bool BSPathing_CanCreatePath(long long self, float* a2, float* a3, long long a4);
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);
extern "C" void ResolveHandleToBaseRef(void* self, void* v);
extern "C" char* DAT_1431df298;
extern "C" char* DAT_1431ec7c0;
extern "C" Pathing* DAT_1431df208;
extern "C" char* DAT_1431ec7b0;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Vec3Pad {
    float x, y, z, pad;
    unsigned long long w;
};
}
#pragma comment(linker, "/alternatename:alt_140301090=sub_140301090")
namespace {
// Struct_14046b300_handleObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14046b300_handleObj {
    unsigned char _pad_0[0x8];
    unsigned char handleRefCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14046b300_handleObj) == 0x10, "Struct_14046b300_handleObj layout");
}
namespace {
// Struct_14046b300_outPos: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14046b300_outPos {
    unsigned char _pad_0[0x8];
    unsigned int z;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14046b300_outPos) == 0xC, "Struct_14046b300_outPos layout");
}
struct TESDataHandler;
namespace {
// Struct_14046b300_otherRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046b300_otherRef {
    unsigned char _pad_0[0x54];
    float x;                        // 54  src: GUESS (medium)
    float y;                        // 58  src: GUESS (medium)
    float z;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14046b300_otherRef) == 0x60, "Struct_14046b300_otherRef layout");
}
namespace {
// Struct_14046b300_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSProcedureFleeExecState at the same offsets
struct Struct_14046b300_self {
    unsigned char _pad_0[0x8];
    void* location;  // 08
    unsigned char _pad_10[0x10];
    unsigned int fleePoint;                 // 20
    unsigned int fleePointY;                 // 24
    unsigned int fleePointZ;                 // 28
    unsigned char _pad_2C[0x34];
    unsigned int teleportDoorHandle;  // 60
    unsigned char _pad_64[0x5];
    unsigned char isExterior;  // 69  src: GUESS (low)
    unsigned char _pad_6A[0x6];
};
static_assert(sizeof(Struct_14046b300_self) == 0x70, "Struct_14046b300_self layout");
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(
    void* a1,
    void* a2,
    float* a3,
    float a4,
    float* a5,
    float a6,
    char (*a7)(char*, char*),
    char* a8);
extern "C" void NiPoint3_Unitize(float* vec);
extern "C" bool TESObjectREFR_GetRefPersists(char* a);
extern "C" void* TESObjectREFR_GetLinkedDoorTeleportPosition(char* s);
extern "C" char BGSProcedureFleeExecState_EvaluateReferenceforTeleportDoor(char* a1, char* a2);
extern "C" float DAT_141835a28;
extern "C" float DAT_141b5bf54;
extern "C" float DAT_1420a5e10;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned int DAT_14219e55c;
namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};
}

// sub_14046c110  name: BGSProcedureFleeExecState::EvaluateReferenceforTeleportDoor  // src: FO4_PDB (order: between 14046acf0 and 14046d050; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 621, here 587)
// static
char BGSProcedureFleeExecState::EvaluateReferenceforTeleportDoor(TESObjectREFR* self, Actor* targetRef /* src: GUESS (medium) */) {
    SKD_FN(14046c110);
    TESObjectREFR* const self_ = self;
    if (!self) return 0;
    if (self_->formFlags & 0x4820) return 0;
    int lockGranted = 0;  // out-param for the lock-check call (src: GUESS (low))
    if (!targetRef || ((char*)self_->data.objectReference) == pJailMarker) return 0;
    if (!((char* (*)(char*))TESObjectREFR_GetTeleport)((char*)self)) return 0;
    float maxDist = (pcombatActor && TESObjectREFR_GetInterior(pcombatActor)) ? 128.0f : 800.0f;  // src: GUESS (medium)
    float distToTarget = self_->GetDistanceSqFromReference(targetRef, 0, 0);  // src: GUESS (medium)
    float distToCached = self_->GetDistanceSqFromReference((TESObjectREFR*)pcombatActor, 0, 0);  // src: GUESS (medium)
    if (distToCached <= maxDist * maxDist && distToCached <= distToTarget) return 0;
    Struct_14046c110_lockData* lockData = (Struct_14046c110_lockData*)self_->GetLock();  // src: GUESS (high) (GetLock)
    if (lockData) {
        if (lockData->flags & 1) {
            if (!self_->IsAnOwner((long long*)targetRef, 1, 0)) {
                TESObjectMISC* lockKey = (TESObjectMISC*)lockData->lockKey;  // src: GUESS (low)
                if (!lockKey || !Actor_HasObjects(targetRef, (TESKey*)lockKey, 0, 1, 0, (Opaque_14068be80_extra*)&lockGranted))
                    return 0;
            }
        }
    }
    char pathA[80];  // src: GUESS (low)
    char pathB[48];  // src: GUESS (low)
    Pathing_MakePathingLocation_d71a0(Pathing_pInstance, pathA, targetRef);
    Opaque_14046c110_refNode* refNode = (Opaque_14046c110_refNode*)((char* (*)(char*))TESObjectREFR_GetTeleport)((char*)self);  // src: GUESS (low)
    Vec3Pad defaultPos;  // src: GUESS (medium)
    defaultPos.x = (*(float*)&NiPoint3_ZERO);
    defaultPos.y = g_HighProcessData_ctor_float;
    defaultPos.z = g_HighProcessData_ctor_float_2;
    defaultPos.w = 0;
    ResolveHandleToBaseRef(refNode, &defaultPos);
    Pathing_MakePathingLocation_d7630(Pathing_pInstance, pathB, &defaultPos);
    char result;  // src: GUESS (medium)
    if (BSPathing_CanCreatePath((long long)Pathing_pInstance, (float*)pathA, (float*)pathB, 0)) {
        TESObjectREFR* prevCached = (TESObjectREFR*)spstaticTeleportDoor;  // src: GUESS (medium)
        if (spstaticTeleportDoor != (char*)self) {
            _InterlockedIncrement((volatile long*)&self_->_refCount);
            spstaticTeleportDoor = (char*)self;
            if (prevCached) {
                BSHandleRefObject* prevCountBase = &static_cast<BSHandleRefObject&>(*prevCached);  // src: GUESS (low)
                if (((_InterlockedExchangeAdd((volatile long*)&prevCountBase->_refCount, -1) - 1) & 0x3FF) == 0)
                    ((NiRefObject*)prevCountBase)->DeleteThis();
            }
        }
        result = 1;
    } else {
        result = 0;
    }
    BSPathingLocation_dtor_b6ab0(pathB);
    BSPathingLocation_dtor_b6ab0(pathA);
    return result;
}

// sub_14046b300  name: BGSProcedureFleeExecState::CalculateFleePointExterior  // src: FO4_PDB (order: between 14046acf0 and 14046bb40; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 996, here 837)
// sub_14046b300: computes target position into out (NiPoint3) and caches it at self+0x20
float* BGSProcedureFleeExecState::CalculateFleePointExterior(float* outPos /* src: GUESS (high) */, TESObjectREFR* srcRef /* src: GUESS (medium) */, void* otherRef__p, bool allowSnap /* src: GUESS (low) */) {
    SKD_FN(14046b300);
    Struct_14046b300_self* self /* src: GUESS (medium) */ = (Struct_14046b300_self*)this;
    Struct_14046b300_otherRef* otherRef /* src: GUESS (medium) */ = (Struct_14046b300_otherRef*)otherRef__p;
    *(uint64_t*)outPos = 0;
    ((Struct_14046b300_outPos*)outPos)->z = 0;

    if (self->isExterior != 0) {
        pcombatActor = (char*)otherRef;
        if (allowSnap && TESObjectREFR_GetRefPersists((char*)srcRef)) {
            float searchRadius = kFloat_4000;  // src: GUESS (low)
            float* refPos = (float*)&srcRef->data.location;  // src: GUESS (medium)
            TESDataHandler_EnumReferencesCloseToPoint(
                g_pTESDataHandler,
                srcRef->parentCell,
                refPos,
                searchRadius,
                refPos,
                searchRadius,
                BGSProcedureFleeExecState_EvaluateReferenceforTeleportDoor,
                (char*)srcRef);
        }
        TESObjectREFR* targetRef = (TESObjectREFR*)spstaticTeleportDoor;  // src: GUESS (medium)
        pcombatActor = nullptr;
        if (targetRef) {
            unsigned int targetHandle;  // src: GUESS (medium)
            if ((targetRef->_refCount & 0x3FF) != 0) {
                unsigned int handleTmp;  // src: GUESS (low)
                CreateRefHandle(&handleTmp, targetRef);
                targetHandle = handleTmp;
            } else {
                targetHandle = BSUntypedPointerHandle_16_10_hNull;
            }
            self->teleportDoorHandle = targetHandle;

            uint32_t* srcPos = (uint32_t*)TESObjectREFR_GetLinkedDoorTeleportPosition(spstaticTeleportDoor);  // src: GUESS (medium)
            *(uint32_t*)&outPos[0] = srcPos[0];
            *(uint32_t*)&outPos[1] = srcPos[1];
            *(uint32_t*)&outPos[2] = srcPos[2];

            TESObjectREFR* heldRef = (TESObjectREFR*)spstaticTeleportDoor;  // src: GUESS (medium)
            if (heldRef) {
                spstaticTeleportDoor = nullptr;
                Struct_14046b300_handleObj* handleObj = (Struct_14046b300_handleObj*)&static_cast<BSHandleRefObject&>(*heldRef);  // src: GUESS (medium)
                if ((_InterlockedDecrement((volatile long*)&handleObj->handleRefCount) & 0x3FF) == 0) {
                    ((NiRefObject*)handleObj)->DeleteThis();
                }
            }
        } else if (otherRef) {
            NiPoint3 dirA;  // src: GUESS (low)
            dirA.x = srcRef->data.location.x - otherRef->x;
            float scaleA = fFleeDistanceExterior;  // src: GUESS (low)
            dirA.y = srcRef->data.location.y - otherRef->y;
            dirA.z = srcRef->data.location.z - otherRef->z;
            NiPoint3_Unitize(&dirA.x);

            float probeX = dirA.x * scaleA + srcRef->data.location.x;  // src: GUESS (low)
            float probeY = dirA.y * scaleA + srcRef->data.location.y;  // src: GUESS (low)
            float probeZ = dirA.z * scaleA + srcRef->data.location.z;  // src: GUESS (low)
            outPos[0] = probeX;
            dirA.x = probeX;
            outPos[1] = probeY;
            dirA.y = probeY;
            outPos[2] = probeZ;
            TESObjectCELL* cellA = (TESObjectCELL*)(*(void**)&srcRef->parentCell);  // src: GUESS (medium)
            Pathing* navMesh = Pathing_pInstance;  // src: GUESS (low)
            dirA.z = probeZ;
            TESWorldSpace* worldA = srcRef->GetWorldSpace();  // src: GUESS (medium)
            float checkRadius = kFloat_200;  // src: GUESS (medium)
            navMesh->FindPointOnNavMesh(worldA, cellA, &dirA.x, checkRadius, outPos);  // src: GUESS (low)

            if (dirA.x == outPos[0] && dirA.y == outPos[1] && dirA.z == outPos[2]) {
                NiPoint3 dirB;  // src: GUESS (low)
                dirB.x = otherRef->x - srcRef->data.location.x;
                float scaleB = fFleeDistanceExterior;  // src: GUESS (low)
                dirB.y = otherRef->y - srcRef->data.location.y;
                dirB.z = otherRef->z - srcRef->data.location.z;
                NiPoint3_Unitize(&dirB.x);

                TESObjectCELL* cellB = (TESObjectCELL*)(*(void**)&srcRef->parentCell);  // src: GUESS (low)
                float probeBX = dirB.x * scaleB + srcRef->data.location.x;  // src: GUESS (low)
                float probeBY = dirB.y * scaleB + srcRef->data.location.y;  // src: GUESS (low)
                float probeBZ = dirB.z * scaleB + srcRef->data.location.z;  // src: GUESS (low)
                outPos[0] = probeBX;
                dirB.x = probeBX;
                outPos[1] = probeBY;
                dirB.y = probeBY;
                outPos[2] = probeBZ;
                Pathing* navMeshB = Pathing_pInstance;  // src: GUESS (low)
                dirB.z = probeBZ;
                TESWorldSpace* worldB = srcRef->GetWorldSpace();  // src: GUESS (low)
                navMeshB->FindPointOnNavMesh(worldB, cellB, &dirB.x, checkRadius, outPos);  // src: GUESS (low)
            }
        }
    } else {
        void* owner = self->location;  // src: GUESS (medium)
        uint32_t* ownerPos = (*(uint32_t* (**)(void*))(*(uintptr_t*)owner + 0x38))(owner);  // src: GUESS (medium)
        *(uint32_t*)&outPos[0] = ownerPos[0];
        *(uint32_t*)&outPos[1] = ownerPos[1];
        *(uint32_t*)&outPos[2] = ownerPos[2];
    }

    self->fleePoint = *(uint32_t*)&outPos[0];
    self->fleePointY = *(uint32_t*)&outPos[1];
    self->fleePointZ = *(uint32_t*)&outPos[2];
    return outPos;  // src: GUESS (low)
}
