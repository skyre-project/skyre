// hkpContinuousSimulation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpContinuousSimulation.h
#include "types/hkpAgentNnEntry.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpContactMgr.h"
#include "types/hkpContinuousSimulation.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410d63d0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d63d0_a2 {
    unsigned char _pad_0[0x130];
    char* island;  // 130  src: GUESS (low)
};
}

namespace {
// Struct_1410d63d0_disp: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410d63d0_disp {
    unsigned char _pad_0[0x2760];
    unsigned int createPredictiveAgents;               // 2760  src: GUESS (medium)
    unsigned char useSimpleToi;              // 2764  src: GUESS (medium)
};
}

namespace {
// Struct_1410d63d0_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d63d0_a4 {
    unsigned char _pad_0[0x28];
    unsigned int createPredictiveAgents;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x44];
    long long collisionQualityInfo;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d63d0_a4) == 0x78, "Struct_1410d63d0_a4 layout");
}

namespace {
// Struct_1410d63d0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d63d0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufferFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d63d0_DAT_1420bce08) == 0x28, "Struct_1410d63d0_DAT_1420bce08 layout");
}

namespace {
// Struct_1410d63d0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d63d0_base {
    unsigned char _pad_0[0x10];
    unsigned int createPredictiveAgents;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d63d0_base) == 0x14, "Struct_1410d63d0_base layout");
}

namespace {
// Struct_1410d63d0_col: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d63d0_col {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d63d0_col) == 0x21, "Struct_1410d63d0_col layout");
}

namespace {
// Struct_1410d63d0_world: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d63d0_world {
    unsigned char _pad_0[0x68];
    unsigned int numBytes;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1410d63d0_world) == 0x6C, "Struct_1410d63d0_world layout");
}

namespace {
// Struct_1410d63d0_curTimer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d63d0_curTimer {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d63d0_curTimer) == 0x18, "Struct_1410d63d0_curTimer layout");
}

namespace {
// Struct_1410d63d0_curTimerEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d63d0_curTimerEnd {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d63d0_curTimerEnd) == 0x18, "Struct_1410d63d0_curTimerEnd layout");
}

namespace {
// Struct_1410d63d0_entity: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d63d0_entity {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0xDC];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short storageIndex;               // FC  src: GUESS (medium)
    unsigned char _pad_FE[0x3E];
    unsigned int uid;  // 13C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d63d0_entity) == 0x140, "Struct_1410d63d0_entity layout");
}

namespace {
// Struct_1410d63d0_otherEntity: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d63d0_otherEntity {
    unsigned char _pad_0[0xFC];
    unsigned short storageIndex;  // FC  src: GUESS (medium)
    unsigned char _pad_FE[0x32];
    char* island;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1410d63d0_otherEntity) == 0x138, "Struct_1410d63d0_otherEntity layout");
}

namespace {
// Struct_1410d63d0_tlsTimer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d63d0_tlsTimer {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1410d63d0_tlsTimer) == 0x20, "Struct_1410d63d0_tlsTimer layout");
}

namespace {
// Struct_1410d63d0_tlsTimerEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d63d0_tlsTimerEnd {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1410d63d0_tlsTimerEnd) == 0x20, "Struct_1410d63d0_tlsTimerEnd layout");
}

namespace {
// Struct_1410d6ca0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d6ca0_a1 {
    unsigned char _pad_0[0x40];
    void* toiEvents;                        // 40  src: GUESS (medium)
    unsigned int toiEventCount;                 // 48  src: GUESS (medium)
    int toiEventCapacity;                          // 4C  src: GUESS (medium)
    void* psiEntities;                        // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    void* toiResourceManager;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6ca0_a1) == 0x68, "Struct_1410d6ca0_a1 layout");
}
namespace {
struct Lifo {
    char pad0[0x10];
    int32_t maxSize;
    int32_t pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct Map;

struct AgentEntry {
    char* agentData;
    char* collidable;
};

struct Arr16 {
    AgentEntry* data;
    int32_t size;
    uint32_t capacityAndFlags;
};

struct ToiContext {
    void* ptr0;
    void* world;
    unsigned char buf[0x3020];
    float time;
    unsigned char pad3094[0x1C];
    uint64_t unk30B0;
    unsigned char pad30B8[0x38];
    uint64_t unk30F0;
};
}
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" __int64 hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" __int64 hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, unsigned long long key, unsigned long long defVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" long long hkpLinkedCollidable_getCollisionEntriesSorted(char* self, Arr16* dest);  // 140c03870
extern "C" unsigned long long* hkAgentNnMachine_ProcessAgent(__m128* entry, __int64 input, __int64 output);  // 140c05d80
extern "C" void hkpContinuousSimulation_addToiEvent(char* queue, char* toiInput, char* agentEntry);  // 1410d5be0
extern "C" float DAT_141867468;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_141a963a0[];
extern "C" void* DAT_1420bce08;
extern "C" uint32_t DAT_14325a844;
extern "C" uint32_t DAT_14325a8e0;
extern "C" int32_t DAT_143271428;
extern "C" char DAT_143264fc0[];
extern "C" void hkReferencedObject_calcContentStatistics(char* a, char* b, const char* c);  // 140aa2c40
extern "C" unsigned int sub_140aa68c0(char* a);
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
namespace {
struct Entry {
    float val;
    char pad[0x8C];
};

struct ArrayHolder {
    char pad0[0x40];
    Entry* entries;
    int count;
};

struct Inner {
    char pad0[0x10];
    ArrayHolder* holder;
};

struct Outer {
    char pad0[0x18];
    Inner* inner;
};
}

// sub_1410d63d0  name: hkpContinuousSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly  // src: LE_MAP (?collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly@hkpContinuousSimulation@@MAEXPAPAVhkpEntity@@HABUhkpProcessCollisionInput@@AAV?$hkPointerMap@IPAVhkpEntity@@UhkContainerHeapAllocator@@@@@Z, matched by vtable slot 0x13 of hkpContinuousSimulation)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410d63d0: hkpContinuousSimulation narrow-phase TOI processing ("TtNarrowPhaseTOI")
void hkpContinuousSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly_d63d0(char** entities /* src: GUESS (medium) */, int entityCount /* src: GUESS (medium) */, __int64 input /* src: GUESS (medium) */, void* a5__p) {
    SKD_FN(1410d63d0);
    Map* table = (Map*)a5__p;
    int64_t count = entityCount;
    Struct_1410d63d0_world* world = (Struct_1410d63d0_world*)((Struct_1410d63d0_a2*)(*entities))->island;
    uint32_t numBytes = world->numBytes;
    char* bitfield;
    if (numBytes) {
        hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t aligned = (numBytes + 0x7F) & ~0x7F;
        bitfield = (char*)lifo->stack.cur;
        char* next = bitfield + aligned;
        if (aligned > lifo->stack.slabSize || (uintptr_t)next > (uintptr_t)(char*)lifo->stack.end) {
            bitfield = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, aligned);
        } else {
            lifo->stack.cur = next;
        }
    } else {
        bitfield = nullptr;
    }

    int32_t capFlags = (int32_t)(numBytes | 0x80000000u);
    hkString_memSet(bitfield, nullptr, (char*)(uintptr_t)numBytes);

    ToiContext ctx;
    uint32_t maxFloatBits = 0x7F7FFFEEu;
    ctx.time = *(float*)&maxFloatBits;
    ctx.unk30B0 = 0;
    ctx.world = world;

    hkpAgentNnEntry* tlsTimer = (hkpAgentNnEntry*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d63d0_curTimer* curTimer = (Struct_1410d63d0_curTimer*)(void*)tlsTimer->contactMgr;
    if ((uint64_t)curTimer < (unsigned long long)(void*)tlsTimer->collidable[0]) {
        curTimer->timerName = (void*)str_TtNarrowPhaseTOI;
        uint64_t tsc = __rdtsc();
        curTimer->tsc = (uint32_t)tsc;
        *(unsigned long long*)(void**)&tlsTimer->contactMgr = (uint64_t)&curTimer->nextRecord;
    }

    float threshold = kFloat_3p40282e38;

    for (int64_t i = 0; i < count; ++i) {
        Struct_1410d63d0_entity* entity = (Struct_1410d63d0_entity*)entities[i];
        bitfield[entity->storageIndex] = 1;

        Arr16 arr;
        arr.data = nullptr;
        arr.size = 0;
        arr.capacityAndFlags = 0x80000000u;
        hkpLinkedCollidable_getCollisionEntriesSorted((char*)&entity->collidable, &arr);

        for (int32_t j = 0; j < arr.size; ++j) {
            AgentEntry* entry = &arr.data[j];
            Struct_1410d63d0_col* col = (Struct_1410d63d0_col*)entry->collidable;
            Struct_1410d63d0_otherEntity* otherEntity = (Struct_1410d63d0_otherEntity*)((char*)col + (int8_t)col->ownerOffset);
            if (otherEntity->island == (char*)world &&
                bitfield[otherEntity->storageIndex] != 0) {
                continue;
            }

            hkpAgentNnEntry* agent = (hkpAgentNnEntry*)entry->agentData;
            char* disp = *(char**)&this->world->collisionDispatcher;
            int64_t offset = (int64_t)(int8_t)agent->collisionQualityIndex << 6;
            if (*(uint32_t*)&((Struct_1410d63d0_disp*)((char*)disp + offset))->createPredictiveAgents == 0 ||
                *(uint8_t*)&((Struct_1410d63d0_disp*)((char*)disp + offset))->useSimpleToi != 0) {
                if (!hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(table, entity->uid, 0)) {
                    hkReferencedObject_AddReference((char*)entity);
                    hkMapBase_insert_a6a60(table, &hkContainerHeapAllocator_s_alloc, entity->uid, (uintptr_t)entity);
                }
                continue;
            }

            ctx.time = *(float*)&maxFloatBits;
            ctx.ptr0 = ctx.buf;
            ctx.unk30F0 = 0;
            Struct_1410d63d0_base* base = (Struct_1410d63d0_base*)(*(int64_t*)input + 0x2750 + ((int64_t)(int8_t)agent->collisionQualityIndex << 6));
            *(int64_t*)&((Struct_1410d63d0_a4*)input)->collisionQualityInfo = (int64_t)base;
            *(uint32_t*)&((Struct_1410d63d0_a4*)input)->createPredictiveAgents = base->createPredictiveAgents;

            hkAgentNnMachine_ProcessAgent((__m128*)agent, input, (__int64)&ctx);

            if (hkOutOfMemoryState == 1) {
                arr.size = 0;
                if ((int32_t)arr.capacityAndFlags >= 0) {
                    (*(void (**)(void*, void*, uint32_t))((char*)((Struct_1410d63d0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufferFree))(
                        &hkContainerHeapAllocator_s_alloc, arr.data, (arr.capacityAndFlags & 0x3FFFFFFFu) << 4);
                }
                goto done;
            }

            if (ctx.ptr0 != ctx.buf) {
                void** agentObj = (void**)(void*)agent->contactMgr;
                ((hkpContactMgr*)agentObj)->processContactImpl((void*)agent->collidable[0], (void*)agent->collidable[1], (void*)input, &ctx);
            }

            if (ctx.time != threshold) {
                hkpContinuousSimulation_addToiEvent((char*)this, (char*)&ctx, (char*)agent);
            }
        }

        arr.size = 0;
        if ((int32_t)arr.capacityAndFlags >= 0) {
            (*(void (**)(void*, void*, uint32_t))((char*)((Struct_1410d63d0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufferFree))(
                &hkContainerHeapAllocator_s_alloc, arr.data, (arr.capacityAndFlags & 0x3FFFFFFFu) << 4);
        }
        arr.data = nullptr;
        arr.capacityAndFlags = 0x80000000u;
    }

done:
    hkpAgentNnEntry* tlsTimerEnd = (hkpAgentNnEntry*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d63d0_curTimerEnd* curTimerEnd = (Struct_1410d63d0_curTimerEnd*)(void*)tlsTimerEnd->contactMgr;
    if ((uint64_t)curTimerEnd < (unsigned long long)(void*)tlsTimerEnd->collidable[0]) {
        curTimerEnd->timerName = (void*)str_Et;
        uint64_t tsc = __rdtsc();
        curTimerEnd->tsc = (uint32_t)tsc;
        *(unsigned long long*)(void**)&tlsTimerEnd->contactMgr = (uint64_t)&curTimerEnd->nextRecord;
    }

    int32_t alignedRelease = (numBytes + 0x7F) & ~0x7F;
    hkMemoryRouter* lifoEnd = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t roundedRelease = (alignedRelease + 0xF) & ~0xF;
    if (alignedRelease > lifoEnd->stack.slabSize ||
        bitfield + roundedRelease != (char*)lifoEnd->stack.cur ||
        (char*)lifoEnd->stack.firstNonLifoEnd == bitfield) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifoEnd, bitfield, roundedRelease);
    } else {
        lifoEnd->stack.cur = bitfield;
    }

    if (capFlags >= 0) {
        (*(void (**)(void*, void*, uint32_t))((char*)((Struct_1410d63d0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufferFree))(
            &hkContainerHeapAllocator_s_alloc, bitfield, (uint32_t)(capFlags & 0x3FFFFFFF));
    }
}

// sub_1410d6ca0  name: hkpContinuousSimulation::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkpContinuousSimulation, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// sub_1410d6ca0: conditional toiEvents report, toiResourceManager report, PSI collision entities report, then tail-call sub_140aa2c40.
// locals: src: GUESS (confidence: medium) (named from their use)
void hkpContinuousSimulation::calcContentStatistics_1410d6ca0(char* collector /* src: GUESS (medium) */) {
    SKD_FN(1410d6ca0);
    Struct_1410d6ca0_a1* self = (Struct_1410d6ca0_a1*)this;
    int unk4C = self->toiEventCapacity;
    if (unk4C >= 0 || collector[0x20]) {
        int allocatedSize = (int)hkStatisticsCollector_getAllocatedSize(self->toiEvents, 0x90u * ((unsigned)unk4C & 0x3fffffffu));
        (*(void (**)(char*, int, const char*, void*, unsigned, int))(*(char**)collector + 0x28))(
            collector, 3, "toiEvents", self->toiEvents, 0x90u * self->toiEventCount, allocatedSize);
    }
    (*(void (**)(char*, const char*, void*, int))(*(char**)collector + 0x18))(
        collector, "toiResourceManager", self->toiResourceManager, 0);
    unsigned int entitiesBytes = sub_140aa68c0((char*)&self->psiEntities);
    int eventsSize = (int)hkStatisticsCollector_getAllocatedSize(self->psiEntities, entitiesBytes);
    (*(void (**)(char*, int, const char*, void*, unsigned, int))(*(char**)collector + 0x28))(
        collector, 1, "entitiesNeedingPsiCollisionDetection", self->psiEntities, entitiesBytes, eventsSize);
    hkReferencedObject_calcContentStatistics((char*)self, collector, hkpSimulationClass);
}

// sub_1410d4610  name: hkpContinuousSimulation::warpTime  // src: LE_MAP (?warpTime@hkpContinuousSimulation@@UAEXM@Z, matched by vtable slot 0x12 of hkpContinuousSimulation +1 more)
// sub_1410d4610: adds a float offset to the first float of each 0x90-byte entry in a nested array
void hkpContinuousSimulation::warpTime_1410d4610(float warpDeltaTime) {
    SKD_FN(1410d4610);
    Outer* self = (Outer*)this;
    ArrayHolder* h = self->inner->holder;
    int i = 0;
    if (h->count > 0) {
        do {
            h->entries[i].val = warpDeltaTime + h->entries[i].val;
            ++i;
        } while (i < h->count);
    }
}
