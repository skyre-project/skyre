// name: `anonymous namespace'::BuildTeleportDoorsA::operator()  // src: FO4_PDB (??RBuildTeleportDoorsA@?A0x08178118@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$NiPointer@VTESObjectREFR@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.7)
// sub_1402d3190 -- proximity-query visitor: `q` carries up to two reference points with radii
// (FLT_MAX = unused), a user predicate (+0x30/+0x38), an output "best" slot and a candidate list.
// Skips objects outside the radii (squared distance to point A, or sub_1402d47d0 vs point B);
// if the predicate accepts the object set q->found and return 0; otherwise, for owner-type 0x1d
// objects other than DAT_1431df298 either record a candidate (sub_1402cdac0) when no best exists,
// or update the nearest-so-far result (distance/position) and return 1.
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402d3190_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d3190_ref {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d3190_ref) == 0x2C, "Struct_1402d3190_ref layout");
}

namespace {
struct Struct_1402d3190_heldRef;
}

// Opaque_1402d3190_handle: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402d3190_handle;

namespace {
// Struct_1402d3190_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d3190_heldRef {
    unsigned char _pad_0[0x40];
    char* baseObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xC];
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
    float posZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d3190_heldRef) == 0x60, "Struct_1402d3190_heldRef layout");
}

namespace {
// Struct_1402d3190_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d3190_refPtr {
    Struct_1402d3190_heldRef* ref;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d3190_refPtr) == 0x8, "Struct_1402d3190_refPtr layout");
}

struct Q {
    float* pa;                           // +0x00
    float* pb;                           // +0x08
    float ra, rb;                        // +0x10, +0x14
    float* outDist;                      // +0x18
    void* best;                          // +0x20
    float* outPos;                       // +0x28
    char (*pred)(void* obj, void* arg);  // +0x30
    void* predArg;                       // +0x38
    char found;                          // +0x40
};
struct QFull : Q {
    void* arr;                          // +0x48 (retail: mov rcx,[rbx+0x48])
    void** listHead;                    // +0x50 (retail: mov rax,[rbx+0x50])
};
static_assert(__builtin_offsetof(QFull, arr) == 0x48, "QFull layout");
struct Link {
    Link* next;
    void* pad;
    void* val;
};
extern "C" void* TESObjectREFR_GetTeleport(void* obj);  // 140301090
extern "C" void* DoorTeleportData_GetTeleportWorldSpace(void* h);  // 140191a00
extern "C" char* DoorTeleportData_GetTeleportCell(void* h);  // 1401918a0
extern "C" float* DoorTeleportData_GetTeleportPosition(void* h);  // 140191880
extern "C" int CompareDistanceToRadius(const float* a, const float* b, float radius);  // 1402d47d0: retail passes xmm2 = q->rb (dropped until 2026-11-12)
extern "C" float TESObjectREFR_GetDistanceFromPoint(void* obj, const float* p);  // 1402f40a0
extern "C" void BSTArray_Add(void* arr, void* r);  // 1402cdac0
extern "C" char* DAT_1431df298;

extern "C" const float DAT_1417ed6a8;  // FLT_MAX

extern "C" int sub_1402d3190(QFull* query /* src: GUESS (medium) */, Struct_1402d3190_refPtr* refPtr /* src: GUESS (medium) */) {
    Struct_1402d3190_heldRef* refr = refPtr->ref;  // src: GUESS (medium)
    int result = 1;  // src: GUESS (medium)
    if (refr == 0) return 1;
    do {
        float floatMax = kFloat_Max;  // src: GUESS (high)
        float radiusA = query->ra;  // src: GUESS (medium)
        if (radiusA != floatMax) {
            const float* pointA = query->pa;  // src: GUESS (medium)
            float dy = refr->posY - pointA[1];
            float dz = refr->posZ - pointA[2];
            float dx = refr->posX - pointA[0];
            if (radiusA * radiusA <= dy * dy + dx * dx + dz * dz) break;
        }
        if (query->rb != floatMax) {
            bool samePoints = false;  // src: GUESS (medium)
            if (radiusA == query->rb) {
                const float* pointB = query->pb;  // src: GUESS (low)
                const float* pointA2 = query->pa;  // src: GUESS (low)
                if (pointB[0] == pointA2[0] && pointB[1] == pointA2[1] && pointB[2] == pointA2[2]) samePoints = true;
            }
            if (!samePoints) {
                if (CompareDistanceToRadius(&refr->posX, query->pb, query->rb) >= 0) break;
            }
        }
        if (query->pred(refr, query->predArg) != 0) {
            query->found = 1;
            result = 0;
            break;
        }
        char* owner = refPtr->ref->baseObject;  // src: GUESS (low)
        if (owner[0x1a] == 0x1d && owner != pJailMarker) {
            Opaque_1402d3190_handle* handle = (Opaque_1402d3190_handle*)TESObjectREFR_GetTeleport(refPtr->ref);  // src: GUESS (medium)
            if (handle != 0) {
                TESWorldSpace* bestRef = (TESWorldSpace*)DoorTeleportData_GetTeleportWorldSpace(handle);  // src: GUESS (medium)
                TESObjectCELL* candidate = (TESObjectCELL*)DoorTeleportData_GetTeleportCell(handle);  // src: GUESS (medium) [retyped candidate -> TESObjectCELL: GUESS (confidence: medium), read off the code]
                if (candidate != 0 && ((unsigned char)candidate->cellFlags & 1) == 0) candidate = 0;
                if (bestRef == 0) {
                    if (candidate != 0) {
                        Link* node = *(Link**)query->listHead;  // src: GUESS (medium)
                        while (node != 0 && node->val != candidate) node = node->next;
                        if (node == 0) {
                            Struct_1402d3190_ref* ref = (Struct_1402d3190_ref*)refPtr->ref;  // src: GUESS (medium)
                            if (ref != 0) _InterlockedIncrement((volatile long*)&ref->refCount);
                            Struct_1402d3190_heldRef* heldRef = (Struct_1402d3190_heldRef*)ref;  // src: GUESS (medium)
                            BSTArray_Add(query->arr, &heldRef);
                        }
                    }
                } else {
                    float distA = floatMax;  // src: GUESS (medium)
                    float radiusA2 = query->ra;  // src: GUESS (medium)
                    if (radiusA2 != floatMax) {
                        float tA = TESObjectREFR_GetDistanceFromPoint(refPtr->ref, query->pa);  // src: GUESS (low)
                        distA = radiusA2 - tA;
                        if (floatMax <= distA) distA = floatMax;
                    }
                    float radiusB = query->rb;  // src: GUESS (medium)
                    float distB = distA;  // src: GUESS (medium)
                    if (radiusB != floatMax && radiusB != radiusA2) {
                        float tB = TESObjectREFR_GetDistanceFromPoint(refPtr->ref, query->pb);  // src: GUESS (low)
                        distB = radiusB - tB;
                        if (distA <= distB) distB = distA;
                    }
                    if (query->best == 0 || *query->outDist < distB) {
                        *query->outDist = distB;
                        float* pos = DoorTeleportData_GetTeleportPosition(handle);  // src: GUESS (medium)
                        float* outPos = query->outPos;  // src: GUESS (medium)
                        outPos[0] = pos[0];
                        outPos[1] = pos[1];
                        outPos[2] = pos[2];
                        query->best = bestRef;
                    }
                }
            }
        }
    } while (0);
    return result;
}
