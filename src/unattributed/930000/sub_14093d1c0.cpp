// name: `anonymous namespace'::CalculateCompassMarkersFunctor::UpdateLocationMarkers  // src: LE_MAP (?UpdateLocationMarkers@CalculateCompassMarkersFunctor@?A0x70dd4db2@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 7.5 above the next one)
// sub_14093d1c0: per-update refresh of the radar/compass tracked-ref index list at a1+0x14A0
// (BSTArray<u32>: data +0, capacity +8, size +0x10). Snapshots the player's nearby handles into a
// scrap array, drops stale/out-of-range entries, round-robin adds up to 10 new ones, sorts by
// distance to the player and emits sub_14093c540 entries (max 15).
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include <float.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_Release_a0_12: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Release_a0_12 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14093d1c0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093d1c0_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x40];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093d1c0_ref) == 0x60, "Struct_14093d1c0_ref layout");
}

// Opaque_14093d1c0_proc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14093d1c0_proc;

namespace {
// Struct_14093d1c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14093d1c0_a1 {
    unsigned char _pad_0[0x14A0];
    unsigned char trackedIndices[0x8];         // 14A0  src: GUESS (medium)
    unsigned int capacity;               // 14A8  src: GUESS (medium)
    unsigned char _pad_14AC[0x4];
    unsigned int trackedCount;  // 14B0  src: GUESS (medium)
    unsigned char _pad_14B4[0x4];
    float maxDistanceSq;                      // 14B8  src: GUESS (medium)
    unsigned int targetCount;               // 14BC  src: GUESS (low)
    unsigned int scanCursor;               // 14C0  src: GUESS (medium)
    unsigned char _pad_14C4[0x4];
};
static_assert(sizeof(Struct_14093d1c0_a1) == 0x14C8, "Struct_14093d1c0_a1 layout");
}

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned long sub_14075b510(PlayerCharacter* player, void* arr);
extern "C" char* TESObjectREFR_GetWorldSpace(void* self);  // 1402f3e00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned QuickSortPartition_ByDistance(void* arr, void* cmp, unsigned lo, unsigned hi);  // 14093a9e0
extern "C" void QuickSortRange_3ad40(void* self, void* cmp, unsigned lo, unsigned hi);  // 14093ad40
extern "C" char* TESObjectREFR_GetMapMarkerData(char* a);  // 140301120
extern "C" bool MapMarkerData_GetTravelLoc(char* a);  // 140190b40
extern "C" unsigned short MapMarkerData_GetMarkerType(char* a);  // 140190bc0
extern "C" bool Compass_AddTargetEntry(char* self, char* entries, float* outPos, int* handle, unsigned a5);  // 14093c540
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0

extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned DAT_1432566b8;
extern "C" unsigned DAT_1432566bc;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

namespace {
// BSScrapArray<u32>: {allocator +0, data +8, capacity +0x10, size +0x18}
struct Scrap {
    void* alloc;
    unsigned* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Cmp {
    Scrap* arr;
    float x, y, z;
};
struct Functor {
    void* vtbl;
    void* arr;
};
inline void Release(char* ref) {
    char* q = (char*)&((Struct_Release_a0_12*)ref)->unk20[0];
    if ((_InterlockedDecrement((volatile long*)&((Struct_Release_a0_12*)ref)->unk28[0]) & 0x3ff) == 0)
        ((NiRefObject*)q)->DeleteThis();
}
}

extern "C" void sub_14093d1c0(Struct_14093d1c0_a1* tracker /* src: GUESS (low) */) {
    Scrap arr;
    arr.alloc = 0;
    arr.data = 0;
    arr.cap = 0;
    BSTArrayBase_ctor((char*)&arr.size);
    PlayerCharacter* player = g_pPlayer;
    sub_14075b510(player, &arr);
    player = g_pPlayer;
    float playerX = player->data.location.x;  // src: GUESS (medium) player position x
    float playerY = player->data.location.y;  // src: GUESS (medium) player position y
    float playerZ = player->data.location.z;  // src: GUESS (medium) player position z
    char* playerCell = (char*)g_pPlayer->GetWorldSpace();  // src: GUESS (medium) player's parent cell/space
    void** trackedRefs = (void**)&tracker->trackedIndices;  // src: GUESS (high) BSTArray<u32> at tracker+0x14a0
    unsigned* cur = tracker->trackedCount ? (unsigned int*)*trackedRefs : 0;  // src: GUESS (medium) iteration cursor
    for (;;) {
        unsigned sz = tracker->trackedCount;
        unsigned* end = sz ? (unsigned int*)*trackedRefs + sz : 0;
        if (cur == end)
            break;
        float distSq = FLT_MAX;  // src: GUESS (medium) squared distance to player
        bool sameCell = false;  // src: GUESS (medium) ref is in the player's cell
        unsigned idx = *cur;
        if (idx < arr.size) {
            Struct_14093d1c0_ref* ref = 0;
            BSPointerHandleManagerInterface_GetSmartPointer(&arr.data[idx], (char**)&ref);
            if (ref) {
                float dx = ref->positionX - playerX;
                float dy = ref->positionY - playerY;
                float dz = ref->positionZ - playerZ;
                distSq = ((dx * dx) + (dy * dy)) + (dz * dz);
                sameCell = (playerCell == TESObjectREFR_GetWorldSpace(ref));
                Release((char*)ref);
            }
            if (sameCell && !(distSq > tracker->maxDistanceSq)) {
                ++cur;
                continue;
            }
        }
        unsigned curIdx = cur - (unsigned int*)*trackedRefs;  // src: GUESS (medium) index of stale entry
        unsigned n = tracker->trackedCount;
        unsigned left = n - curIdx - 1;
        unsigned cnt = 1;
        if (left < cnt)
            cnt = left;
        BSTArrayBase_MoveItems(&tracker->trackedCount, (char*)*trackedRefs, curIdx, n - cnt, cnt, 4);
        unsigned nn = tracker->trackedCount;
        tracker->trackedCount = nn - 1;
        if (nn == 1)
            cur = 0;
        else
            cur = (unsigned int*)*trackedRefs + curIdx;
    }
    unsigned scrapSize = arr.size;  // src: GUESS (medium) scrap array count
    if (scrapSize) {
        u64 budget = 10;  // src: GUESS (high) round-robin add limit
        for (;;) {
            unsigned slot = tracker->scanCursor % scrapSize;  // src: GUESS (medium) round-robin cursor
            tracker->scanCursor = slot;
            char* ref = 0;
            BSPointerHandleManagerInterface_GetSmartPointer(&arr.data[slot], &ref);
            if (ref && (((TESForm*)ref)->formFlags & 0x800) == 0 && playerCell == TESObjectREFR_GetWorldSpace(ref)) {
                float dx = ((TESObjectREFR*)ref)->data.location.x - playerX;
                float dy = ((TESObjectREFR*)ref)->data.location.y - playerY;
                float dz = ((TESObjectREFR*)ref)->data.location.z - playerZ;
                float d = ((dx * dx) + (dy * dy)) + (dz * dz);
                if (!(d > tracker->maxDistanceSq)) {
                    unsigned foundIdx = 0xffffffff;  // src: GUESS (medium) index of existing entry
                    unsigned count = tracker->trackedCount;  // src: GUESS (high) tracked list size
                    unsigned long long j = 0;  // src: GUESS (medium) scan index
                    bool append = false;  // src: GUESS (medium) ref not already tracked
                    if (count) {
                        while (foundIdx == 0xffffffff) {
                            foundIdx = j;
                            if ((((unsigned int*)*trackedRefs))[j] != tracker->scanCursor)
                                foundIdx = 0xffffffff;
                            j = (unsigned)(j + 1);
                            if ((unsigned)j >= count) {
                                if (foundIdx != 0xffffffff)
                                    break;
                                append = true;
                                break;
                            }
                        }
                    } else {
                        append = true;
                    }
                    if (append) {
                        Functor f;
                        f.vtbl = vtbl_1417e16e8;
                        f.arr = &tracker->trackedIndices;
                        unsigned r = BSTArrayBase_AddUninitialized(&tracker->trackedCount, &f, tracker->capacity, 4);
                        f.vtbl = vtbl_1417e1408;
                        if (r != 0xffffffff)
                            (((unsigned int*)*trackedRefs))[r] = tracker->scanCursor;
                    }
                }
            }
            ++tracker->scanCursor;
            if (ref)
                Release(ref);
            if (!--budget)
                break;
            scrapSize = arr.size;
        }
    }
    Cmp cmp;
    cmp.arr = &arr;
    cmp.x = playerX;
    cmp.y = playerY;
    cmp.z = playerZ;
    unsigned sz = tracker->trackedCount;
    if (sz > 1) {
        unsigned lastIdx = sz - 1;  // src: GUESS (medium) last valid index
        unsigned pivot = QuickSortPartition_ByDistance(trackedRefs, &cmp, 0, lastIdx);  // src: GUESS (medium) sort pivot
        if (pivot)
            QuickSortRange_3ad40(trackedRefs, &cmp, 0, pivot - 1);
        if (pivot < tracker->trackedCount - 1)
            QuickSortRange_3ad40(trackedRefs, &cmp, pivot + 1, lastIdx);
    }
    for (unsigned long long i = 0; (unsigned)i < tracker->trackedCount; i = (unsigned)(i + 1)) {
        if ((unsigned)i >= 0xf || tracker->targetCount >= 0x30)
            break;
        unsigned* handlePtr = &arr.data[(((unsigned int*)*trackedRefs))[i]];  // src: GUESS (medium) handle of sorted entry
        Struct_14093d1c0_ref* ref = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(handlePtr, (char**)&ref);
        if (ref) {
            if ((ref->formFlags & 0x800) == 0) {
                Opaque_14093d1c0_proc* proc = (Opaque_14093d1c0_proc*)TESObjectREFR_GetMapMarkerData((char*)ref);  // src: GUESS (low) per-ref sub-object
                if (proc) {
                    unsigned flagsBase = g_CalculateCompassMarkersFunctor_UpdateLocationMarkers_int_2;  // src: GUESS (low) emit category base
                    if (MapMarkerData_GetTravelLoc((char*)proc))
                        flagsBase = g_CalculateCompassMarkersFunctor_UpdateLocationMarkers_int;
                    unsigned levelOffset = MapMarkerData_GetMarkerType((char*)proc);  // src: GUESS (low) level offset
                    int handle = arr.data[(((unsigned int*)*trackedRefs))[i]];  // src: GUESS (medium) handle to emit
                    Compass_AddTargetEntry((char*)tracker, (char*)tracker, 0, &handle, levelOffset - 1 + flagsBase);
                }
            }
            Release((char*)ref);
        }
    }
    if (arr.data) {
        BSScrapArrayAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
}
