// hkpMultiThreadedSimulation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpMultiThreadedSimulation.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpBroadPhaseHandlePair.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpEntity.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpTypedBroadPhaseHandlePair.h"
#include "types/hkpWorld.h"
#include "types/hkpMultiThreadedSimulation.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_1410dc390_a3_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410dc390_a3_el {
    unsigned char key[0x8];           // 00  src: GUESS (medium)
    char* entity;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1410dc390_disp: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410dc390_disp {
    unsigned char _pad_0[0x2760];
    int createPredictiveAgents;                        // 2760  src: GUESS (medium)
    unsigned char useSimpleToi;              // 2764  src: GUESS (medium)
};
}

namespace {
// Struct_1410dc390_itemBase: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410dc390_itemBase {
    unsigned char _pad_0[0x8];
    unsigned long long island;           // 08  src: GUESS (medium)
    int categoryIndex;                          // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1410dcd10_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410dcd10_a2 {
    unsigned char _pad_0[0x5];
    signed char ownerOffset;  // 05  src: GUESS (medium)
};
}

namespace {
// Struct_1410dcd10_a2_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410dcd10_a2_b {
    unsigned char _pad_0[0x5];
    signed char ownerOffset;  // 05  src: GUESS (medium)
};
}

namespace {
// Struct_1410dc390_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dc390_a3 {
    unsigned char _pad_0[0xC];
    int hashModulus;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dc390_a3) == 0x10, "Struct_1410dc390_a3 layout");
}

namespace {
// Struct_1410dc390_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dc390_entry {
    unsigned char _pad_0[0x10];
    signed char collisionQuality;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x1];
    unsigned char category;  // 12  src: GUESS (low)
    unsigned char _pad_13[0x5];
    unsigned long long collidableA;           // 18  src: GUESS (medium)
    unsigned long long collidableB;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dc390_entry) == 0x28, "Struct_1410dc390_entry layout");
}

namespace {
// Struct_1410dcd10_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410dcd10_p {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcd10_p) == 0x21, "Struct_1410dcd10_p layout");
}

namespace {
// Struct_1410dc390_b0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dc390_b0 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dc390_b0) == 0x21, "Struct_1410dc390_b0 layout");
}

namespace {
// Struct_1410dc390_b1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dc390_b1 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dc390_b1) == 0x21, "Struct_1410dc390_b1 layout");
}

namespace {
// Struct_1410dcc30_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcc30_p0 {
    unsigned char _pad_0[0x5];
    signed char collidableOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcc30_p0) == 0x6, "Struct_1410dcc30_p0 layout");
}

namespace {
// Struct_1410dcc30_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcc30_p1 {
    unsigned char _pad_0[0x5];
    signed char collidableOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcc30_p1) == 0x6, "Struct_1410dcc30_p1 layout");
}

namespace {
// Struct_1410dcc30_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcc30_v4 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x10F];
    unsigned char island[0x30];         // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char motionType[0x8];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcc30_v4) == 0x168, "Struct_1410dcc30_v4 layout");
}

namespace {
// Struct_1410dcc30_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcc30_v6 {
    unsigned char _pad_0[0x20];
    signed char ownerOffsetB;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x10F];
    unsigned char island[0x30];         // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char motionType[0x8];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcc30_v6) == 0x168, "Struct_1410dcc30_v6 layout");
}

namespace {
// Struct_1410dcd90_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcd90_b {
    unsigned char _pad_0[0x5];
    signed char ownerOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcd90_b) == 0x6, "Struct_1410dcd90_b layout");
}

namespace {
// Struct_1410dcd90_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcd90_d {
    unsigned char _pad_0[0x5];
    signed char ownerOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcd90_d) == 0x6, "Struct_1410dcd90_d layout");
}

namespace {
// Struct_1410dcd90_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcd90_q {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcd90_q) == 0x21, "Struct_1410dcd90_q layout");
}

namespace {
// Struct_1410dcd90_q2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcd90_q2 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcd90_q2) == 0x21, "Struct_1410dcd90_q2 layout");
}

namespace {
// Struct_1410dc390_entity: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dc390_entity {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x110];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long group;          // 130  src: GUESS (low)
    unsigned char _pad_138[0x28];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x6B];
    float inverseMass;  // 1CC  src: GUESS (low)
};
static_assert(sizeof(Struct_1410dc390_entity) == 0x1D0, "Struct_1410dc390_entity layout");
}

namespace {
// Struct_1410dc390_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dc390_other {
    unsigned char _pad_0[0x130];
    unsigned long long group;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1410dc390_other) == 0x138, "Struct_1410dc390_other layout");
}

namespace {
// Struct_1410dc390_tCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dc390_tCur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410dc390_tCur) == 0x18, "Struct_1410dc390_tCur layout");
}

namespace {
// Struct_1410dc390_tCurEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dc390_tCurEnd {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410dc390_tCurEnd) == 0x18, "Struct_1410dc390_tCurEnd layout");
}

namespace {
// Struct_1410dcc30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcc30_a1 {
    unsigned char _pad_0[0x8];
    char* world;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcc30_a1) == 0x10, "Struct_1410dcc30_a1 layout");
}

namespace {
// Struct_1410dcc30_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dcc30_v3 {
    unsigned char _pad_0[0xA0];
    unsigned char isRemovalDeferred;  // A0  src: GUESS (low)
    unsigned char _pad_A1[0x3F];
    unsigned char removedPairs[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dcc30_v3) == 0xE8, "Struct_1410dcc30_v3 layout");
}

namespace {
// Struct_1410dc390_tlsTimer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dc390_tlsTimer {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410dc390_tlsTimer) == 0x20, "Struct_1410dc390_tlsTimer layout");
}

namespace {
// Struct_1410dcd10_x: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dcd10_x {
    unsigned char _pad_0[0x4];
    unsigned char handleType;                // 04  src: GUESS (medium)
    signed char ownerOffset;                  // 05  src: GUESS (medium)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1410dcd10_x) == 0x8, "Struct_1410dcd10_x layout");
}

namespace {
// Struct_1410dcd90_c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dcd90_c {
    unsigned char _pad_0[0x4];
    unsigned char handleType;                // 04  src: GUESS (medium)
    signed char ownerOffset;                  // 05  src: GUESS (medium)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1410dcd90_c) == 0x8, "Struct_1410dcd90_c layout");
}

namespace {
// Struct_1410dce10_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dce10_p {
    unsigned char _pad_0[0x4];
    char handleType;                         // 04  src: GUESS (medium)
    char ownerOffset;                         // 05  src: GUESS (medium)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1410dce10_p) == 0x8, "Struct_1410dce10_p layout");
}

namespace {
// Struct_1410dcea0_A: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410dcea0_A {
    unsigned char _pad_0[0x4];
    char handleType;                         // 04  src: GUESS (medium)
    char ownerOffset;                         // 05  src: GUESS (medium)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1410dcea0_A) == 0x8, "Struct_1410dcea0_A layout");
}
namespace {

struct RefObj;
struct Lifo {
    void* f0;
    void* f8;
    int32_t slabSize;
    int32_t pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct ArrData {
    void* data;
    int32_t size;
    int32_t capAndFlags;
};

struct Arr16 {
    void* data;
    int32_t size;
    int32_t capAndFlags;
};

struct Map {
    uint64_t* elem;
    int32_t numElem;
    int32_t hashMod;
};

struct Alloc140aa66b0;

struct GroupEntry {
    uint64_t key;
    int32_t counts[2];
    int32_t offsets1[2];
    int32_t offsets2[2];

    __forceinline GroupEntry() {
        key = 0;
        int32_t* p = &offsets1[0];
        int64_t cnt = 2;
        do {
            p[-2] = 0;
            p[0] = 0;
            p[2] = 0;
            ++p;
            --cnt;
        } while (cnt);
    }
};

struct EventItem {
    uint64_t entry;
    uint64_t group;
    int32_t type;
    int32_t pad;
};

}
extern "C" void* DAT_1420bce08[];
extern "C" uint32_t DAT_14325a8e0;
extern "C" uint32_t DAT_14325a844;
extern "C" char DAT_141a963b8[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkMapBase_dtor(Map* m);  // 140aa6510
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(char* map);  // 140aa6680
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, uint64_t key, uint64_t defVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" long long hkpLinkedCollidable_getCollisionEntriesSorted(char* self, Arr16* dest);  // 140c03870
extern "C" void sub_1410db630(char* self, void* buf, int totalCount, void* groups, int numGroups, uint64_t collisionIn, int collisionQualityOverride);
namespace {

__forceinline GroupEntry* findOrAddGroup(ArrData& groups, uint64_t key) {
    int32_t n = groups.size;
    GroupEntry* base = (GroupEntry*)groups.data;
    int32_t idx = 0;
    if (n > 0) {
        GroupEntry* p = base;
        while (key != p->key) {
            ++idx;
            ++p;
            if (idx >= n)
                goto add_new;
        }
        return &base[idx];
    }
add_new:
    if (groups.size == (groups.capAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &groups, 0x20);
        n = groups.size;
        base = (GroupEntry*)groups.data;
    }
    GroupEntry* slot1 = base + n;
    if (slot1) {
        new (slot1) GroupEntry();
        n = groups.size;
        base = (GroupEntry*)groups.data;
    }
    int32_t oldIdx = n;
    int32_t newSize = n + 1;
    groups.size = newSize;
    GroupEntry* slot2 = base + oldIdx;
    if (slot2) {
        new (slot2) GroupEntry();
        newSize = groups.size;
        base = (GroupEntry*)groups.data;
    }
    base[newSize - 1].key = key;
    return &((GroupEntry*)groups.data)[groups.size - 1];
}

__forceinline void freeArr(ArrData& arr, int elemShiftOrMul, bool byShift) {
    arr.size = 0;
    int32_t cap = arr.capAndFlags;
    if (cap >= 0) {
        uint32_t byteSize = byShift
                                ? ((uint32_t)(cap & 0x3FFFFFFF) << elemShiftOrMul)
                                : ((uint32_t)(cap & 0x3FFFFFFF) * (uint32_t)elemShiftOrMul);
        void (**vtbl)(void*, void*, uint32_t) = *(void (***)(void*, void*, uint32_t))hkContainerHeapAllocator_s_alloc;
        vtbl[4](hkContainerHeapAllocator_s_alloc, arr.data, byteSize);
    }
    arr.data = nullptr;
    arr.capAndFlags = 0x80000000;
}

}
extern "C" long long hkpWorldAgentUtil_addAgent(hkpLinkedCollidable* collidableA, hkpLinkedCollidable* collidableB, const hkpProcessCollisionInput* input);  // 140b7ed40
struct ArrData_1410dcc30 {
    char* data;
    int count;
    unsigned cap;
};
extern "C" void* hkAgentNnMachine_FindAgent(void* a, void* b);  // 140c07010
extern "C" void* hkpWorldAgentUtil_removeAgent(void* a);  // 140b7ef10
// sub_1410dcd90: conditional vtable dispatch on two object-pair slots (vfunc+0x50), tail-calls the second.
typedef long long (*VF50)(void*, void*);
extern "C" char DAT_1419f4ed8[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

namespace {
constexpr int kArrayCapacityMask = 0x3FFFFFFF;
constexpr int kFixedMotion = 5;  // hkpMotion::MOTION_FIXED

struct CrossIslandPairsView {  // hkpMultiThreadedSimulation
    unsigned char unk00[0x18];            // 00
    hkpWorld* world;                      // 18
    unsigned char unk20[0xA0 - 0x20];     // 20
    bool isCollecting;                    // A0  while the islands are worked on by several threads
    unsigned char padA1[7];               // A1
    hkpTypedBroadPhaseHandlePair* pairs;  // A8  an hkArray of new pairs that belong to two islands, for later
    int numPairs;                         // B0
    int capacityAndFlags;                 // B4
};
static_assert(offsetof(CrossIslandPairsView, world) == 0x18 && offsetof(CrossIslandPairsView, isCollecting) == 0xA0, "CrossIslandPairsView layout");
static_assert(offsetof(CrossIslandPairsView, pairs) == 0xA8 && sizeof(CrossIslandPairsView) == 0xB8, "CrossIslandPairsView layout");

__forceinline hkpLinkedCollidable* CollidableOf(const hkpBroadPhaseHandle* handle) {
    return (hkpLinkedCollidable*)((char*)handle + ((const hkpTypedBroadPhaseHandle*)handle)->ownerOffset);
}
__forceinline const hkpEntity* EntityOf(const hkpLinkedCollidable* collidable) {
    return (const hkpEntity*)((const char*)collidable + collidable->ownerOffset);
}
}  // namespace
namespace {
// Struct_1410da2e0_w0_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410da2e0_w0_2 {
    unsigned char _pad_0[0x2B0];
    unsigned char stepInfo[0x8];  // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da2e0_w0_2) == 0x2B8, "Struct_1410da2e0_w0_2 layout");
}
namespace {
// Struct_1410da2e0_unkC8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410da2e0_unkC8 {
    unsigned char _pad_0[0x60];
    unsigned char stepInfo[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da2e0_unkC8) == 0x68, "Struct_1410da2e0_unkC8 layout");
}
namespace {
// Struct_1410da2e0_unkC8_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410da2e0_unkC8_2 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_1410da2e0_unkC8_2) == 0x14, "Struct_1410da2e0_unkC8_2 layout");
}
namespace {
// Struct_1410da2e0_w8_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410da2e0_w8_2 {
    unsigned char _pad_0[0x2C0];
    unsigned char solverInfo[0x8];  // 2C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da2e0_w8_2) == 0x2C8, "Struct_1410da2e0_w8_2 layout");
}
namespace {
// Struct_1410da2e0_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410da2e0_cur2 {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da2e0_cur2) == 0xC, "Struct_1410da2e0_cur2 layout");
}
namespace {
// Struct_1410da2e0_cur3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410da2e0_cur3 {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da2e0_cur3) == 0xC, "Struct_1410da2e0_cur3 layout");
}
namespace {
struct Struct_1410da2e0_dst;
}
namespace {
// Struct_1410da2e0_w4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410da2e0_w4 {
    unsigned char _pad_0[0xC0];
    Struct_1410da2e0_dst* stepData;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1410da2e0_w4) == 0xC8, "Struct_1410da2e0_w4 layout");
}
namespace {
// Struct_1410da2e0_w8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410da2e0_w8 {
    unsigned char _pad_0[0x3E7];
    unsigned char stepCounter;  // 3E7  src: GUESS (low)
};
static_assert(sizeof(Struct_1410da2e0_w8) == 0x3E8, "Struct_1410da2e0_w8 layout");
}
// Opaque_1410da2e0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410da2e0_a2;
// Opaque_1410da2e0_p288: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410da2e0_p288;
namespace {
// Struct_1410da2e0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410da2e0_cur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* sectionName;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da2e0_cur) == 0x18, "Struct_1410da2e0_cur layout");
}
namespace {
// Struct_1410da2e0_solver: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410da2e0_solver {
    unsigned char _pad_0[0x10];
    unsigned char substepGravity[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char stepGravity[0xEC];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float scaledDt;                       // 10C  src: GUESS (low)
    float invSubstepDeltaTime;                       // 110  src: GUESS (medium)
    int substeps;                         // 114  src: GUESS (low)
    unsigned char _pad_118[0x8];
    float invSubsteps;  // 120  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1410da2e0_solver) == 0x128, "Struct_1410da2e0_solver layout");
}
namespace {
// Struct_1410da2e0_w0_unkC8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410da2e0_w0::unkC8; class not known)
struct Struct_1410da2e0_w0_unkC8 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410da2e0_w0_unkC8) == 0x68, "Struct_1410da2e0_w0_unkC8 layout");
}
namespace {
// Struct_1410da2e0_w0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410da2e0_w0 {
    unsigned char _pad_0[0x48];
    int numIslands;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0xC];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x14];
    void* listener;  // 70  src: GUESS (low)
    unsigned char _pad_78[0x48];
    void* stepData;                        // C0  src: GUESS (low)
    Struct_1410da2e0_w0_unkC8* collisionInput;   // C8  src: GUESS (low)
    unsigned char _pad_D0[0x20];
    unsigned int pendingOperationCount;                 // F0  src: GUESS (medium)
    unsigned int pendingBodyOperationCount;                 // F4  src: GUESS (medium)
    unsigned int lockCount;                 // F8  src: GUESS (medium)
    unsigned char _pad_FC[0x4];
    unsigned char blockPendingOperations;  // 100  src: GUESS (low)
    unsigned char _pad_101[0xF];
    unsigned int bodyOperationsState;  // 110  src: GUESS (low)
    unsigned char _pad_114[0xC];
    unsigned char hasActions;  // 120  src: GUESS (low)
    unsigned char _pad_121[0x167];
    void* sharedCfg;  // 288  src: GUESS (low)
    unsigned char _pad_290[0x28];
    float unk2B8;                       // 2B8
    float unk2BC;                       // 2BC
    unsigned char _pad_2C0[0x4];
    unsigned int unk2C4;                // 2C4
    unsigned int unk2C8;                // 2C8
    unsigned char _pad_2CC[0x48];
    float unk314;  // 314
    unsigned char _pad_318[0x4];
    float unk31C;  // 31C
    unsigned char _pad_320[0xAC];
    float unk3CC;                       // 3CC
    float unk3D0;                       // 3D0
    unsigned char _pad_3D4[0x8];
    float unk3DC;                       // 3DC
    float unk3E0;                       // 3E0
    unsigned char _pad_3E4[0x3];
    unsigned char unk3E7;               // 3E7
    float unk3E8;                       // 3E8
    unsigned char _pad_3EC[0x4];
};
static_assert(sizeof(Struct_1410da2e0_w0) == 0x3F0, "Struct_1410da2e0_w0 layout");
}
namespace {
// Struct_1410da2e0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410da2e0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da2e0_tls) == 0x20, "Struct_1410da2e0_tls layout");
}
namespace {
// Struct_1410da2e0_a1_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410da2e0_a1::unk18; class not known)
struct Struct_1410da2e0_a1_unk18 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x60];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x47];
    Struct_1410da2e0_unkC8_2* unkC8;  // C8
    unsigned char _pad_D0[0x28];
    unsigned int unkF8;                 // F8
    unsigned int unkFC;                 // FC
    unsigned char _pad_100[0x188];
    void* unk288;  // 288
    unsigned char _pad_290[0x20];
    unsigned char unk2B0[0x10];         // 2B0  src: SHAPE (embedded object: address only)
    unsigned char unk2C0[0x8];          // 2C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410da2e0_a1_unk18) == 0x2C8, "Struct_1410da2e0_a1_unk18 layout");
}
namespace {
// Struct_1410da2e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410da2e0_a1 {
    unsigned char _pad_0[0x18];
    Struct_1410da2e0_a1_unk18* world;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    float startTime;                        // 28  src: GUESS (low)
    float stepLength;                        // 2C  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned int lastStepResult;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x64];
    unsigned char isStepping;  // A0  src: GUESS (low)
    unsigned char _pad_A1[0x7B];
    unsigned int numIslands;                // 11C  src: GUESS (medium)
    unsigned int unk120;                // 120
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1410da2e0_a1) == 0x128, "Struct_1410da2e0_a1 layout");
}
namespace {
// Struct_1410da2e0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410da2e0_dst {
    void* world;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int unk10;                 // 10
    float unk14;                        // 14
    unsigned int unk18;                 // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned int unk24;                 // 24
    float unk28;                        // 28
    unsigned char _pad_2C[0x4];
    float unk30;                        // 30
    unsigned int unk34;                 // 34
    float unk38;                        // 38
    unsigned char _pad_3C[0x24];
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned char _pad_68[0x8];
    unsigned char unk70[0x20];          // 70
    void* sharedCfg;                        // 90  src: GUESS (low)
    unsigned char _pad_98[0x18];
    unsigned long long unkB0;           // B0
    unsigned int unkB8;                 // B8
    unsigned int unkBC;                 // BC
    float unkC0;                        // C0
    unsigned char _pad_C4[0x4];
    unsigned long long unkC8;           // C8
    unsigned long long unkD0;           // D0
    unsigned int unkD8;                 // D8
    unsigned char _pad_DC[0x4];
    unsigned char unkE0[0x10];          // E0
    unsigned char unkF0[0x10];          // F0
    unsigned char unk100[0x10];         // 100
    unsigned char unk110[0x10];         // 110
    unsigned long long unk120;          // 120
    unsigned char _pad_128[0x8];
    unsigned long long unk130;          // 130
    unsigned char unk138;               // 138
    unsigned char unk139;               // 139
    unsigned char _pad_13A[0x6];
    unsigned long long unk140;  // 140
    unsigned char _pad_148[0x8];
    void* simulation;                       // 150  src: GUESS (medium)
    void* stepInfo;                       // 158  src: GUESS (medium)
    unsigned int unk160;                // 160
    unsigned char _pad_164[0x4];
    void* sinCosTable;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da2e0_dst) == 0x170, "Struct_1410da2e0_dst layout");
}
namespace {
// Struct_1410da2e0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410da2e0_src {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned char unk30[0x10];          // 30
    unsigned char unk40[0x10];          // 40
    unsigned char unk50[0x10];          // 50
    unsigned char unk60[0x10];          // 60
    unsigned long long unk70;           // 70
    unsigned char _pad_78[0x8];
    unsigned long long unk80;           // 80
    unsigned char unk88;                // 88
    unsigned char unk89;                // 89
    unsigned char _pad_8A[0x6];
    unsigned long long unk90;  // 90
};
static_assert(sizeof(Struct_1410da2e0_src) == 0x98, "Struct_1410da2e0_src layout");
}
extern "C" char DAT_143262a70[];
extern "C" unsigned long long hkMemorySystem_getInstance();  // 140abfb50
extern "C" int hkpWorld_calcRequiredSolverBufferSize(char* self, char* memUsageInfo, void* a3, void* cinfo);  // 140b58080
extern "C" void EmptyFunction_58ae0();  // 140b58ae0
extern "C" unsigned long long hkpWorld_GetMemoryWatchDog(char* a);  // 140b58b00
extern "C" void hkpSimulation_applyActions(char* simulation);  // 140b6e800
extern "C" void hkpWorldMemoryUtil_checkMemoryForIntegration(char* world);  // 140b7c320
extern "C" void hkJobQueue_setQueueCapacityForJobType(void* rcx, unsigned int edx, unsigned int r8d);  // 140bf9120
extern "C" void hkJobQueue_addJob_f96b0(void* rcx, unsigned short* rdx, unsigned int r8d);  // 140bf96b0
extern "C" void EmptyFunction_1ab50();  // 140c1ab50
// 140c1ab50
namespace {
struct StepJob {
    uint16_t f00;
    uint8_t f02;
    uint8_t pad03;
    int16_t f04;
    int16_t f06;
    uint8_t pad08[8];
    int16_t f10;
    uint8_t pad12[6];
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    int32_t f30;
    int32_t pad34;
};
}

// sub_1410dc390  name: hkpMultiThreadedSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly  // src: LE_MAP (?collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly@hkpMultiThreadedSimulation@@MAEXABUhkpProcessCollisionInput@@AAV?$hkPointerMap@IPAVhkpEntity@@UhkContainerHeapAllocator@@@@@Z, matched by vtable slot 0x14 of hkpMultiThreadedSimulation)
// sub_1410dc390: hkpContinuousSimulation::recollidePSI (collects and dispatches PSI recollision events)
void hkpMultiThreadedSimulation::sub_1410dc390(void* a2, char* map /* src: GUESS (medium) */) {
    SKD_FN(1410dc390);
    (void)a2;
    Struct_1410dc390_tlsTimer* tlsTimer = (Struct_1410dc390_tlsTimer*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410dc390_tCur* tCur = (Struct_1410dc390_tCur*)tlsTimer->writeCursor;
    if ((uint64_t)tCur < tlsTimer->bufferEnd) {
        tCur->timerName = str_TtRecollidePSI;
        uint64_t tsc = __rdtsc();
        tCur->tsc = tsc;
        tlsTimer->writeCursor = (uint64_t)&tCur->nextRecord;
    }

    hkpWorld* world = this->world;
    int32_t totalCount = 0;
    int32_t idx = 0;
    ++world->criticalOperationsLockCount;

    int64_t hashMod = ((Struct_1410dc390_a3*)map)->hashModulus;
    Map visited;
    visited.elem = nullptr;
    visited.numElem = 0;
    visited.hashMod = -1;

    ArrData items;
    items.data = nullptr;
    items.size = 0;
    items.capAndFlags = 0x80000000;

    ArrData groups;
    groups.data = nullptr;
    groups.size = 0;
    groups.capAndFlags = 0x80000000;

    if ((int32_t)hashMod >= 0) {
        uint64_t* p = *(uint64_t**)map;
        for (int64_t i = 0; i <= hashMod; ++i) {
            if (*p != 0xFFFFFFFFFFFFFFFFULL)
                break;
            ++idx;
            p += 2;
        }
    }

    int32_t curIdx = idx;
    if (idx <= (int32_t)hashMod) {
        do {
            Struct_1410dc390_entity* entity = (Struct_1410dc390_entity*)((Struct_1410dc390_a3_el*)(*(uint64_t*)map))[curIdx].entity;
            Arr16 tmpArr;
            tmpArr.data = nullptr;
            tmpArr.size = 0;
            tmpArr.capAndFlags = 0x80000000;
            hkpLinkedCollidable_getCollisionEntriesSorted((char*)&entity->collidable, &tmpArr);

            int64_t count = tmpArr.size;
            if (count > 0) {
                int64_t offset = 0;
                do {
                    Struct_1410dc390_entry* entry = (Struct_1410dc390_entry*)*(uint64_t*)((char*)tmpArr.data + offset);
                    if (!hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&visited, (uint64_t)entry, 0)) {
                        int64_t cType = (int64_t)entry->collisionQuality << 6;
                        char* disp = (char*)this->world->collisionDispatcher;
                        bool isZeroMass = (entity->inverseMass == 0.0f);
                        if (*(int32_t*)&((Struct_1410dc390_disp*)((char*)disp + cType))->createPredictiveAgents == 0 ||
                            (*(uint8_t*)&((Struct_1410dc390_disp*)((char*)disp + cType))->useSimpleToi != 0 && isZeroMass)) {
                            uint64_t group = entity->group;
                            if (entity->motionType == 5) {
                                Struct_1410dc390_b0* b0 = (Struct_1410dc390_b0*)entry->collidableA;
                                Struct_1410dc390_b1* b1 = (Struct_1410dc390_b1*)entry->collidableB;
                                uint64_t e0 = (uint64_t)b0 + (int8_t)b0->ownerOffset;
                                uint64_t e1 = (uint64_t)b1 + (int8_t)b1->ownerOffset;
                                Struct_1410dc390_other* other = (Struct_1410dc390_other*)((e1 ^ e0) ^ (uint64_t)entity);
                                group = other->group;
                            }
                            hkMapBase_insert_a6a60(&visited, hkContainerHeapAllocator_s_alloc, (uint64_t)entry, 1);

                            int32_t itemIdx = items.size;
                            if (itemIdx == (items.capAndFlags & 0x3FFFFFFF)) {
                                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &items, 0x18);
                                itemIdx = items.size;
                            }
                            EventItem* evBase = (EventItem*)items.data;
                            items.size = itemIdx + 1;
                            EventItem* ev = &evBase[itemIdx];
                            ev->entry = (uint64_t)entry;
                            ev->group = group;
                            ev->type = (int32_t)entry->category - 1;

                            GroupEntry* grp = findOrAddGroup(groups, group);
                            ++grp->counts[ev->type];
                            ++totalCount;
                        }
                    }
                    offset += 0x10;
                    --count;
                } while (count);
            }

            hkReferencedObject_RemoveReference((RefObj*)entity);

            int32_t nextIdx = curIdx + 1;
            int64_t modNow = ((Struct_1410dc390_a3*)map)->hashModulus;
            if (nextIdx <= (int32_t)modNow) {
                int64_t c = nextIdx;
                uint64_t* p = (uint64_t*)&((Struct_1410dc390_a3_el*)(*(uint64_t*)map))[c];
                do {
                    if (*p != 0xFFFFFFFFFFFFFFFFULL)
                        break;
                    ++nextIdx;
                    ++c;
                    p += 2;
                } while (c <= modNow);
            }
            curIdx = nextIdx;

            tmpArr.size = 0;
            int32_t cap = tmpArr.capAndFlags;
            if (cap >= 0) {
                void (**vtbl)(void*, void*, uint32_t) = *(void (***)(void*, void*, uint32_t))hkContainerHeapAllocator_s_alloc;
                vtbl[4](hkContainerHeapAllocator_s_alloc, tmpArr.data, (uint32_t)(cap & 0x3FFFFFFF) << 4);
            }
            tmpArr.data = nullptr;
            tmpArr.capAndFlags = 0x80000000;
        } while (curIdx <= ((Struct_1410dc390_a3*)map)->hashModulus);
    }

    hkMapBase_unsigned_long_long_unsigned_long_long_clear(map);

    int32_t runningSum = 0;
    int32_t gIdx = 0;
    if (groups.size > 0) {
        size_t byteOff = 0;
        do {
            char* gBase = (char*)groups.data;
            byteOff += 0x20;
            ++gIdx;
            *(int32_t*)(gBase + byteOff - 0x10) = runningSum;
            *(int32_t*)(gBase + byteOff - 0x08) = runningSum;
            runningSum += *(int32_t*)(gBase + byteOff - 0x18);
            *(int32_t*)(gBase + byteOff - 0x0C) = runningSum;
            *(int32_t*)(gBase + byteOff - 0x04) = runningSum;
            runningSum += *(int32_t*)(gBase + byteOff - 0x14);
        } while (gIdx < groups.size);
    }

    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t allocBytes = (totalCount * 8 + 0x7F) & ~0x7F;
    char* buf = (char*)lifo->stack.cur;
    char* nextCur = buf + allocBytes;
    if (allocBytes > lifo->stack.slabSize || nextCur > (char*)lifo->stack.end) {
        buf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, allocBytes);
    } else {
        lifo->stack.cur = nextCur;
    }

    int32_t i = 0;
    if (items.size > 0) {
        size_t itemOff = 0;
        do {
            char* itemBase = (char*)items.data;
            uint64_t entry = *(uint64_t*)(itemBase + itemOff);
            uint64_t group = *(uint64_t*)&((Struct_1410dc390_itemBase*)((char*)itemBase + itemOff))->island;
            int64_t type = *(int32_t*)&((Struct_1410dc390_itemBase*)((char*)itemBase + itemOff))->categoryIndex;

            GroupEntry* grp = findOrAddGroup(groups, group);
            int64_t dstIdx = grp->offsets2[type];
            ++i;
            itemOff += 0x18;
            grp->offsets2[type] = dstIdx + 1;
            *((uint64_t*)buf + dstIdx) = entry;
        } while (i < items.size);
    }

    sub_1410db630(
        (char*)this,
        buf,
        totalCount,
        groups.data,
        groups.size,
        (uint64_t)this->world->collisionInput,
        1);

    hkpWorld* w = this->world;
    if (--w->criticalOperationsLockCount == 0 && (uint8_t)w->blockExecutingPendingOperations == 0) {
        if (w->pendingOperationsCount != 0)
            hkpWorld_executePendingOperations((char*)w);
        if (w->pendingOperationQueueCount == 1 && w->pendingBodyOperationsCount != 0)
            hkpWorld_executePendingBodyOperations((char*)w);
    }

    Struct_1410dc390_tlsTimer* tlsTimerEnd = (Struct_1410dc390_tlsTimer*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410dc390_tCurEnd* tCurEnd = (Struct_1410dc390_tCurEnd*)tlsTimerEnd->writeCursor;
    if ((uint64_t)tCurEnd < tlsTimerEnd->bufferEnd) {
        tCurEnd->timerName = str_Et;
        uint64_t tsc = __rdtsc();
        tCurEnd->tsc = tsc;
        tlsTimerEnd->writeCursor = (uint64_t)&tCurEnd->nextRecord;
    }

    hkMemoryRouter* lifoEnd = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t releaseBytes = (allocBytes + 0xF) & ~0xF;
    if (allocBytes > lifoEnd->stack.slabSize ||
        buf + releaseBytes != (char*)lifoEnd->stack.cur ||
        (char*)lifoEnd->stack.firstNonLifoEnd == buf) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifoEnd, buf, releaseBytes);
    } else {
        lifoEnd->stack.cur = buf;
    }

    freeArr(groups, 5, true);
    freeArr(items, 0x18, false);

    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&visited, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&visited);
}

// sub_1410dcb20  name: hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::addCollisionPair  // src: HAVOK_SDK (vtable slot 0x1 of hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener, declared by hkpBroadPhaseListener: void addCollisionPair(hkpTypedBroadPhaseHandlePair* pair))
// The boxes of two entities have begun to overlap: gives the pair a collision agent, or puts it on a list if the agent has to wait
// because the entities belong to two islands.
long long hkpMultiThreadedSimulation::addCollisionPair(long long* newPair) {
    SKD_FN(1410dcb20);
    const hkpTypedBroadPhaseHandlePair& pair = *(const hkpTypedBroadPhaseHandlePair*)newPair;
    CrossIslandPairsView* simulation = *(CrossIslandPairsView**)&this->memSizeAndFlags;  // `this` is the listener
    hkpLinkedCollidable* collidableA = CollidableOf(pair.a);
    hkpLinkedCollidable* collidableB = CollidableOf(pair.b);
    const hkpEntity* entityA = EntityOf(collidableA);
    const hkpEntity* entityB = EntityOf(collidableB);

    if (simulation->isCollecting && entityA->motion.type != kFixedMotion && entityB->motion.type != kFixedMotion &&
        entityA->simulationIsland != entityB->simulationIsland) {
        if (simulation->numPairs == (simulation->capacityAndFlags & kArrayCapacityMask))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&simulation->pairs, sizeof(pair));
        simulation->pairs[simulation->numPairs++] = pair;
        return 0;  // nobody reads it
    }

    hkpProcessCollisionInput* input = simulation->world->collisionInput;
    const hkpCollisionDispatcher* dispatcher = input->dispatcher;
    const int quality = dispatcher->collisionQualityTable[collidableA->broadPhaseHandle.objectQualityType][collidableB->broadPhaseHandle.objectQualityType];
    if (quality != 0) {  // 0: the two do not collide
        input->createPredictiveAgents = dispatcher->collisionQualityInfo[quality].useContinuousPhysics;
        hkpWorldAgentUtil_addAgent(collidableA, collidableB, input);  // hkpWorldAgentUtil::addAgent
    }
    return 0;
}

// sub_1410dcc30  name: hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::removeCollisionPair  // src: HAVOK_SDK (vtable slot 0x2 of hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener, declared by hkpBroadPhaseListener: void removeCollisionPair(hkpTypedBroadPhaseHandlePair* pair))
// sub_1410dcc30: resolve two offset-linked objects; either forward to sub_140c07010/sub_140b7ef10 or append the 16-byte pair record to a growable array.
// locals: src: GUESS (confidence: medium) (named from their use)
void* hkpMultiThreadedSimulation::removeCollisionPair(void** pair /* src: GUESS (medium) */) {
    SKD_FN(1410dcc30);
    Struct_1410dcc30_a1* self = (Struct_1410dcc30_a1*)this;
    Struct_1410dcc30_v3* unk08 = (Struct_1410dcc30_v3*)self->world;
    Struct_1410dcc30_p0* ownerA = (Struct_1410dcc30_p0*)pair[0];
    Struct_1410dcc30_v4* collidableA = (Struct_1410dcc30_v4*)((char*)ownerA + ownerA->collidableOffset);
    long long unk20 = collidableA->ownerOffset;
    Struct_1410dcc30_p1* ownerB = (Struct_1410dcc30_p1*)pair[1];
    Struct_1410dcc30_v6* collidableB = (Struct_1410dcc30_v6*)((char*)ownerB + ownerB->collidableOffset);
    long long ownerOffsetB = collidableB->ownerOffsetB;
    void* result;
    if (!unk08->isRemovalDeferred || *(char*)(unk20 + (char*)&collidableA->motionType) == 5 || *(char*)(ownerOffsetB + (char*)&collidableB->motionType) == 5 || *(unsigned long long*)(unk20 + (char*)&collidableA->island) == *(unsigned long long*)(ownerOffsetB + (char*)&collidableB->island)) {
        void* r = hkAgentNnMachine_FindAgent(collidableA, collidableB);
        if (r)
            return hkpWorldAgentUtil_removeAgent(r);
        return r;
    } else {
        char* unkE0 = (char*)&unk08->removedPairs;
        ArrData_1410dcc30* d = (ArrData_1410dcc30*)unkE0;
        if (d->count == (int)(d->cap & 0x3FFFFFFF))
            ((void (*)(void*** alloc, ArrData_1410dcc30* d, int elemSize))hkArrayUtil_reserveMore)((void***)hkContainerHeapAllocator_s_alloc, d, 16);
        result = d->data + 0x10LL * d->count;
        if (result)
            _mm_storeu_si128((__m128i*)result, _mm_loadu_si128((__m128i*)pair));
        ++d->count;
    }
    return result;
}

// sub_1410dcd10  name: hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::addCollisionPair  // src: HAVOK_SDK (vtable slot 0x1 of hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener, declared by hkpBroadPhaseListener: void addCollisionPair(hkpTypedBroadPhaseHandlePair* pair))
// sub_1410dcd10: dispatch vfunc+0x40 on two tagged (type==2) relative-offset objects from a pair.
long long hkpMultiThreadedSimulation::addCollisionPair_1410dcd10(long long* pairIn /* src: GUESS (medium) */) {
    SKD_FN(1410dcd10);
    hkpMultiThreadedSimulation* a1 = this;
    long long result = 0;
    Struct_1410dcd10_x* x = (Struct_1410dcd10_x*)pairIn[0];
    if (x->handleType == 2) {
        Struct_1410dcd10_p* p = (Struct_1410dcd10_p*)((char*)x + x->ownerOffset);
        char* q = (char*)p + p->ownerOffset;
        char* r = (char*)pairIn[1] + ((Struct_1410dcd10_a2*)pairIn[1])->ownerOffset;
        result = (*(long long (**)(void*, void*))(*(char**)q + 0x40))(q, r);
    }
    Struct_1410dcd10_x* y = (Struct_1410dcd10_x*)pairIn[1];
    if (y->handleType == 2) {
        Struct_1410dcd10_p* p = (Struct_1410dcd10_p*)((char*)y + y->ownerOffset);
        char* q = (char*)p + p->ownerOffset;
        char* r = (char*)pairIn[0] + ((Struct_1410dcd10_a2_b*)pairIn[0])->ownerOffset;
        return (*(long long (**)(void*, void*))(*(char**)q + 0x40))(q, r);
    }
    return result;
}

// sub_1410dcd90  name: hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::removeCollisionPair  // src: HAVOK_SDK (vtable slot 0x2 of hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener, declared by hkpBroadPhaseListener: void removeCollisionPair(hkpTypedBroadPhaseHandlePair* pair))
// sub_1410dcd90: conditional vtable dispatch on two object-pair slots (vfunc+0x50), tail-calls the second.
long long hkpMultiThreadedSimulation::removeCollisionPair_1410dcd90(void** pairIn /* src: GUESS (medium) */) {
    SKD_FN(1410dcd90);
    hkpMultiThreadedSimulation* a1 = this;
    long long result = 0;
    Struct_1410dcd90_c* p = (Struct_1410dcd90_c*)*pairIn;
    if (p->handleType == 2) {
        Struct_1410dcd90_q* q = (Struct_1410dcd90_q*)((char*)p + p->ownerOffset);
        char* obj = (char*)q + q->ownerOffset;
        Struct_1410dcd90_b* b = (Struct_1410dcd90_b*)pairIn[1];
        void* arg = (char*)b + b->ownerOffset;
        result = (*(VF50*)(*(char**)obj + 0x50))(obj, arg);
    }
    Struct_1410dcd90_c* c = (Struct_1410dcd90_c*)pairIn[1];
    if (c->handleType == 2) {
        Struct_1410dcd90_q2* q2 = (Struct_1410dcd90_q2*)((char*)c + c->ownerOffset);
        char* obj2 = (char*)q2 + q2->ownerOffset;
        Struct_1410dcd90_d* d = (Struct_1410dcd90_d*)*pairIn;
        void* arg2 = (char*)d + d->ownerOffset;
        return (*(VF50*)(*(char**)obj2 + 0x50))(obj2, arg2);
    }
    return result;
}

// sub_1410dce10  name: hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::addCollisionPair  // src: HAVOK_SDK (vtable slot 0x1 of hkpMultiThreadedSimulation::MtBroadPhaseBorderListener, declared by hkpBroadPhaseListener: void addCollisionPair(hkpTypedBroadPhaseHandlePair* pair))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410dce10: type-tag-3 dispatch on pair (pairIn[0], pairIn[1]) via vtable slot +0x40 (tail-jumps when second tag is 3)
__int64 hkpMultiThreadedSimulation::addCollisionPair_1410dce10(__int64* pairIn /* src: GUESS (medium) */) {
    SKD_FN(1410dce10);
    Struct_1410dce10_p* headA = (Struct_1410dce10_p*)pairIn[0];
    __int64 result;
    if (headA->handleType == 3) {
        Struct_1410dce10_p* p = (Struct_1410dce10_p*)pairIn[1];
        result = (__int64)p;
        if (p->handleType == 3)
            return result;
        char* midA = (char*)headA + (signed char)headA->ownerOffset;
        char* obj = midA + (signed char)midA[0x20];
        char* arg = (char*)p + (signed char)p->ownerOffset;
        result = (*(__int64 (**)(void*, void*))(*(char**)obj + 0x40))(obj, arg);
    }
    Struct_1410dce10_p* q = (Struct_1410dce10_p*)pairIn[1];
    if (q->handleType == 3) {
        char* midB = (char*)q + (signed char)q->ownerOffset;
        char* obj2 = midB + (signed char)midB[0x20];
        char* arg2 = (char*)pairIn[0];
        arg2 = arg2 + (signed char)arg2[5];
        return (*(__int64 (**)(void*, void*))(*(char**)obj2 + 0x40))(obj2, arg2);
    }
    return result;
}

// sub_1410dcea0  name: hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::removeCollisionPair  // src: HAVOK_SDK (vtable slot 0x2 of hkpMultiThreadedSimulation::MtBroadPhaseBorderListener, declared by hkpBroadPhaseListener: void removeCollisionPair(hkpTypedBroadPhaseHandlePair* pair))
// Tag-3 dispatch: virtual slot 0x50 on resolved sub-objects of pairIn[0]/pairIn[1], returning pairIn[1] when it is already tag 3.
void* hkpMultiThreadedSimulation::removeCollisionPair_1410dcea0(void** pairIn /* src: GUESS (medium) */) {
    SKD_FN(1410dcea0);
    void* result;
    Struct_1410dcea0_A* A = (Struct_1410dcea0_A*)pairIn[0];
    if (A->handleType == 3) {
        Struct_1410dcea0_A* B = (Struct_1410dcea0_A*)pairIn[1];
        if (B->handleType == 3)
            return B;
        char* p = (char*)A + (signed char)A->ownerOffset;
        char* obj = p + (signed char)p[0x20];
        result = (*(void* (**)(void*, void*))(*(char**)obj + 0x50))(
            obj, (char*)pairIn[1] + (signed char)((char*)pairIn[1])[5]);
    }
    Struct_1410dcea0_A* B2 = (Struct_1410dcea0_A*)pairIn[1];
    if (B2->handleType == 3) {
        char* p = (char*)B2 + (signed char)B2->ownerOffset;
        char* obj = p + (signed char)p[0x20];
        return (*(void* (**)(void*, void*))(*(char**)obj + 0x50))(
            obj, (char*)pairIn[0] + (signed char)((char*)pairIn[0])[5]);
    }
    return result;
}

// sub_1410dd230  name: hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::~MtBroadPhaseBorderListener  // src: EXE (RTTI: slot 0 of hkpMultiThreadedSimulation::MtBroadPhaseBorderListener's vtable, the deleting destructor)
// locals: src: GUESS (confidence: high) (named from their use)
// hkpBroadPhaseListener scalar deleting dtor (vptr store, conditional free via TLS allocator or sub_141177a80)
void* hkpMultiThreadedSimulation::Destruct_1410dd230(char freeFlags /* src: GUESS (high) */) {
    SKD_FN(1410dd230);
    hkpMultiThreadedSimulation* self = this;
    *(void**)self = hkpBroadPhaseListener_vftable;
    if ((freeFlags & 1) != 0) {
        if ((freeFlags & 4) == 0) {
            hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
            value->heap->blockFree(self, 0x10);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
    }
    return self;
}

// sub_1410dd290  name: hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener::~MtEntityEntityBroadPhaseListener  // src: EXE (RTTI: slot 0 of hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener's vtable, the deleting destructor)
void* hkpMultiThreadedSimulation::Destruct_1410dd290(char flags) {
    SKD_FN(1410dd290);
    hkpMultiThreadedSimulation* self = this;
    *(void**)self = hkpBroadPhaseListener_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
            hkMemoryAllocator* obj = value->heap;
            obj->blockFree(self, 0x10);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
    }
    return self;
}

// sub_1410dd2f0  name: hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::~MtPhantomBroadPhaseListener  // src: EXE (RTTI: slot 0 of hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener's vtable, the deleting destructor)
// locals: src: GUESS (confidence: high) (named from their use)
// hkpBroadPhaseListener scalar deleting dtor: set vptr; if (flags&1) free via TLS allocator vfunc (or sub_141177a80 if flags&4); return this.
void* hkpMultiThreadedSimulation::Destruct_1410dd2f0(char freeFlags /* src: GUESS (high) */) {
    SKD_FN(1410dd2f0);
    hkpMultiThreadedSimulation* self = this;
    *(void**)self = hkpBroadPhaseListener_vftable;
    if ((freeFlags & 1) != 0) {
        if ((freeFlags & 4) == 0) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));
            hkMemoryAllocator* obj = v->heap;
            obj->blockFree(self, 0x10);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
    }
    return self;
}

// sub_1410da2e0  name: hkpMultiThreadedSimulation::stepBeginSt  // src: LE_MAP (?stepBeginSt@hkpMultiThreadedSimulation@@UAE?AW4hkpStepResult@@PAVhkJobQueue@@M@Z, matched by vtable slot 0x7 of hkpMultiThreadedSimulation)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410da2e0: hkpWorld multithreaded step initialization (sets step info, solver state, and job queue task)
__int64 hkpMultiThreadedSimulation::stepBeginSt_1410da2e0(void* a2__p, float stepLength /* src: GUESS (medium) */) {
    SKD_FN(1410da2e0);
    Struct_1410da2e0_a1* self = (Struct_1410da2e0_a1*)this;
    Opaque_1410da2e0_a2* rcx = (Opaque_1410da2e0_a2*)a2__p;
    Struct_1410da2e0_tls* tls = (Struct_1410da2e0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410da2e0_cur* cur = (Struct_1410da2e0_cur*)tls->writeCursor;
    if ((uint64_t)cur < tls->bufferEnd) {
        cur->timerName = "LtPhysics";
        cur->sectionName = "StInit";
        u64 tsc = __rdtsc();
        cur->tsc = tsc;
        tls->writeCursor = (uint64_t)cur + 0x18;
    }

    self->isStepping = 1;
    ++self->world->unkF8;

    __declspec(align(16)) float stepInfo[4];
    float startTime = self->startTime;
    stepInfo[0] = startTime;
    float endTime = startTime + stepLength;
    self->stepLength = stepLength;
    stepInfo[1] = endTime;
    float deltaTime = endTime - startTime;
    float invDeltaTime = 0.0f;
    stepInfo[2] = deltaTime;
    if (deltaTime != 0.0f)
        invDeltaTime = 1.0f / deltaTime;
    Struct_1410da2e0_w0_2* w0 = (Struct_1410da2e0_w0_2*)self->world;
    stepInfo[3] = invDeltaTime;
    *(__m128*)w0->stepInfo = *(__m128*)stepInfo;

    Struct_1410da2e0_w0* w1 = (Struct_1410da2e0_w0*)self->world;
    *(__m128*)((Struct_1410da2e0_unkC8*)w1->collisionInput)->stepInfo = *(__m128*)stepInfo;

    Struct_1410da2e0_w0* w2 = (Struct_1410da2e0_w0*)self->world;
    char* listener = (char*)w2->listener;
    (*(void(__fastcall**)(char*, char*, float*))(*(void***)listener + 5))(listener, (char*)w2, stepInfo);

    uint32_t outVal[4];
    hkpWorld_calcRequiredSolverBufferSize((char*)self->world, (char*)outVal, 0, 0);
    char* mgr = (char*)hkMemorySystem_getInstance();
    if (!(*(uint8_t(__fastcall**)(char*, uint32_t))(*(void***)mgr + 7))(mgr, outVal[0])) {
        if (!hkpWorld_GetMemoryWatchDog((char*)self->world)) {
            if (self->world->unk80)
                __debugbreak();
            self->lastStepResult = 1;
            return 1;
        }
        Struct_1410da2e0_w0* w3 = (Struct_1410da2e0_w0*)self->world;
        if (--w3->lockCount == 0 && !w3->blockPendingOperations) {
            if (w3->pendingOperationCount)
                hkpWorld_executePendingOperations((char*)w3);
            if (w3->bodyOperationsState == 1 && w3->pendingBodyOperationCount)
                hkpWorld_executePendingBodyOperations((char*)w3);
        }
        hkpWorldMemoryUtil_checkMemoryForIntegration((char*)self->world);
        ++self->world->unkF8;
    }

    EmptyFunction_1ab50();
    (*(__m128*)&self->world->unk2B0) = *(__m128*)stepInfo;

    Struct_1410da2e0_solver* solver = (Struct_1410da2e0_solver*)&self->world->unk2C0;
    float scaledDt = stepInfo[2] * solver->invSubsteps;
    float substeps = solver->substeps;
    solver->scaledDt = scaledDt;
    solver->invSubstepDeltaTime = substeps * stepInfo[3];

    __m128 vScaled = _mm_set_ss(scaledDt);
    vScaled = _mm_shuffle_ps(vScaled, vScaled, 0);
    (*(__m128*)&solver->substepGravity) = _mm_mul_ps(vScaled, *(__m128*)((char*)self->world + 0x20));

    __m128 vDt = _mm_set_ss(stepInfo[2]);
    vDt = _mm_shuffle_ps(vDt, vDt, 0);
    *(__m128*)&solver->stepGravity = _mm_mul_ps(vDt, *(__m128*)((char*)self->world + 0x20));

    *(uint32_t*)self->world->unk288 = 0;

    Struct_1410da2e0_w4* w4 = (Struct_1410da2e0_w4*)self->world;
    Struct_1410da2e0_dst* dst = w4->stepData;
    dst->stepInfo = ((Struct_1410da2e0_w0_2*)w4)->stepInfo;

    Struct_1410da2e0_src* src = (Struct_1410da2e0_src*)*(char**)((char*)self->world + 0xC8);
    dst->unkB0 = src->unk00;
    dst->unkB8 = src->unk08;
    dst->unkBC = src->unk0C;
    dst->unkC0 = src->unk10;
    dst->unkC8 = src->unk18;
    dst->unkD0 = src->unk20;
    dst->unkD8 = src->unk28;
    (*(__m128*)&dst->unkE0) = (*(__m128*)&src->unk30);
    (*(__m128*)&dst->unkF0) = (*(__m128*)&src->unk40);
    (*(__m128*)&dst->unk100) = (*(__m128*)&src->unk50);
    *(__m128i*)&dst->unk110 = _mm_load_si128((const __m128i*)&src->unk60);
    dst->unk120 = src->unk70;
    dst->unk130 = src->unk80;
    dst->unk138 = src->unk88;
    dst->unk139 = src->unk89;
    dst->unk140 = src->unk90;

    Struct_1410da2e0_w0* w5 = (Struct_1410da2e0_w0*)self->world;
    Opaque_1410da2e0_p288* sharedCfg = (Opaque_1410da2e0_p288*)w5->sharedCfg;
    dst->unk10 = *(uint32_t*)&w5->unk3CC;
    dst->unk14 = w5->unk3DC * w5->unk3CC;
    dst->unk18 = *(uint32_t*)&w5->unk3D0;
    dst->unk24 = *(uint32_t*)&w5->unk3E0;
    dst->unk28 = w5->unk3DC * w5->unk3E0;
    dst->unk60 = w5->unk2C4;
    dst->unk64 = w5->unk2C8;
    dst->sharedCfg = sharedCfg;
    dst->unk30 = w5->unk314 * w5->unk3D0;
    dst->unk34 = w5->unk2C8;
    dst->unk38 = w5->unk31C * w5->unk3D0;
    dst->unk1C = w5->unk2B8;
    dst->unk20 = w5->unk2BC;
    __m128 v3e8 = _mm_set_ss(w5->unk3E8);
    *(__m128*)&dst->unk70 = _mm_shuffle_ps(v3e8, v3e8, 0);
    dst->simulation = self;
    dst->unk160 = self->world->unkC8->unk10;
    dst->sinCosTable = hkpWeldingUtility_m_sinCosTable;
    dst->world = self->world;

    Struct_1410da2e0_w0* w6 = (Struct_1410da2e0_w0*)self->world;
    int32_t numIslands = w6->numIslands;
    if (numIslands > 0) {
        if (w6->hasActions) {
            Struct_1410da2e0_tls* tls2 = (Struct_1410da2e0_tls*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_1410da2e0_cur2* cur2 = (Struct_1410da2e0_cur2*)tls2->writeCursor;
            if ((uint64_t)cur2 < tls2->bufferEnd) {
                *(const char**)cur2 = "StActions";
                uint64_t tsc2 = __rdtsc();
                cur2->timestamp = tsc2;
                tls2->writeCursor = (uint64_t)cur2 + 0x10;
            }
            --self->world->unkFC;
            hkpSimulation_applyActions((char*)self);
            ++self->world->unkFC;
        }

        StepJob job;
        job.f00 = 0;
        job.f04 = 0x40;
        job.f02 = 2;
        job.f06 = -1;
        Struct_1410da2e0_w0* w7 = (Struct_1410da2e0_w0*)self->world;
        job.f18 = 0;
        job.f20 = 0;
        job.f10 = 0;
        job.f30 = numIslands;
        job.f28 = (uint64_t)w7->stepData;
        hkJobQueue_setQueueCapacityForJobType(rcx, 0, numIslands);
        hkJobQueue_setQueueCapacityForJobType(rcx, 1, numIslands);
        hkJobQueue_addJob_f96b0(rcx, &job.f00, 1);
    }

    Struct_1410da2e0_w8* w8 = (Struct_1410da2e0_w8*)self->world;
    ++w8->stepCounter;
    uint8_t* pSolver = ((Struct_1410da2e0_w8_2*)w8)->solverInfo;
    if (((pSolver[0x127] - 4) & 7) == 0)
        pSolver[0x125] ^= 1;
    if ((pSolver[0x127] & 7) == 0)
        pSolver[0x125] ^= 2;
    if ((pSolver[0x127] & 0xF) == 0) {
        pSolver[0x126] = 1 - pSolver[0x126];
        pSolver[0x127] = 0;
    }

    Struct_1410da2e0_w0* w9 = (Struct_1410da2e0_w0*)self->world;
    self->numIslands = w9->numIslands;
    self->unk120 = w9->unk58;
    EmptyFunction_58ae0();

    Struct_1410da2e0_tls* tls3 = (Struct_1410da2e0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410da2e0_cur3* cur3 = (Struct_1410da2e0_cur3*)tls3->writeCursor;
    if ((uint64_t)cur3 < tls3->bufferEnd) {
        *(const char**)cur3 = "lt";
        uint64_t tsc3 = __rdtsc();
        cur3->timestamp = tsc3;
        tls3->writeCursor = (uint64_t)cur3 + 0x10;
    }
    return 0;
}
