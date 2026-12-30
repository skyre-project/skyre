// name: hkpWorldOperationUtil::internalMergeTwoIslands  // src: HAVOK_SDK (called from a matched function 0.735, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::internalMergeTwoIslands(hkpWorld *,hkpSimulationIsland *,hkpSimulationIsland *))
// sub_140b5eef0: Havok hkpWorld island merge: merges the smaller of two simulation islands (a2, a3) into the
// larger one. Moves the entity array (+0x60/+0x68) and constraint array (+0x48/+0x50) over, re-parents each
// moved object, merges the per-island counters/flags, removes the dead island from the world's active (+0x40)
// or inactive (+0x50) island list, destroys it (vtable slot 0) and promotes the survivor to the front of the
// active list when it has become the largest. Brackets the work with the world's critical-operation counter
// (+0xf8) and runs the deferred actions (sub_140b5c3e0/sub_140b5c400) when the counter drops back to zero.
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b5eef0_i: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b5eef0_i {
    unsigned char _pad_0[0xFC];
    unsigned short unkFC;  // FC
    unsigned char _pad_FE[0x32];
    char* unk130;  // 130
};
}

namespace {
// Struct_140b5eef0_140b5eef0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b5eef0_140b5eef0 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_140b5eef0_o: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b5eef0_o {
    unsigned char _pad_0[0x2C];
    unsigned short unk2C;  // 2C
};
}

namespace {
// Struct_140b5eef0_ent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5eef0_ent {
    unsigned char _pad_0[0x100];
    void* unk100;                       // 100
    unsigned short unk108;              // 108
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
    int unk08;  // 08
};
static_assert(sizeof(Struct_140b5eef0_list) == 0xC, "Struct_140b5eef0_list layout");
}

namespace {
// Struct_140b5eef0_v48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5eef0_v48 {
    unsigned char _pad_0[0x2C];
    unsigned short unk2C;  // 2C
    unsigned char _pad_2E[0x3A];
    int unk68;  // 68
};
static_assert(sizeof(Struct_140b5eef0_v48) == 0x6C, "Struct_140b5eef0_v48 layout");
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
// Struct_140b5eef0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5eef0_v6 {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    int unk28;                          // 28
    unsigned short unk2C;               // 2C
    unsigned short unk2E;               // 2E
    unsigned char _pad_30[0x1];
    unsigned char unk31;                // 31
    unsigned char otherState;                // 32  src: GUESS (low)
    unsigned char _pad_33[0x15];
    Struct_140b5eef0_v6_unk48* unk48;   // 48
    int unk50;                          // 50
    unsigned char _pad_54[0xC];
    Struct_140b5eef0_v6_unk60* unk60;   // 60
    int unk68;                          // 68
    unsigned char _pad_6C[0xC];
    unsigned char unk78[0x20];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b5eef0_v6) == 0xA0, "Struct_140b5eef0_v6 layout");
}

namespace {
// Struct_140b5eef0_v7_unk60: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b5eef0_v7::unk60; class not known)
struct Struct_140b5eef0_v7_unk60 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b5eef0_v7_unk60) == 0x10, "Struct_140b5eef0_v7_unk60 layout");
}

namespace {
// Struct_140b5eef0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5eef0_v7 {
    unsigned char _pad_0[0x28];
    int unk28;                          // 28
    unsigned short unk2C;               // 2C
    unsigned short unk2E;               // 2E
    unsigned char _pad_30[0x1];
    unsigned char unk31;                // 31
    unsigned char keepState;                // 32  src: GUESS (low)
    unsigned char _pad_33[0x15];
    void* unk48;                        // 48
    int unk50;                          // 50
    int unk54;                          // 54
    unsigned char _pad_58[0x8];
    Struct_140b5eef0_v7_unk60* unk60;   // 60
    int unk68;                          // 68
    int unk6C;                          // 6C
    unsigned char _pad_70[0x8];
    unsigned char unk78[0x20];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b5eef0_v7) == 0xA0, "Struct_140b5eef0_v7 layout");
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
    Struct_140b5eef0_v6* mergedIsland = (Struct_140b5eef0_v6*)islandB;
    Struct_140b5eef0_v7* keepIsland = (Struct_140b5eef0_v7*)islandA;
    if (entityCountA <= entityCountB && (entityCountA < entityCountB || islandA->storageIndex > islandB->storageIndex)) {
        keepIsland = (Struct_140b5eef0_v7*)islandB;
        mergedIsland = (Struct_140b5eef0_v6*)islandA;
    }
    ++self->criticalOperationsLockCount;
    unsigned char keepState = keepIsland->keepState;
    bool needsActivate = (keepState & 3) != 0 || (mergedIsland->otherState & 3) != 0;
    bool hasConstraints = (keepState & 0xc) != 0 || (mergedIsland->otherState & 0xc) != 0;
    if (needsActivate) {
        char* activateIsland;
        if ((keepState & 3) != 0) {
            unsigned char otherState = mergedIsland->otherState;
            if ((otherState & 3) != 0)
                goto merged;
            activateIsland = (char*)mergedIsland;
            mergedIsland->otherState = (otherState & 0xf3) | 4;
        } else {
            activateIsland = (char*)keepIsland;
            keepIsland->keepState = (keepState & 0xf3) | 4;
        }
        hkpWorldOperationUtil_internalActivateIsland(self, activateIsland, 0);
    }
merged:
    keepIsland->unk31 |= mergedIsland->unk31 & 0xc;
    EmptyFunction_7c140(keepIsland);
    EmptyFunction_7c140(mergedIsland);
    EmptyFunction_7c140(self->fixedIsland);
    hkAgentNnMachine_AppendTrack(&keepIsland->unk98, &mergedIsland->unk98);
    hkAgentNnMachine_AppendTrack(&keepIsland->unk78, &mergedIsland->unk78);

    // entities
    int cap = keepIsland->unk6C & 0x3fffffff;
    int total = keepIsland->unk68 + mergedIsland->unk68;
    unsigned short idx = *(unsigned short*)&keepIsland->unk68;
    if (cap < total) {
        int dbl = 2 * cap;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &keepIsland->unk60, total < dbl ? dbl : total, 8);
    }
    keepIsland->unk68 = total;
    for (int i = 0; i < mergedIsland->unk68; ++i) {
        char* ent = ((char**)mergedIsland->unk60)[i];
        ((char**)keepIsland->unk60)[idx] = ent;
        ((Struct_140b5eef0_i*)(((char**)mergedIsland->unk60)[i]))->unk130 = (char*)keepIsland;
        ((Struct_140b5eef0_i*)(((char**)mergedIsland->unk60)[i]))->unkFC = idx;
        ++idx;
    }

    // constraints
    long long n = keepIsland->unk50;
    int total2 = (int)n + mergedIsland->unk50;
    int cap2 = keepIsland->unk54 & 0x3fffffff;
    if (cap2 < total2) {
        int dbl = 2 * cap2;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &keepIsland->unk48, total2 < dbl ? dbl : total2, 8);
    }
    keepIsland->unk50 = total2;
    {
        long long off = 8 * n;
        for (int i = 0; i < mergedIsland->unk50; ++i) {
            char* c = ((char**)mergedIsland->unk48)[i];
            if (c) {
                ++n;
                *(char**)((char*)keepIsland->unk48 + off) = c;
                Struct_140b5eef0_c2* c2 = (Struct_140b5eef0_c2*)*(char**)((char*)keepIsland->unk48 + off);
                off += 8;
                c2->keepIsland = (char*)keepIsland;
            }
        }
    }
    int cap3 = keepIsland->unk54 & 0x3fffffff;
    if (cap3 < (int)n) {
        int dbl = 2 * cap3;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &keepIsland->unk48, (int)n < dbl ? dbl : (int)n, 8);
    }
    keepIsland->unk50 = n;

    // re-parent the moved entities' collision records
    long long r8 = 0;
    for (int i = 0; i < mergedIsland->unk68; ++i) {
        Struct_140b5eef0_ent* ent = (Struct_140b5eef0_ent*)((char**)mergedIsland->unk60)[i];
        r8 = (unsigned)ent->unk108 - 1;
        long long* p = (long long*)ent->unk100;
        for (; (int)r8 >= 0; p += 8) {
            r8 = (unsigned)(r8 - 1);
            ((Struct_140b5eef0_140b5eef0*)(*p))->unk10 = (char*)keepIsland;
        }
    }
    sub_140b7c160((char*)keepIsland, (char*)mergedIsland, r8, 0);

    keepIsland->unk28 += mergedIsland->unk28;
    bool dead = (mergedIsland->otherState & 3) == 0;
    unsigned short slot = mergedIsland->unk2C;
    mergedIsland->unk28 = 0;
    Struct_140b5eef0_list* list = (Struct_140b5eef0_list*)&self->activeSimulationIslands;
    if (dead)
        list = (Struct_140b5eef0_list*)&self->inactiveSimulationIslands;
    int last = list->unk08 - 1;
    if (slot < last) {
        long long o = 8LL * slot;
        *(long long*)(*(char**)list + o) = ((long long*)(*(char**)list))[last];
        ((Struct_140b5eef0_o*)(*(char**)(*(char**)list + o)))->unk2C = slot;
    }
    --list->unk08;

    unsigned char b = keepIsland->unk31;
    bool f1 = (b & 3) != 0 || (mergedIsland->unk31 & 3) != 0;
    unsigned char c1 = b ^ ((f1 ^ b) & 3);
    keepIsland->unk31 = c1;
    bool f2 = (c1 & 0x30) != 0 || (mergedIsland->unk31 & 0x30) != 0;
    keepIsland->keepState &= 0xf3;
    keepIsland->unk31 = c1 ^ ((c1 ^ (0x10 * f2)) & 0x30);
    keepIsland->keepState |= 4 * hasConstraints;

    if (mergedIsland->unk2E != 0xffff && keepIsland->unk2E == 0xffff) {
        keepIsland->unk2E = *(unsigned short*)&self->dirtySimulationIslands.size;
        if (self->dirtySimulationIslands.size == (self->dirtySimulationIslands.capacityAndFlags & 0x3fffffff))
            hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &self->dirtySimulationIslands, 8);
        ((char**)self->dirtySimulationIslands.data)[(self->dirtySimulationIslands.size)++] = (char*)keepIsland;
    }
    sub_140b61f30((char*)self, (char*)mergedIsland);
    (*(void (**)(char*, int))(mergedIsland->unk00))((char*)mergedIsland, 1);

    if ((keepIsland->keepState & 3) != 0) {
        long long oldSlot = keepIsland->unk2C;
        if (keepIsland->unk2C) {
            Struct_140b5eef0_v48* activeIsland = (Struct_140b5eef0_v48*)*(char**)self->activeSimulationIslands.data;
            if (keepIsland->unk68 > activeIsland->unk68) {
                keepIsland->unk2C = 0;
                activeIsland->unk2C = oldSlot;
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
