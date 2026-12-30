// CombatBehaviorLandNearby: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorLandNearby.h
#include "types/CombatBehaviorLandNearby.h"
#include "types/TESWorldSpace.h"
#include <stddef.h>
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Actor.h"
#include "global_names.h"  // global names
namespace {
struct Struct_1408ab900_threadState;
}
namespace {
// Struct_1408ab900_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ab900_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408ab900_threadState* unk20;  // 20
};
static_assert(sizeof(Struct_1408ab900_unk158) == 0x28, "Struct_1408ab900_unk158 layout");
}
namespace {
// Struct_1408ab900_pathRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ab900_pathRef {
    unsigned char _pad_0[0x10];
    float maxDistance;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ab900_pathRef) == 0x14, "Struct_1408ab900_pathRef layout");
}
struct Pathing;
struct ProcessLists;
namespace {
struct Struct_1408ab900_mgr;
}
// Opaque_1408ab900_gRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ab900_gRef;
namespace {
// Struct_1408ab900_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ab900_item {
    unsigned char _pad_0[0x54];
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
    float posZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ab900_item) == 0x60, "Struct_1408ab900_item layout");
}
namespace {
// Struct_1408ab900_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ab900_mgr {
    unsigned char _pad_0[0x158];
    Struct_1408ab900_unk158* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ab900_mgr) == 0x160, "Struct_1408ab900_mgr layout");
}
namespace {
// Struct_1408ab900_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ab900_tls {
    unsigned char _pad_0[0x6A0];
    Struct_1408ab900_mgr* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408ab900_tls) == 0x6A8, "Struct_1408ab900_tls layout");
}
namespace {
// Struct_1408ab900_threadState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ab900_threadState {
    unsigned char _pad_0[0x28];
    unsigned int targetHandle;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* targetRef;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408ab900_threadState) == 0xD8, "Struct_1408ab900_threadState layout");
}
extern "C" unsigned int _tls_index;
extern "C" ProcessLists* DAT_14219e570;
extern "C" Pathing* DAT_1431df208;
extern "C" char* DAT_143230778;
extern "C" unsigned int DAT_143255340;
extern "C" unsigned int DAT_143255344;
extern "C" void* vtbl_141868408;
extern "C" void* vtbl_141868420;
namespace {
struct Self;
struct T {
    float x;
    float y;
    float z;
    char pad[0x24];
};
struct Loc;
}
struct TESObjectREFR;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char* TESObjectREFR_GetSpace(char* s);  // 1402f3d30
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, Actor* key);  // 1404d71a0
extern "C" unsigned char Actor_GetInjured(char* self);  // 140673c80
extern "C" float Actor_GetBoundRadius(void* self);  // 140685900
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" volatile long** BSTSmartPointer_CombatPath_Set(volatile long** slot, volatile long* newObj);  // 140887e20
extern "C" void BSTSmallArray_Push_aec00(void* arr, void* ref);  // 1408aec00
extern "C" void ProcessLists_CollectRefsAboveBoundRadius(void* mgr, void* arr);  // 1408aef80
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" long long CombatPath_AddPathRecord(char* self, unsigned* record);  // 1408d9320
extern "C" void* CombatPathUtilities_CreateLandingPath(void* self, float* pos, float a3, float a4, int a5, int a6);  // 1408eda70
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" bool BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b75a0(Loc* loc, void* ctx);  // 1411b75a0
// 1411b75a0
namespace {

struct RefGuard {
    char* ref;
    char* ptr;
    __forceinline RefGuard() : ref(nullptr), ptr(nullptr) {}
    __forceinline ~RefGuard() {
        if (ref) {
            char* base = ref + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned int handle;
    char* ptr;
};

struct SmallPtrArray {
    int cap;
    int pad0;
    union {
        char** heap;
        char* inline_buf[128];
    };
    unsigned int size;
    char pad1[12];

    __forceinline SmallPtrArray() : cap(0x80000000) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~SmallPtrArray() {
        if (cap >= 0) {
            if (heap) {
                BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
                size = 0;
            }
        }
        BSTArrayBase_dtor_e0ca0();
    }
    __forceinline char** data() {
        return (cap < 0) ? inline_buf : heap;
    }
};

struct LocObj {
    T data;
    __forceinline LocObj(char* key) {
        Pathing_MakePathingLocation_d71a0((Self*)Pathing_pInstance, &data, (Actor*)key);
    }
    __forceinline ~LocObj() {
        BSPathingLocation_dtor_b6ab0(&data);
    }
};

struct FilterBase {
    void* vtbl;
    __forceinline FilterBase() : vtbl(&vtbl_141868408) {}
    __forceinline ~FilterBase() {
        vtbl = &vtbl_141868408;
    }
};

struct FilterCheckDeltaZ : FilterBase {
    unsigned int unk8;
    unsigned int unkC;
    __forceinline FilterCheckDeltaZ() {
        vtbl = &vtbl_141868420;
        unk8 = 0x7F7FFFFF;
        unkC = 0x7F7FFFFF;
    }
};

#pragma pack(push, 4)  // retail writes the qword fields at 4-byte aligned offsets
struct ObstacleData {
    float x;
    float y;
    float z;
    uint64_t zero0;
    uint32_t zero1;
    float radius;
    uint64_t magic;
};
#pragma pack(pop)
static_assert(sizeof(ObstacleData) == 0x24, "retail layout");
static_assert(offsetof(ObstacleData, zero0) == 0xc && offsetof(ObstacleData, magic) == 0x1c, "retail layout");

struct PosWithExtra {
    float x;
    float y;
    float z;
    float pad;
    char* extra;
};

}

// sub_1408ab900  name: CombatBehaviorLandNearby::Enter  // src: LE_MAP (?Enter@CombatBehaviorLandNearby@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408ab900: updates or builds the navigation/location obstacle data on pathRef for the current thread's target cell/actor
void CombatBehaviorLandNearby::Enter() {
    SKD_FN(1408ab900);
    volatile long** pathRef /* src: GUESS (medium) */ = (volatile long**)this;
    Struct_1408ab900_tls* tls = (Struct_1408ab900_tls*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_1408ab900_mgr* mgr = tls->currentThread;
    Struct_1408ab900_threadState* threadState = (mgr->controller)->unk20;  // src: GUESS (medium) thread state block

    char* targetRef = nullptr;  // src: GUESS (medium) current target object
    unsigned int targetHandle = 0;  // src: GUESS (medium) handle to the target
    if (threadState->useActorPointers != 0) {
        targetRef = (char*)threadState->targetRef;
        targetHandle = 0;
    } else {
        targetHandle = threadState->targetHandle;
        targetRef = nullptr;
    }

    HandlePair hp;
    hp.handle = targetHandle;
    hp.ptr = targetRef;

    RefGuard guard;
    if (targetHandle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &guard.ref);
        targetRef = guard.ref;
    }
    guard.ptr = targetRef;

    if (unsigned_int_CombatBehaviorTrackedFlightAction_CombatBehaviorLand_uiActiveCount <= 1 && unsigned_CombatBehaviorGroundAttack_uiActiveCount <= 1) {
        if (Actor_GetInjured(targetRef)) {
            Actor* sharedRef = (Actor*)g_pPlayer;  // src: GUESS (low) shared global ref [retyped sharedRef -> Actor: GUESS (confidence: medium), read off the code]
            int navFlag = ((Actor*)targetRef)->IsMountedBy(sharedRef) ? 3 : 0;  // src: GUESS (low) nav filter flag
            unsigned int posBuf[6];
            unsigned int* pos = ((TESObjectREFR*)sharedRef)->GetWorldLocation(posBuf);  // src: GUESS (low) position buffer
            float maxDist = ((Struct_1408ab900_pathRef*)pathRef)->maxDistance;  // src: GUESS (medium) search radius
            volatile long* newRes = (volatile long*)CombatPathUtilities_CreateLandingPath(targetRef, (float*)pos, 0.0f, maxDist, navFlag, 3);  // src: GUESS (medium) new location result
            volatile long* oldRes = *pathRef;  // src: GUESS (medium) previous location result
            if (oldRes != newRes) {
                if (newRes) {
                    _InterlockedIncrement(newRes + 2);
                    targetRef = guard.ptr;
                }
                *pathRef = newRes;
                if (oldRes) {
                    if (_InterlockedExchangeAdd(oldRes + 2, -1) == 1) {
                        ((NiRefObject*)oldRes)->DeleteThis();
                    }
                    targetRef = guard.ptr;
                }
            }
        } else {
            LocObj loc(targetRef);
            FilterCheckDeltaZ filter;
            if (BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b75a0((Loc*)&loc.data, &filter)) {
                Actor* sharedRef = (Actor*)g_pPlayer;  // src: GUESS (low) shared global ref
                TESWorldSpace* ext = (TESWorldSpace*)TESObjectREFR_GetSpace(targetRef);  // src: GUESS (confidence: medium) (read off the code: ext -> TESWorldSpace)
                PosWithExtra pwe;
                pwe.x = loc.data.x;
                pwe.y = loc.data.y;
                pwe.z = loc.data.z;
                pwe.extra = (char*)ext;
                int navFlag = ((Actor*)targetRef)->IsMountedBy(sharedRef) ? 3 : 0;  // src: GUESS (low) nav filter flag
                float maxDist = ((Struct_1408ab900_pathRef*)pathRef)->maxDistance;  // src: GUESS (medium) search radius
                volatile long* newRes = (volatile long*)CombatPathUtilities_CreateLandingPath(targetRef, &pwe.x, 0.0f, maxDist, navFlag, 3);  // src: GUESS (medium) new location result
                BSTSmartPointer_CombatPath_Set(pathRef, newRes);
            }
        }
    }

    if (*pathRef) {
        float baseRadius = Actor_GetBoundRadius(targetRef);  // src: GUESS (medium) radius of the target
        SmallPtrArray arr;
        ProcessLists_CollectRefsAboveBoundRadius(ProcessLists_pInstance, &arr.cap);

        char* sharedRef = g_pPlayer;  // src: GUESS (low) shared global ref
        Opaque_1408ab900_gRef* gRef = (Opaque_1408ab900_gRef*)sharedRef;  // src: GUESS (low) ref passed to the collection call
        if (sharedRef) {
            _InterlockedIncrement((volatile long*)(sharedRef + 0x28));
            targetRef = guard.ptr;
        }
        gRef = (Opaque_1408ab900_gRef*)sharedRef;
        BSTSmallArray_Push_aec00(&arr.cap, &gRef);

        unsigned int idx = 0;
        unsigned int count = arr.size;
        if (count) {
            do {
                char** base = arr.data();
                if (base[idx] != targetRef) {
                    Struct_1408ab900_item* item = (Struct_1408ab900_item*)arr.data()[idx];  // src: GUESS (medium) nearby obstacle object
                    float itemRadius = Actor_GetBoundRadius(arr.data()[idx]);  // src: GUESS (medium) obstacle radius
                    ObstacleData obs;
                    obs.x = item->posX;
                    obs.y = item->posY;
                    obs.z = item->posZ;
                    obs.zero0 = 0;
                    obs.zero1 = 0;
                    obs.radius = itemRadius + baseRadius;
                    obs.magic = 0x447A0000ULL;
                    CombatPath_AddPathRecord((char*)*pathRef, (unsigned int*)&obs);
                    count = arr.size;
                }
                ++idx;
            } while (idx < count);
        }
        CombatPath_Start((long long*)*pathRef);
    } else {
        Struct_1408ab900_mgr* mgr2 = tls->currentThread;
        CombatBehaviorThread_SetStatus((char*)mgr2, (char*)1);
        CombatBehaviorThread_Ascend((char*)mgr2);
    }
}
