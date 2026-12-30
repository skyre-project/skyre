// name: hkpContinuousSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.211, 2 matched callees agree; declared void hkpContinuousSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(hkpProcessCollisionInput const &,hkPointerMap<unsigned int,hkpEntity *,hkContainerHeapAllocator> &))
// sub_1410d6810: hkpContinuousSimulation::recollidePSI ("TtRecollide PSI")
#include "types/hkMemoryAllocator.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorld.h"
#include "types/hkpContinuousSimulation.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d6810_unk00_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410d6810_unk00_el {
    unsigned char key[0x8];           // 00  src: GUESS (low)
    char* entity;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1410d6810_typeOff: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410d6810_typeOff {
    unsigned char _pad_0[0x2760];
    unsigned int createPredictiveAgents;               // 2760  src: GUESS (medium)
    unsigned char useSimpleToi;              // 2764  src: GUESS (medium)
};
}

namespace {
// Struct_1410d6810_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d6810_data {
    unsigned char _pad_0[0x8];
    unsigned long long island;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1410d6810_typeOff_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d6810_typeOff_b {
    unsigned char _pad_0[0x2760];
    unsigned int createPredictiveAgents;  // 2760  src: GUESS (medium)
};
}

namespace {
// Struct_1410d6810_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d6810_entry {
    unsigned char _pad_0[0x8];
    long long agent;                    // 08  src: GUESS (low)
    signed char collisionQualityIndex;                  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
    unsigned long long collidableA;           // 18  src: GUESS (medium)
    unsigned long long collidableB;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6810_entry) == 0x28, "Struct_1410d6810_entry layout");
}

namespace {
// Struct_1410d6810_world: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d6810_world {
    unsigned char _pad_0[0xD8];
    unsigned long long filter;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1410d6810_world) == 0xE0, "Struct_1410d6810_world layout");
}

namespace {
// Struct_1410d6810_b0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6810_b0 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6810_b0) == 0x21, "Struct_1410d6810_b0 layout");
}

namespace {
// Struct_1410d6810_b1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6810_b1 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6810_b1) == 0x21, "Struct_1410d6810_b1 layout");
}

namespace {
// Struct_1410d6810_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6810_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d6810_cur) == 0x18, "Struct_1410d6810_cur layout");
}

namespace {
// Struct_1410d6810_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6810_cur2 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d6810_cur2) == 0x18, "Struct_1410d6810_cur2 layout");
}

namespace {
// Struct_1410d6810_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d6810_other {
    unsigned char _pad_0[0x130];
    unsigned long long island;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6810_other) == 0x138, "Struct_1410d6810_other layout");
}

namespace {
// Struct_1410d6810_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d6810_a2 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x20];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x44];
    unsigned long long unk70;  // 70
};
static_assert(sizeof(Struct_1410d6810_a2) == 0x78, "Struct_1410d6810_a2 layout");
}

namespace {
// Struct_1410d6810_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d6810_a3 {
    void* slots;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int hashModulus;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6810_a3) == 0x10, "Struct_1410d6810_a3 layout");
}

namespace {
// Struct_1410d6810_island: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d6810_island {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x110];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long island;          // 130  src: GUESS (medium)
    unsigned char _pad_138[0x28];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x6B];
    float unk1CC;  // 1CC
};
static_assert(sizeof(Struct_1410d6810_island) == 0x1D0, "Struct_1410d6810_island layout");
}

namespace {
// Struct_1410d6810_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d6810_list {
    unsigned long long entries;           // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410d6810_list) == 0x10, "Struct_1410d6810_list layout");
}

namespace {
// Struct_1410d6810_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d6810_slot {
    unsigned long long entry;           // 00  src: GUESS (medium)
    unsigned long long island;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6810_slot) == 0x10, "Struct_1410d6810_slot layout");
}

namespace {
// Struct_1410d6810_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d6810_tls {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6810_tls) == 0x20, "Struct_1410d6810_tls layout");
}

namespace {
// Struct_1410d6810_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d6810_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d6810_tls2) == 0x20, "Struct_1410d6810_tls2 layout");
}

namespace {
struct RefObj;
struct ArrData {
    uint64_t* data;
    int size;
    int capacityAndFlags;
};
struct Map {
    uint64_t m_elem;
    int m_numElems;
    unsigned int m_hashMod;
};
struct Alloc140aa66b0 {
    void (**vftable)();
};
struct CdBodyPairBuffer {
    void* cur;
    uint64_t unk08;
    char storage[0x3020];
    int unk3030;
    char pad3034[0x1c];
    uint64_t unk3050;
    char pad3058[0x38];
    uint64_t unk3090;
    char pad3098[0x18];
};
}  // namespace

extern "C" unsigned int DAT_14325a8e0;
extern "C" int DAT_143271428;
extern "C" void* DAT_1420bce08[];
extern "C" char DAT_1419c09c0[];

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkMapBase_dtor(void* m);  // 140aa6510
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(char* map);  // 140aa6680
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" unsigned int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, unsigned long long key, unsigned long long defVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" char* hkpLinkedCollidable_GetCollisionEntriesAddress_03970(char* a);  // 140c03970
extern "C" unsigned long long* hkAgentNnMachine_ProcessAgent(__m128* a1, __int64 a2, __int64 a3, __int64 a4);  // 140c05d80

extern "C" void sub_1410d6810(hkpContinuousSimulation* sim /* src: GUESS (medium) */, hkpProcessCollisionInput* input /* src: GUESS (medium) */, Struct_1410d6810_a3* map /* src: GUESS (medium) */) {
    Struct_1410d6810_tls* tls = (Struct_1410d6810_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d6810_cur* cur = (Struct_1410d6810_cur*)tls->writeCursor;
    if ((uint64_t)cur < tls->bufferEnd) {
        cur->timerName = "TtRecollide PSI";
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->writeCursor = (uint64_t)&cur->nextRecord;
    }

    int idx = 0;
    ++*(uint32_t*)&sim->world->criticalOperationsLockCount;
    int64_t hashMod = map->hashModulus;

    Map visited;
    visited.m_elem = 0;
    visited.m_numElems = 0;
    visited.m_hashMod = 0xFFFFFFFF;

    ArrData todo;
    todo.data = nullptr;
    todo.size = 0;
    todo.capacityAndFlags = 0x80000000;

    if ((int32_t)hashMod >= 0) {
        uint64_t* p = (uint64_t*)map->slots;
        for (int64_t i = 0; i <= hashMod; ++i) {
            if (*p != 0xFFFFFFFFFFFFFFFFULL)
                break;
            ++idx;
            p += 2;
        }
    }

    int curIdx = idx;
    if (idx <= (int32_t)hashMod) {
        do {
            Struct_1410d6810_island* island = (Struct_1410d6810_island*)((Struct_1410d6810_unk00_el*)map->slots)[curIdx].entity;
            Struct_1410d6810_list* list = (Struct_1410d6810_list*)hkpLinkedCollidable_GetCollisionEntriesAddress_03970((char*)&island->collidable);
            int64_t count = list->count;
            if (count > 0) {
                int64_t offset = 0;
                do {
                    Struct_1410d6810_entry* entry = (Struct_1410d6810_entry*)*(uint64_t*)(offset + list->entries);
                    if (!hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&visited, (uint64_t)entry, 0)) {
                        int64_t typeOff = (int64_t)entry->collisionQualityIndex << 6;
                        Struct_1410d6810_world* world = (Struct_1410d6810_world*)sim->world;
                        bool zeroTime = (island->unk1CC == 0.0f);
                        uint64_t filter = world->filter;
                        if (*(uint32_t*)&((Struct_1410d6810_typeOff*)((char*)typeOff + filter))->createPredictiveAgents == 0 ||
                            (*(uint8_t*)&((Struct_1410d6810_typeOff*)((char*)typeOff + filter))->useSimpleToi != 0 && zeroTime)) {
                            uint64_t val = island->island;
                            if (island->motionType == 5) {
                                Struct_1410d6810_b0* b0 = (Struct_1410d6810_b0*)entry->collidableB;
                                Struct_1410d6810_b1* b1 = (Struct_1410d6810_b1*)entry->collidableA;
                                uint64_t i0 = (uint64_t)b0 + (int8_t)b0->ownerOffset;
                                uint64_t i1 = (uint64_t)b1 + (int8_t)b1->ownerOffset;
                                Struct_1410d6810_other* other = (Struct_1410d6810_other*)((i0 ^ i1) ^ (uint64_t)island);
                                val = other->island;
                            }
                            hkMapBase_insert_a6a60(&visited, hkContainerHeapAllocator_s_alloc, (uint64_t)entry, 1);
                            int sz = todo.size;
                            if (sz == (todo.capacityAndFlags & 0x3FFFFFFF)) {
                                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &todo, 0x10);
                                sz = todo.size;
                            }
                            Struct_1410d6810_slot* slot = (Struct_1410d6810_slot*)&todo.data[2 * (int64_t)sz];
                            todo.size = sz + 1;
                            slot->island = val;
                            slot->entry = (uint64_t)entry;
                        }
                    }
                    offset += 0x10;
                    --count;
                } while (count);
            }
            hkReferencedObject_RemoveReference((RefObj*)island);
            int64_t mod = map->hashModulus;
            int nextIdx = curIdx + 1;
            if (nextIdx <= (int32_t)mod) {
                int64_t j = nextIdx;
                uint64_t* p = (uint64_t*)&((Struct_1410d6810_unk00_el*)map->slots)[nextIdx];
                do {
                    if (*p != 0xFFFFFFFFFFFFFFFFULL)
                        break;
                    ++nextIdx;
                    ++j;
                    p += 2;
                } while (j <= mod);
            }
            curIdx = nextIdx;
        } while (curIdx <= (int32_t)hashMod);
    }

    hkMapBase_unsigned_long_long_unsigned_long_long_clear((char*)map);

    int i = 0;
    if (todo.size > 0) {
        int64_t off = 0;
        do {
            Struct_1410d6810_entry* entry = (Struct_1410d6810_entry*)*(uint64_t*)((char*)todo.data + off);
            CdBodyPairBuffer buf;
            buf.unk08 = *(uint64_t*)&((Struct_1410d6810_data*)((char*)todo.data + off))->island;
            uint64_t base = (unsigned long long)input->dispatcher;
            buf.cur = buf.storage;
            buf.unk3050 = 0;
            buf.unk3030 = 0x7F7FFFEE;
            *(unsigned long long*)&input->collisionQualityInfo = base + 0x2790;
            buf.unk3090 = 0;
            int64_t typeOff = (int64_t)entry->collisionQualityIndex << 6;
            input->createPredictiveAgents = *(uint32_t*)&((Struct_1410d6810_typeOff_b*)((char*)typeOff + base))->createPredictiveAgents;
            hkAgentNnMachine_ProcessAgent((__m128*)entry, (__int64)input, (__int64)&buf, entry->agent);
            if (hkOutOfMemoryState == 1)
                break;
            if (buf.cur != buf.storage) {
                uint64_t agent = entry->agent;
                (*(void(__fastcall**)(uint64_t, uint64_t, uint64_t, __int64, CdBodyPairBuffer*))(*(uint64_t*)agent + 0x30))(
                    agent,
                    entry->collidableA,
                    entry->collidableB,
                    (__int64)input,
                    &buf);
            }
            ++i;
            off += 0x10;
        } while (i < todo.size);
    }

    hkpWorld* world = sim->world;
    if (--*(uint32_t*)&world->criticalOperationsLockCount == 0 && *(uint8_t*)&world->blockExecutingPendingOperations == 0) {
        if (world->pendingOperationsCount != 0)
            hkpWorld_executePendingOperations((char*)world);
        if (world->pendingOperationQueueCount == 1 && world->pendingBodyOperationsCount != 0)
            hkpWorld_executePendingBodyOperations((char*)world);
    }

    Struct_1410d6810_tls2* tls2 = (Struct_1410d6810_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d6810_cur2* cur2 = (Struct_1410d6810_cur2*)tls2->writeCursor;
    if ((uint64_t)cur2 < tls2->bufferEnd) {
        cur2->timerName = str_Et;
        uint64_t tsc = __rdtsc();
        cur2->tsc = tsc;
        tls2->writeCursor = (uint64_t)&cur2->nextRecord;
    }

    int cap = todo.capacityAndFlags;
    todo.size = 0;
    if (cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(todo.data, (cap & 0x3FFFFFFF) << 4);
    }
    todo.data = nullptr;
    todo.capacityAndFlags = 0x80000000;

    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&visited, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&visited);
}
