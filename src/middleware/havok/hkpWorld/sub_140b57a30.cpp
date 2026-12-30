// name: hkpWorld::updateCollisionFilterOnWorld  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.462, 4 matched callees agree; declared void hkpWorld::updateCollisionFilterOnWorld(hkpUpdateCollisionFilterOnWorldMode,hkpUpdateCollectionFilterMode))
// sub_140b57a30 -- "TtUpdateFilterOnWorld": re-evaluate collision filters for every phantom/entity (mode 0) or, for mode != 0,
// for the pairs of the two broadphase lists: collect records whose cached filter result disagrees (vs the per-type table at
// +0xd8) in a 32-entry scratch array, flag the owning entry, then process the collected records with sub_140b7eff0; with timer
// scope markers (TlsGetValue slot 0x14325a8e0 + rdtsc) around the work. Deferred as command 0x16 when the world is busy.
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_TimerMark_TimerMark: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TimerMark_TimerMark {
    unsigned char _pad_0[0x8];
    char** unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
};
}

namespace {
// Struct_140b57a30_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b57a30_unk20 {
    unsigned char _pad_0[0x2A];
    signed char qualityType;  // 2A  src: GUESS (medium)
};
}

namespace {
// Struct_140b57a30_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b57a30_unk18 {
    unsigned char _pad_0[0x2A];
    signed char qualityType;  // 2A  src: GUESS (medium)
};
}

namespace {
// Struct_140b57a30_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b57a30_e {
    unsigned char _pad_0[0x60];
    char* entities;                        // 60  src: GUESS (medium)
    int entityCount;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b57a30_e) == 0x70, "Struct_140b57a30_e layout");
}

namespace {
// Struct_140b57a30_collisionFilter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b57a30_collisionFilter {
    unsigned char _pad_0[0x10];
    unsigned char pairFilter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b57a30_collisionFilter) == 0x18, "Struct_140b57a30_collisionFilter layout");
}

namespace {
// Struct_140b57a30_ps: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b57a30_ps {
    short lastSectorBytes;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    char* sectors;                        // 08  src: GUESS (medium)
    unsigned int sectorCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140b57a30_ps) == 0x18, "Struct_140b57a30_ps layout");
}

namespace {
// Struct_140b57a30_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b57a30_rec {
    unsigned char _pad_0[0x3];
    unsigned char entrySize;  // 03  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char collisionQuality;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
    void* collidableA;                        // 18  src: GUESS (medium)
    void* collidableB;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x398];
    unsigned char sectorEnd[0x8];  // 3C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b57a30_rec) == 0x3C8, "Struct_140b57a30_rec layout");
}

namespace {
// Struct_140b57a30_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b57a30_ent {
    unsigned char _pad_0[0x31];
    unsigned char unk31;  // 31
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_140b57a30_ent) == 0x38, "Struct_140b57a30_ent layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a8e0;
extern "C" char DAT_1420bce08[];
extern "C" char str_1419f5060[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkpWorld_queueOperation(void*, void*);  // 140b5c280
extern "C" void hkpWorld_updateCollisionFilterOnEntity(hkpWorld*, void*, int, int);  // 140b56fd0
extern "C" void hkpWorld_updateCollisionFilterOnPhantom(hkpWorld*, void*, int);  // 140b57710
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" void hkAgentNnMachine_UpdateShapeCollectionFilter(void*, void*, void*);  // 140c05c10
extern "C" void hkpWorldAgentUtil_removeAgentAndItsToiEvents(void*);  // 140b7eff0
extern "C" void hkpWorld_executePendingOperations(void*);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(void*);  // 140b5c400
namespace {
static __forceinline void TimerMark(char* name) {
    char* r = (char*)TlsGetValue(hkMonitorStream_m_instance);
    char** p = ((Struct_TimerMark_TimerMark*)r)->unk08;
    if ((char*)p < ((Struct_TimerMark_TimerMark*)r)->unk18) {
        *p = name;
        *(unsigned*)(p + 1) = __rdtsc();
        ((Struct_TimerMark_TimerMark*)r)->unk08 = p + 2;
    }
}
}
extern "C" void sub_140b57a30(hkpWorld* self, int mode, int flag) {
    unsigned char cmd[3];
    cmd[2] = flag;
    if (self->criticalOperationsLockCount != 0) {
        cmd[1] = mode;
        cmd[0] = 0x16;
        hkpWorld_queueOperation(self, cmd);
        return;
    }
    *(char*)&self->blockExecutingPendingOperations = 1;
    TimerMark(str_TtUpdateFilterOnWorld);
    if (mode == 0) {
        unsigned n;
        unsigned long long a = 0;
        unsigned long long off = a;
        if (0 < self->activeSimulationIslands.size) {
            do {
                int i = 0;
                Struct_140b57a30_e* e = (Struct_140b57a30_e*)*(char**)((char*)self->activeSimulationIslands.data + off);
                if (0 < e->entityCount) {
                    long long o2 = 0;
                    do {
                        hkpWorld_updateCollisionFilterOnEntity(self, *(void**)(e->entities + o2), 0, flag);
                        i = i + 1;
                        o2 = o2 + 8;
                    } while (i < e->entityCount);
                }
                n = (int)a + 1;
                a = n;
                off = off + 8;
            } while ((int)n < self->activeSimulationIslands.size);
        }
        a = 0;
        off = a;
        if (0 < self->inactiveSimulationIslands.size) {
            do {
                int i = 0;
                Struct_140b57a30_e* e = (Struct_140b57a30_e*)*(char**)((char*)self->inactiveSimulationIslands.data + off);
                if (0 < e->entityCount) {
                    long long o2 = 0;
                    do {
                        hkpWorld_updateCollisionFilterOnEntity(self, *(void**)(e->entities + o2), 0, flag);
                        i = i + 1;
                        o2 = o2 + 8;
                    } while (i < e->entityCount);
                }
                n = (int)a + 1;
                a = n;
                off = off + 8;
            } while ((int)n < self->inactiveSimulationIslands.size);
        }
        off = 0;
        a = off;
        if (0 < self->phantoms.size) {
            do {
                hkpWorld_updateCollisionFilterOnPhantom(self, *(void**)((char*)self->phantoms.data + off), flag);
                n = (int)a + 1;
                off = off + 8;
                a = n;
            } while ((int)n < self->phantoms.size);
        }
    } else {
        self->criticalOperationsLockCount += 1;
        char* lists[4];
        lists[0] = (char*)&self->activeSimulationIslands;
        long long li = 0;
        lists[1] = (char*)&self->inactiveSimulationIslands;
        do {
            struct {
                char* data;
                unsigned size;
                unsigned cap;
                char* buf[32];
            } T;
            T.size = 0;
            T.data = (char*)T.buf;
            T.cap = 0x80000020;
            int ei = 0;
            long long* L = (long long*)lists[li];
            if (0 < (int)L[1]) {
                long long eoff = 0;
                do {
                    long long bi = 0;
                    hkpSimulationIsland* ent = (hkpSimulationIsland*)*(char**)(eoff + *L);
                    lists[2] = (char*)&ent->narrowphaseAgentTrack;
                    lists[3] = (char*)&ent->midphaseAgentTrack;
                    do {
                        unsigned long long boff = 0;
                        Struct_140b57a30_ps* ps = (Struct_140b57a30_ps*)lists[bi + 2];
                        T.size = 0;
                        unsigned N = ps->sectorCount;
                        unsigned long long k = boff;
                        unsigned k2;
                        if (0 < (int)N) {
                            do {
                                k2 = (int)k + 1;
                                Struct_140b57a30_rec* rec = (Struct_140b57a30_rec*)*(char**)(boff + ps->sectors);
                                boff = boff + 8;
                                char* end;
                                if (k2 == N)
                                    end = (char*)rec + (unsigned short)ps->lastSectorBytes;
                                else
                                    end = (char*)&rec->sectorEnd;
                                for (; (char*)rec < end; rec = (Struct_140b57a30_rec*)((char*)rec + rec->entrySize)) {
                                    char** hk = (char**)((Struct_140b57a30_collisionFilter*)self->collisionFilter)->pairFilter;
                                    char tmp[8];
                                    char* res = (*(char* (**)(void*, void*, void*, void*))(*hk + 8))(hk, tmp, rec->collidableA, rec->collidableB);
                                    char c;
                                    if (*res == 0 ||
                                        (c = *(char*)((long long)*(char*)&((Struct_140b57a30_unk20*)rec->collidableB)->qualityType + (long long)*(char*)&((Struct_140b57a30_unk18*)rec->collidableA)->qualityType * 10 +
                                                      0x26e0 + (long long)self->collisionDispatcher),
                                         c == 0) ||
                                        (int)c != (unsigned)rec->collisionQuality) {
                                        if (T.size == (T.cap & 0x3fffffff)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &T, 8);
                                        ((char**)T.data)[(long long)(int)T.size] = (char*)rec;
                                        T.size = T.size + 1;
                                        *(unsigned char*)&ent->actionListCleanupNeeded = *(unsigned char*)&ent->actionListCleanupNeeded & 0xfd;
                                        *(unsigned char*)&ent->actionListCleanupNeeded = *(unsigned char*)&ent->actionListCleanupNeeded | 1;
                                    } else if (flag == 1) {
                                        hkAgentNnMachine_UpdateShapeCollectionFilter(rec, self->collisionInput, ent);
                                    }
                                }
                                N = ps->sectorCount;
                                k = k2;
                            } while ((int)k2 < (int)N);
                        }
                        bi = bi + 1;
                    } while (bi < 2);
                    while (T.size != 0) {
                        T.size = T.size - 1;
                        hkpWorldAgentUtil_removeAgentAndItsToiEvents(((void**)T.data)[(long long)(int)T.size]);
                    }
                    ei = ei + 1;
                    eoff = eoff + 8;
                    L = (long long*)lists[li];
                } while (ei < (int)L[1]);
            }
            T.size = 0;
            if (-1 < (int)T.cap) ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(T.data, T.cap << 3);
            li = li + 1;
        } while (li < 2);
        self->criticalOperationsLockCount -= 1;
    }
    *(char*)&self->blockExecutingPendingOperations = 0;
    if (self->criticalOperationsLockCount == 0) {
        if (self->pendingOperationsCount != 0) hkpWorld_executePendingOperations(self);
        if (self->pendingOperationQueueCount == 1 && self->pendingBodyOperationsCount != 0) hkpWorld_executePendingBodyOperations(self);
    }
    TimerMark(str_Et);
}
