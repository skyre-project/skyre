// name: hkpEndOfStepCallbackUtil::postSimulationCallback  // src: HAVOK_SDK (slot of the vtable at +16 of hkpEndOfStepCallbackUtil; the class has there hkpEndOfStepCallbackUtil::postSimulationCallback there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// Step-end callback dispatch: TLS timestamp markers, array compaction, per-entry virtual notify.
#include <windows.h>
#include <intrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names
#include "types/hkpEndOfStepCallbackUtil.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "second_base.h"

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
extern "C" void* sub_140b81280(void* basePart) {
    const WholeObject<hkpEndOfStepCallbackUtil, 0x10> self(basePart);  // called through the hkpWorldPostSimulationListener part at 10
    unsigned char less = 0;  // HARMLESS: empty comparator by value (retail reads its never-written rcx home slot [rsp+40h])
    hkMonitorStream* value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)value->end;
    if ((char*)unk08 < (char*)value->capacityMinusPadding) {
        unk08->name = (const char *)str_TtEndOfStepCbs;
        unsigned long long t = __rdtsc();
        unk08->timeStamp = t;
        value->end = (char *)&unk08->next;
    }
    hkpEndOfStepCallbackUtil_cancelAddedAndRemoved((char*)&self->removedCollisions, (char*)&self->newCollisions, value);
    sub_140b81660((char*)&self->removedCollisions, (char*)&self->collisions);
    if (self->deterministicOrder) {
        int unk28 = self->newCollisions.size;
        if (unk28 > 1)
            hkAlgorithm_quickSortRecursive_814a0(self->newCollisions.data, 0, unk28 - 1, less);
        hkpEndOfStepCallbackUtil_mergeSortedCollisions((char*)&self->newCollisions, (char*)&self->collisions);
    } else {
        int unk28 = self->newCollisions.size;
        long long unk18 = self->collisions.size;
        int capacity = self->collisions.capacityAndFlags & 0x3FFFFFFF;
        int wantCount = (int)unk18 + unk28;
        if (capacity < (int)unk18 + unk28) {
            int doubledCapacity = 2 * capacity;
            if (wantCount < doubledCapacity)
                wantCount = doubledCapacity;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->collisions, wantCount, 0x18);
        }
        char* unk10 = (char*)self->collisions.data;
        self->collisions.size += unk28;
        int index = 0;
        char* cursor = (char*)&((Struct_140b81280_unk10_el*)unk10)[unk18];
        if (self->newCollisions.size > 0) {
            long long offset = 0;
            do {
                char* unk20 = (char*)self->newCollisions.data;
                offset += 0x20;
                ++index;
                cursor += 0x18;
                _mm_storeu_si128((__m128i*)(cursor - 0x18), _mm_loadu_si128((const __m128i*)(unk20 + offset - 0x20)));
                *(long long*)(cursor - 8) = *(long long*)(unk20 + offset - 0x10);
            } while (index < self->newCollisions.size);
        }
        self->newCollisions.size = 0;
    }
    long long remaining = self->collisions.size;
    if (remaining > 0) {
        long long srcOff = 0;
        do {
            char* unk10 = (char*)self->collisions.data;
            void* mgr = *(void**)(unk10 + srcOff);
            void* constraintData = (*(void* (**)(void*))(*(char**)mgr + 0x80))(mgr);
            if (sub_140b63a80((char*)constraintData)[0x32] & 0xC)
                hkpEndOfStepCallbackUtil_fireContactPointEventsForCollision(mgr, ((Struct_140b81280_unk10*)((char*)unk10 + srcOff))->unk08, ((Struct_140b81280_unk10*)((char*)unk10 + srcOff))->unk10);
            srcOff += 0x18;
            --remaining;
        } while (remaining);
    }
    self->sequenceNumber = 0;
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    void* ret = result;
    hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)result->end;
    if ((char*)monitorEntry < (char*)result->capacityMinusPadding) {
        monitorEntry->name = (const char *)str_Et;
        unsigned long long t2 = __rdtsc();
        monitorEntry->timeStamp = t2;
        result->end = (char *)&monitorEntry->next;
        ret = (void*)t2;
    }
    return ret;
}
