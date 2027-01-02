// name: hkpWorldOperationUtil::internalMergeTwoIslands  // src: HAVOK_SDK (called from a matched function 0.735, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::internalMergeTwoIslands(hkpWorld *,hkpSimulationIsland *,hkpSimulationIsland *))
// sub_140b5eef0: Havok hkpWorld island merge: merges the smaller of two simulation islands (a2, a3) into the
// larger one. Moves the entity array (+0x60/+0x68) and constraint array (+0x48/+0x50) over, re-parents each
// moved object, merges the per-island counters/flags, removes the dead island from the world's active (+0x40)
// or inactive (+0x50) island list, destroys it (vtable slot 0) and promotes the survivor to the front of the
// active list when it has become the largest. Brackets the work with the world's critical-operation counter
// (+0xf8) and runs the deferred actions (sub_140b5c3e0/sub_140b5c400) when the counter drops back to zero.
#include "types/hkpSimulationIsland.h"
#include "types/hkpEntity.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b5eef0_140b5eef0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b5eef0_140b5eef0 {
    unsigned char _pad_0[0x10];
    char* island;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b5eef0_ent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5eef0_ent {
    unsigned char _pad_0[0x100];
    void* constraintArray;                       // 100  src: GUESS (medium)
    unsigned short constraintCount;              // 108  src: GUESS (medium)
    unsigned char _pad_10A[0x6];
};
static_assert(sizeof(Struct_140b5eef0_ent) == 0x110, "Struct_140b5eef0_ent layout");
}

namespace {
// Struct_140b5eef0_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5eef0_c2 {
    unsigned char _pad_0[0x18];
    char* keepIsland;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b5eef0_c2) == 0x20, "Struct_140b5eef0_c2 layout");
}

namespace {
// Struct_140b5eef0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5eef0_list {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5eef0_list) == 0xC, "Struct_140b5eef0_list layout");
}

namespace {
// Struct_140b5eef0_v6_unk60: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b5eef0_v6::unk60; class not known)
struct Struct_140b5eef0_v6_unk60 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b5eef0_v6_unk60) == 0x10, "Struct_140b5eef0_v6_unk60 layout");
}

namespace {
// Struct_140b5eef0_v6_unk48: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b5eef0_v6::unk48; class not known)
struct Struct_140b5eef0_v6_unk48 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b5eef0_v6_unk48) == 0x10, "Struct_140b5eef0_v6_unk48 layout");
}

namespace {
// Struct_140b5eef0_v7_unk60: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b5eef0_v7::unk60; class not known)
struct Struct_140b5eef0_v7_unk60 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b5eef0_v7_unk60) == 0x10, "Struct_140b5eef0_v7_unk60 layout");
}

extern "C" void hkpWorldOperationUtil_internalActivateIsland(hkpWorld* world, char* island, int flag);  // 140b5eae0
extern "C" void EmptyFunction_7c140(void* p);  // 140b7c140
extern "C" void sub_140b7c160(char* a, char* b, long long x, long long y);
extern "C" void EmptyFunction_58af0(char* world, char* island);  // 140b58af0
extern "C" void hkpWorld_executePendingOperations(char* world);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* world);  // 140b5c400
extern "C" void sub_140b61f30(char* world, char* island);
extern "C" void hkAgentNnMachine_AppendTrack(void* dst, void* src);  // 140c05aa0
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int newCap, int elemSize);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b5eef0(hkpWorld* self, hkpSimulationIsland* islandA /* src: GUESS (medium) */, hkpSimulationIsland* islandB /* src: GUESS (medium) */) {
    int entityCountA = islandA->entities.unk08;
    int entityCountB = islandB->entities.unk08;
    hkpSimulationIsland* mergedIsland = islandB;
    hkpSimulationIsland* keepIsland = islandA;
    if (entityCountA <= entityCountB && (entityCountA < entityCountB || islandA->storageIndex > islandB->storageIndex)) {
        keepIsland = islandB;
        mergedIsland = islandA;
    }
    ++self->criticalOperationsLockCount;
    unsigned char keepState = (*(unsigned char*)&keepIsland->activeMark);
    bool needsActivate = (keepState & 3) != 0 || ((*(unsigned char*)&mergedIsland->activeMark) & 3) != 0;
    bool hasConstraints = (keepState & 0xc) != 0 || ((*(unsigned char*)&mergedIsland->activeMark) & 0xc) != 0;
    if (needsActivate) {
        char* activateIsland;
        if ((keepState & 3) != 0) {
            unsigned char otherState = (*(unsigned char*)&mergedIsland->activeMark);
            if ((otherState & 3) != 0)
                goto merged;
            activateIsland = (char*)mergedIsland;
            (*(unsigned char*)&mergedIsland->activeMark) = (otherState & 0xf3) | 4;
        } else {
            activateIsland = (char*)keepIsland;
            (*(unsigned char*)&keepIsland->activeMark) = (keepState & 0xf3) | 4;
        }
        hkpWorldOperationUtil_internalActivateIsland(self, activateIsland, 0);
    }
merged:
    (*(unsigned char*)&keepIsland->actionListCleanupNeeded) |= (*(unsigned char*)&mergedIsland->actionListCleanupNeeded) & 0xc;
    EmptyFunction_7c140(keepIsland);
    EmptyFunction_7c140(mergedIsland);
    EmptyFunction_7c140(self->fixedIsland);
    hkAgentNnMachine_AppendTrack(&keepIsland->narrowphaseAgentTrack, &mergedIsland->narrowphaseAgentTrack);
    hkAgentNnMachine_AppendTrack(&keepIsland->midphaseAgentTrack, &mergedIsland->midphaseAgentTrack);

    // entities
    int cap = keepIsland->entities.unk0C & 0x3fffffff;
    int total = keepIsland->entities.unk08 + mergedIsland->entities.unk08;
    unsigned short idx = *(unsigned short*)&keepIsland->entities.unk08;
    if (cap < total) {
        int dbl = 2 * cap;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &keepIsland->entities.unk00, total < dbl ? dbl : total, 8);
    }
    keepIsland->entities.unk08 = total;
    for (int i = 0; i < mergedIsland->entities.unk08; ++i) {
        char* ent = ((char**)(*(Struct_140b5eef0_v6_unk60 **)&mergedIsland->entities.unk00))[i];
        ((char**)(*(Struct_140b5eef0_v7_unk60 **)&keepIsland->entities.unk00))[idx] = ent;
        ((hkpEntity*)(((char**)(*(Struct_140b5eef0_v6_unk60 **)&mergedIsland->entities.unk00))[i]))->simulationIsland = keepIsland;
        ((hkpEntity*)(((char**)(*(Struct_140b5eef0_v6_unk60 **)&mergedIsland->entities.unk00))[i]))->storageIndex = idx;
        ++idx;
    }

    // constraints
    long long n = keepIsland->actions.size;
    int total2 = (int)n + mergedIsland->actions.size;
    int cap2 = keepIsland->actions.capacityAndFlags & 0x3fffffff;
    if (cap2 < total2) {
        int dbl = 2 * cap2;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &keepIsland->actions.data, total2 < dbl ? dbl : total2, 8);
    }
    keepIsland->actions.size = total2;
    {
        long long off = 8 * n;
        for (int i = 0; i < mergedIsland->actions.size; ++i) {
            char* c = ((char**)(*(Struct_140b5eef0_v6_unk48 **)&mergedIsland->actions.data))[i];
            if (c) {
                ++n;
                *(char**)((char*)keepIsland->actions.data + off) = c;
                Struct_140b5eef0_c2* c2 = (Struct_140b5eef0_c2*)*(char**)((char*)keepIsland->actions.data + off);
                off += 8;
                c2->keepIsland = (char*)keepIsland;
            }
        }
    }
    int cap3 = keepIsland->actions.capacityAndFlags & 0x3fffffff;
    if (cap3 < (int)n) {
        int dbl = 2 * cap3;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &keepIsland->actions.data, (int)n < dbl ? dbl : (int)n, 8);
    }
    keepIsland->actions.size = n;

    // re-parent the moved entities' collision records
    long long r8 = 0;
    for (int i = 0; i < mergedIsland->entities.unk08; ++i) {
        Struct_140b5eef0_ent* ent = (Struct_140b5eef0_ent*)((char**)(*(Struct_140b5eef0_v6_unk60 **)&mergedIsland->entities.unk00))[i];
        r8 = (unsigned)ent->constraintCount - 1;
        long long* p = (long long*)ent->constraintArray;
        for (; (int)r8 >= 0; p += 8) {
            r8 = (unsigned)(r8 - 1);
            ((Struct_140b5eef0_140b5eef0*)(*p))->island = (char*)keepIsland;
        }
    }
    sub_140b7c160((char*)keepIsland, (char*)mergedIsland, r8, 0);

    keepIsland->numConstraints += mergedIsland->numConstraints;
    bool dead = ((*(unsigned char*)&mergedIsland->activeMark) & 3) == 0;
    unsigned short slot = mergedIsland->storageIndex;
    mergedIsland->numConstraints = 0;
    Struct_140b5eef0_list* list = (Struct_140b5eef0_list*)&self->activeSimulationIslands;
    if (dead)
        list = (Struct_140b5eef0_list*)&self->inactiveSimulationIslands;
    int last = list->count - 1;
    if (slot < last) {
        long long o = 8LL * slot;
        *(long long*)(*(char**)list + o) = ((long long*)(*(char**)list))[last];
        ((hkpSimulationIsland*)(*(char**)(*(char**)list + o)))->storageIndex = slot;
    }
    --list->count;

    unsigned char b = (*(unsigned char*)&keepIsland->actionListCleanupNeeded);
    bool f1 = (b & 3) != 0 || ((*(unsigned char*)&mergedIsland->actionListCleanupNeeded) & 3) != 0;
    unsigned char c1 = b ^ ((f1 ^ b) & 3);
    (*(unsigned char*)&keepIsland->actionListCleanupNeeded) = c1;
    bool f2 = (c1 & 0x30) != 0 || ((*(unsigned char*)&mergedIsland->actionListCleanupNeeded) & 0x30) != 0;
    (*(unsigned char*)&keepIsland->activeMark) &= 0xf3;
    (*(unsigned char*)&keepIsland->actionListCleanupNeeded) = c1 ^ ((c1 ^ (0x10 * f2)) & 0x30);
    (*(unsigned char*)&keepIsland->activeMark) |= 4 * hasConstraints;

    if (mergedIsland->dirtyListIndex != 0xffff && keepIsland->dirtyListIndex == 0xffff) {
        keepIsland->dirtyListIndex = *(unsigned short*)&self->dirtySimulationIslands.size;
        if (self->dirtySimulationIslands.size == (self->dirtySimulationIslands.capacityAndFlags & 0x3fffffff))
            hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &self->dirtySimulationIslands, 8);
        ((char**)self->dirtySimulationIslands.data)[(self->dirtySimulationIslands.size)++] = (char*)keepIsland;
    }
    sub_140b61f30((char*)self, (char*)mergedIsland);
    (*(void (**)(char*, int))((*(void **)mergedIsland)))((char*)mergedIsland, 1);

    if (((*(unsigned char*)&keepIsland->activeMark) & 3) != 0) {
        long long oldSlot = keepIsland->storageIndex;
        if (keepIsland->storageIndex) {
            hkpSimulationIsland* activeIsland = (hkpSimulationIsland*)*(char**)self->activeSimulationIslands.data;
            if (keepIsland->entities.unk08 > activeIsland->entities.unk08) {
                keepIsland->storageIndex = 0;
                activeIsland->storageIndex = oldSlot;
                *(char**)self->activeSimulationIslands.data = (char*)keepIsland;
                ((char**)self->activeSimulationIslands.data)[oldSlot] = (char*)activeIsland;
            }
        }
    }
    EmptyFunction_58af0((char*)self, (char*)keepIsland);
    if ((self->criticalOperationsLockCount)-- == 1 && !*(unsigned char*)&self->blockExecutingPendingOperations) {
        if (self->pendingOperationsCount)
            hkpWorld_executePendingOperations((char*)self);
        if (self->pendingOperationQueueCount == 1 && self->pendingBodyOperationsCount)
            hkpWorld_executePendingBodyOperations((char*)self);
    }
}
