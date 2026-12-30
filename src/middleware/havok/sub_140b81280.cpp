// name: hkpEndOfStepCallbackUtil::postSimulationCallback  // src: HAVOK_SDK (slot of the vtable at +16 of hkpEndOfStepCallbackUtil; the class has there hkpEndOfStepCallbackUtil::postSimulationCallback there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// Step-end callback dispatch: TLS timestamp markers, array compaction, per-entry virtual notify.
#include <windows.h>
#include <intrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b81280_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b81280_unk10_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140b81280_unk10: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b81280_unk10 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
};
}

namespace {
// Struct_140b81280_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b81280_v23 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b81280_v23) == 0x18, "Struct_140b81280_v23 layout");
}

namespace {
// Struct_140b81280_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b81280_v3 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b81280_v3) == 0x18, "Struct_140b81280_v3 layout");
}

namespace {
// Struct_140b81280_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b81280_a1 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned char isSortingEnabled;                // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
    void* collisions;                        // 10  src: GUESS (medium)
    int collisionCount;                          // 18  src: GUESS (medium)
    int collisionCapacity;                          // 1C  src: GUESS (medium)
    void* addedCollisions;                        // 20  src: GUESS (medium)
    int addedCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char removedCollisions[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b81280_a1) == 0x38, "Struct_140b81280_a1 layout");
}

namespace {
// Struct_140b81280_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b81280_result {
    unsigned char _pad_0[0x8];
    void* monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b81280_result) == 0x20, "Struct_140b81280_result layout");
}

namespace {
// Struct_140b81280_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b81280_value {
    unsigned char _pad_0[0x8];
    void* current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b81280_value) == 0x20, "Struct_140b81280_value layout");
}

struct ArrData;

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419f6418[];
extern "C" char DAT_1419c09c0[];

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char* sub_140b63a80(char* a);
extern "C" void hkpEndOfStepCallbackUtil_fireContactPointEventsForCollision(void* obj, void* aux, int tag);  // 140b81110
extern "C" void hkpEndOfStepCallbackUtil_cancelAddedAndRemoved(char* a, char* b, void* c);  // 140b81930
extern "C" void sub_140b81660(char* a, char* b);
extern "C" void hkAlgorithm_quickSortRecursive_814a0(void* p, int zero, int n, unsigned char b);  // 140b814a0
extern "C" void hkpEndOfStepCallbackUtil_mergeSortedCollisions(char* a, char* b);  // 140b81c60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b81280(Struct_140b81280_a1* self) {
    unsigned char less = 0;  // HARMLESS: empty comparator by value (retail reads its never-written rcx home slot [rsp+40h])
    Struct_140b81280_value* value = (Struct_140b81280_value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b81280_v3* unk08 = (Struct_140b81280_v3*)value->current;
    if ((char*)unk08 < (char*)value->end) {
        unk08->name = str_TtEndOfStepCbs;
        unsigned long long t = __rdtsc();
        unk08->timestamp = t;
        value->current = &unk08->next;
    }
    hkpEndOfStepCallbackUtil_cancelAddedAndRemoved((char*)&self->removedCollisions, (char*)&self->addedCollisions, value);
    sub_140b81660((char*)&self->removedCollisions, (char*)&self->collisions);
    if (self->isSortingEnabled) {
        int unk28 = self->addedCount;
        if (unk28 > 1)
            hkAlgorithm_quickSortRecursive_814a0(self->addedCollisions, 0, unk28 - 1, less);
        hkpEndOfStepCallbackUtil_mergeSortedCollisions((char*)&self->addedCollisions, (char*)&self->collisions);
    } else {
        int unk28 = self->addedCount;
        long long unk18 = self->collisionCount;
        int capacity = self->collisionCapacity & 0x3FFFFFFF;
        int wantCount = (int)unk18 + unk28;
        if (capacity < (int)unk18 + unk28) {
            int doubledCapacity = 2 * capacity;
            if (wantCount < doubledCapacity)
                wantCount = doubledCapacity;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->collisions, wantCount, 0x18);
        }
        char* unk10 = (char*)self->collisions;
        self->collisionCount += unk28;
        int index = 0;
        char* cursor = (char*)&((Struct_140b81280_unk10_el*)unk10)[unk18];
        if (self->addedCount > 0) {
            long long offset = 0;
            do {
                char* unk20 = (char*)self->addedCollisions;
                offset += 0x20;
                ++index;
                cursor += 0x18;
                _mm_storeu_si128((__m128i*)(cursor - 0x18), _mm_loadu_si128((const __m128i*)(unk20 + offset - 0x20)));
                *(long long*)(cursor - 8) = *(long long*)(unk20 + offset - 0x10);
            } while (index < self->addedCount);
        }
        self->addedCount = 0;
    }
    long long remaining = self->collisionCount;
    if (remaining > 0) {
        long long srcOff = 0;
        do {
            char* unk10 = (char*)self->collisions;
            void* mgr = *(void**)(unk10 + srcOff);
            void* constraintData = (*(void* (**)(void*))(*(char**)mgr + 0x80))(mgr);
            if (sub_140b63a80((char*)constraintData)[0x32] & 0xC)
                hkpEndOfStepCallbackUtil_fireContactPointEventsForCollision(mgr, ((Struct_140b81280_unk10*)((char*)unk10 + srcOff))->unk08, ((Struct_140b81280_unk10*)((char*)unk10 + srcOff))->unk10);
            srcOff += 0x18;
            --remaining;
        } while (remaining);
    }
    self->unk08 = 0;
    Struct_140b81280_result* result = (Struct_140b81280_result*)TlsGetValue(hkMonitorStream_m_instance);
    void* ret = result;
    Struct_140b81280_v23* monitorEntry = (Struct_140b81280_v23*)result->monitorEntry;
    if ((char*)monitorEntry < (char*)result->end) {
        monitorEntry->name = str_Et;
        unsigned long long t2 = __rdtsc();
        monitorEntry->timestamp = t2;
        result->monitorEntry = &monitorEntry->next;
        ret = (void*)t2;
    }
    return ret;
}
