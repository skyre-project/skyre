// name: BuildTargetLockList  // src: GUESS (confidence: medium) (fills the list of actors around the player within fTargetLockXYRange, sorted by distance, that CycleTargetActorHandle steps through)
// sub_1407643d0: collects and filters target lock actor handles around the player/current target
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "ni_point_copy.h"

namespace {
// Struct_1407643d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407643d0_p {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407643d0_p) == 0x60, "Struct_1407643d0_p layout");
}

namespace {
// Struct_1407643d0_tPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407643d0_tPtr {
    unsigned char _pad_0[0x104];
    unsigned int currentCombatTarget;  // 104  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1407643d0_tPtr) == 0x108, "Struct_1407643d0_tPtr layout");
}
struct ProcessLists;

namespace {
struct ScrapArray {
    void* allocator;
    char** data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}

extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool Actor_GetMount(char* self, char** out);  // 1406d32c0
extern "C" unsigned int BinarySearchHandleByDistance(void* arr, unsigned* handle, float* pos, char* outFlag);  // 140764fd0
extern "C" __int64 ProcessLists_GetActorsWithinRangeOfPointFilter_87c50(void* self, void* a2, float a3, char* a4, __int64 a5, char a6);  // 140787c50
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1418f8870[];
extern "C" void* vtbl_14192a530[];

extern "C" float DAT_1420b7610;
extern "C" unsigned int DAT_14219e55c;
extern "C" ProcessLists* DAT_14219e570;
extern "C" char* DAT_143230778;
extern "C" unsigned int DAT_143244a90;
extern "C" void* DAT_143244ca8;
extern "C" unsigned int DAT_143244cb0;
extern "C" unsigned int DAT_143244cb8;

namespace {

__forceinline void ReleaseRef(char* p) {
    if (p) {
        char* ref = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)ref)->DeleteThis();
        }
    }
}

struct ActorRef {
    char* p;
    __forceinline ActorRef() : p(nullptr) {}
    __forceinline ~ActorRef() { ReleaseRef(p); }
};

struct TargetLockFilter {
    void** vftable;
    char* actor;

    __forceinline TargetLockFilter(char* a) : vftable(vtbl_14192a530), actor(nullptr) {
        if (a) {
            _InterlockedIncrement((volatile long*)(a + 0x28));
            actor = a;
        }
    }
    __forceinline ~TargetLockFilter() {
        ReleaseRef(actor);
        vftable = vtbl_1418f8870;
    }
};

struct ScrapAllocFunctor {
    void** vftable;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vftable(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() { vftable = vtbl_1417e1408; }
};

struct HeapAllocFunctor {
    void** vftable;
    void* alloc;
    __forceinline HeapAllocFunctor(void* a) : vftable(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~HeapAllocFunctor() { vftable = vtbl_1417e1408; }
};

struct ActorScrapArray {
    ScrapArray arr;

    __forceinline ActorScrapArray() {
        arr.allocator = nullptr;
        arr.data = nullptr;
        arr.capacity = 0;
        arr.pad14 = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }

    __forceinline void Reserve(unsigned int n) {
        ScrapAllocFunctor func(&arr);
        BSTArrayBase_InitialReserve(&arr.size, (void***)&func, n, 8);
    }

    __forceinline ~ActorScrapArray() {
        char** d = arr.data;
        if (d) {
            unsigned int count = arr.size;
            for (unsigned int i = 0; i < count; ++i) {
                ReleaseRef(d[i]);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct Vec3 {
    float x, y, z;
};

}  // namespace

extern "C" void sub_1407643d0() {
    if (g_TargetLockList_data) {
        BSTArrayHeapAllocator_Deallocate(&g_TargetLockList_data);
        g_TargetLockList_count = 0;
    }
    g_PlayerCharacter_UpdateHighSpeedLoadingFlag_count = 0;

    ActorRef targetActor;
    unsigned int handle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) current lock handle
    unsigned int targetHandle = handle;  // src: GUESS (low) handle of the target actor

    bool hasTarget = Actor_GetMount(g_pPlayer, &targetActor.p);  // src: GUESS (medium) target lookup result
    Struct_1407643d0_tPtr* tPtr = (Struct_1407643d0_tPtr*)targetActor.p;  // src: GUESS (medium) resolved target actor
    if (hasTarget) {
        handle = tPtr->currentCombatTarget;
        targetHandle = handle;
    }

    TargetLockFilter filter(((char*)tPtr));  // src: GUESS (medium) filter excluding target actor
    if (tPtr) {
        handle = targetHandle;
    }

    TESObjectREFR* player = (TESObjectREFR*)g_pPlayer;
    PointCopy centerPos = player->data.location;  // src: GUESS (medium) search origin

    if (handle != BSUntypedPointerHandle_16_10_hNull) {
        ActorRef handleActor;  // src: GUESS (medium) actor behind the handle
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&targetHandle, &handleActor.p);
        centerPos.x = ((Struct_1407643d0_p*)handleActor.p)->positionX;
        centerPos.y = ((Struct_1407643d0_p*)handleActor.p)->positionY;
        centerPos.z = ((Struct_1407643d0_p*)handleActor.p)->positionZ;
    }

    ActorScrapArray actors;  // src: GUESS (medium) candidate actors in range
    actors.Reserve(0x14);

    ProcessLists_GetActorsWithinRangeOfPointFilter_87c50(ProcessLists_pInstance, &centerPos, fTargetLockXYRange_Gameplay, (char*)&actors.arr, (__int64)&filter, 1);

    PointCopy sortPos = centerPos;  // src: GUESS (low) copy of origin used for sorting

    for (unsigned int i = 0; i < actors.arr.size; ++i) {
        TESObjectREFR* actor = (TESObjectREFR*)(actors.arr.data[i]);
        if (actor) {
            unsigned int candHandle;  // src: GUESS (low) candidate handle
            unsigned int hVal;  // src: GUESS (low) handle to store on success
            if ((actor->_refCount & 0x3FF) != 0) {
                BSPointerHandleManager_GetHandle(&candHandle, actor);
                hVal = candHandle;
            } else {
                hVal = BSUntypedPointerHandle_16_10_hNull;
                candHandle = hVal;
            }

            char outFlag;  // src: GUESS (low) out flag from the sort lookup
            unsigned int idx = BinarySearchHandleByDistance(&g_TargetLockList_data, &candHandle, &sortPos.x, &outFlag);  // src: GUESS (low) insertion index
            if (idx != 0xFFFFFFFF) {
                bool ok;  // src: GUESS (low) insert succeeded
                {
                    HeapAllocFunctor heapFunc(&g_TargetLockList_data);
                    ok = BSTArrayBase_InsertUninitialized(&g_TargetLockList_count, (void**)&heapFunc, (char*)g_TargetLockList_data, g_TargetLockList_capacity, idx, 4);
                }
                if (ok) {
                    *((unsigned int*)g_TargetLockList_data + idx) = hVal;
                }
            }
        }
    }
}
