// name: hkpWorld::addEntityBatch  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 8 matched callees agree; declared void hkpWorld::addEntityBatch(hkpEntity * const *,int,hkpEntityActivation))
// sub_140b54e20 -- Havok world: add `n` entities. If the world is mid-step (+0xf8) queue a
// deferred command {type 7, ents, n, mode}. Otherwise, with profiling zones ("LtAddEntities",
// "StBroadphase", "StCreateAgents", "StAddedCb"), enter the world, prepare per-entity bookkeeping
// (stamp serial, collision-filter bits, owner, cull distance), collect broadphase handles and
// AABBs into two heap arrays, let the broadphase (+0x88 vslot 7) produce pair changes into a
// scrap array, add the agents (sub_140c04200), run the added callbacks and leave the world,
// flushing pending work when the nesting count returns to zero.
#include "types/hkMemoryAllocator.h"
#include "types/hkpBroadPhase.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"
#include <intrin.h>
#include "havok_scrap_local_array.h"
#include "types/hkpProcessCollisionInput.h"
#include "global_names.h"  // global names

namespace {
// Struct_Zone_Zone: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Zone_Zone {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
}

namespace {
// Struct_Zone2_Zone2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Zone2_Zone2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
}

namespace {
// Struct_140b54e20_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b54e20_data_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140b54e20_e_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b54e20_e_2 {
    unsigned char _pad_0[0x44];
    unsigned char broadPhaseHandle[0x12C];         // 44  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char motionState[0x8];          // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b54e20_e_2) == 0x178, "Struct_140b54e20_e_2 layout");
}

namespace {
// Struct_140b54e20_x: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b54e20_x {
    unsigned char _pad_0[0x10];
    unsigned char collidableFilter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b54e20_x) == 0x18, "Struct_140b54e20_x layout");
}

namespace {
// Struct_140b54e20_e: the part of an object this function uses; src: SHAPE (a view, passed to methods of hkpEntity, field names from there)
struct Struct_140b54e20_e {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* shape;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    long long transform;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    int unk50;  // 50
    unsigned char _pad_54[0xC];
    int unk60;  // 60
    unsigned char _pad_64[0xD8];
    int uid;  // 13C
    unsigned char _pad_140[0x22];
    unsigned short unk162;              // 162
    unsigned short unk164;              // 164
    unsigned char _pad_166[0x2];
};
static_assert(sizeof(Struct_140b54e20_e) == 0x168, "Struct_140b54e20_e layout");
}

namespace {
// Struct_140b54e20_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b54e20_arr {
    char* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b54e20_arr) == 0x10, "Struct_140b54e20_arr layout");
}

namespace {
// Struct_140b54e20_hv: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b54e20_hv {
    unsigned char _pad_0[0x60];
    unsigned char entities[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpSimulationIsland)
    int entityCount;                          // 68  src: GUESS (medium)
    unsigned int entityCapacity;                 // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b54e20_hv) == 0x70, "Struct_140b54e20_hv layout");
}
extern "C" char* DAT_1420bce00;
extern "C" unsigned DAT_14325a8e0;
extern "C" char str_1419f5118[];
extern "C" char str_1419e53b8[];
extern "C" char str_1419f5128[];
extern "C" char str_1419f5138[];
extern "C" char str_1419f5148[];
extern "C" char str_1419ba240[];
extern "C" void hkpWorld_queueOperation(void*, void*);  // 140b5c280
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" hkpSimulationIsland* hkpSimulationIsland_ctor(hkpSimulationIsland*, void*);  // 140b7ba70
extern "C" void sub_140c02fc0(float, float, void*);
extern "C" void hkpSimulationIsland_internalAddEntity(void*, void*);  // 140b7bc80
extern "C" void hkpEntity_setCachedShapeData(void*, hkpWorld*, void*);  // 140b4b670
extern "C" void hkpTypedBroadPhaseDispatcher_addPairs(void*, void*, int, void*);  // 140c04200
extern "C" void sub_140c1efb0(char* a);
extern "C" void sub_140c1efd0(char* a);
extern "C" void hkpWorldCallbackUtil_fireEntityAdded(hkpWorld*, void*);  // 140b6a000
extern "C" void hkpEntityCallbackUtil_fireEntityAdded(void*);  // 140b67fb0
extern "C" void hkpWorld_executePendingOperations(void*);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(void*);  // 140b5c400
namespace {
static __forceinline void Zone(const char* a) {
    char* t = (char*)TlsGetValue(hkMonitorStream_m_instance);
    unsigned long long* c = *(unsigned long long**)&((Struct_Zone_Zone*)t)->unk08;
    if (c < *(unsigned long long**)&((Struct_Zone_Zone*)t)->unk18) {
        c[0] = (unsigned long long)a;
        *(int*)(c + 1) = __rdtsc();
        *(unsigned long long**)&((Struct_Zone_Zone*)t)->unk08 = c + 2;
    }
}
static __forceinline void Zone2(const char* a, const char* b) {
    char* t = (char*)TlsGetValue(hkMonitorStream_m_instance);
    unsigned long long* c = *(unsigned long long**)&((Struct_Zone2_Zone2*)t)->unk08;
    if (c < *(unsigned long long**)&((Struct_Zone2_Zone2*)t)->unk18) {
        c[0] = (unsigned long long)a;
        c[2] = (unsigned long long)b;
        *(int*)(c + 1) = __rdtsc();
        *(unsigned long long**)&((Struct_Zone2_Zone2*)t)->unk08 = c + 3;
    }
}
template <int Shift, int Elem>
struct HkArr {
    void* data;
    int size;
    unsigned capflags;
    __forceinline HkArr(int n) {
        data = 0;
        size = 0;
        capflags = 0x80000000;
        if (n > 0) hkArrayUtil_reserve(&hkContainerTempAllocator_s_alloc, this, n, Elem);
    }
    __forceinline ~HkArr() {
        size = 0;
        if ((int)capflags >= 0)
            (*(void (**)(void*, void*, unsigned))(hkContainerTempAllocator_s_alloc + 0x20))(&hkContainerTempAllocator_s_alloc, data, (capflags & 0x3fffffff) << Shift);
        data = 0;
        capflags = 0x80000000;
    }
};
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b54e20(hkpWorld* self, long long* ents, int n, int mode) {
    if (n <= 0) return;
    if (self->criticalOperationsLockCount != 0) {
        struct {
            char type;
            long long* e;
            unsigned short n;
            char mode;
        } cmd;
        cmd.type = 7;
        cmd.e = ents;
        cmd.n = n;
        cmd.mode = mode;
        hkpWorld_queueOperation(self, &cmd);
        return;
    }
    Zone2(str_LtAddEntities, str_Stinit);
    self->criticalOperationsLockCount += 1;
    HkArr<3, 8> handles(n);
    HkArr<5, 0x20> aabbs(n);
    bool anyOther = false;
    hkpSimulationIsland* node = 0;
    if ((char)self->wantSimulationIslands == 0) {
        Struct_140b54e20_hv* hv = (Struct_140b54e20_hv*)*(char**)self->activeSimulationIslands.data;
        int cap = hv->entityCapacity & 0x3fffffff;
        int need = hv->entityCount + n;
        if (cap < need) {
            int dbl = cap * 2;
            if (need < dbl) need = dbl;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &hv->entities, need, 8);
        }
    } else {
        hkMemoryAllocator* a = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
        hkpSimulationIsland* blk = (hkpSimulationIsland*)a->blockAlloc(0xb8);
        blk->memSizeAndFlags = 0xb8;
        node = hkpSimulationIsland_ctor(blk, self);
        *(char*)&node->actionListCleanupNeeded &= 0xfd;
        *(char*)&node->actionListCleanupNeeded |= 1;
        if (mode == 1) {
            *(char*)&node->activeMark &= 0xf5;
            *(char*)&node->activeMark |= 5;
            node->storageIndex = *(unsigned short*)&self->activeSimulationIslands.size;
        } else {
            *(char*)&node->activeMark &= 0xf0;
            node->storageIndex = *(unsigned short*)&self->inactiveSimulationIslands.size;
        }
    }
    float cull = self->collisionInput->tolerance * 0.5f;
    long long* ep = ents;
    long long cnt = n;
    do {
        Struct_140b54e20_e* e = (Struct_140b54e20_e*)*ep;
        *(int*)&self->lastEntityUID += 1;
        e->uid = self->lastEntityUID;
        hkReferencedObject_AddReference(e);
        if (e->transform == 0) e->transform = (*(long long (**)(void*))(*(char**)e + 0x28))(e);
        sub_140c02fc0(0.0f, 0.0f, ((Struct_140b54e20_e_2*)e)->motionState);
        *(unsigned*)&e->unk162 = 0;
        e->world = (char*)self;
        unsigned solverCount = (unsigned char)(char)self->dynamicsStepInfo.solverInfo.deactivationIntegrateCounter;
        unsigned b1 = (unsigned char)((char*)e)[0x161];
        unsigned f5 = (unsigned char)(char)self->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[0];
        unsigned f6 = (unsigned char)(char)self->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[1];
        if ((solverCount & 3) < (b1 & 3)) f5 = ~f5;
        if ((int)solverCount < (int)b1) f6 = ~f6;
        e->unk162 &= 0x3fff;
        e->unk164 &= 0x3fff;
        e->unk162 |= (unsigned short)(f5 << 0xe);
        e->unk164 |= (unsigned short)(f6 << 0xe);
        hkpSimulationIsland* tgt;
        if (((char*)e)[0x160] == 5) {
            tgt = self->fixedIsland;
        } else {
            anyOther = true;
            tgt = node;
        }
        hkpSimulationIsland_internalAddEntity(tgt, e);
        char* owner = e->shape;
        e->unk50 = 1;
        e->unk60 = 0;
        if (owner) {
            long long idx = aabbs.size;
            aabbs.size = (int)idx + 1;
            char* o2 = e->shape;
            (*(void (**)(void*, void*, float, void*))(*(char**)o2 + 0x38))(o2, (void*)e->transform, cull, (char*)&((Struct_140b54e20_data_el*)aabbs.data)[idx]);
            ((char**)handles.data)[handles.size] = (char*)((Struct_140b54e20_e_2*)e)->broadPhaseHandle;
            handles.size++;
            hkpEntity_setCachedShapeData(e, self, owner);
        }
        ep++;
        cnt--;
    } while (cnt != 0);
    if ((char)self->wantSimulationIslands != 0) {
        if (anyOther) {
            node->splitCheckFrameCounter = (*(char**)(node->entities.unk00))[0x13c];
            Struct_140b54e20_arr* arr = (Struct_140b54e20_arr*)&self->activeSimulationIslands;
            if (mode != 1) arr = (Struct_140b54e20_arr*)&self->inactiveSimulationIslands;
            if (arr->count == (int)(arr->capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 8);
            ((char**)arr->entries)[arr->count] = (char*)node;
            arr->count += 1;
        } else {
            ((void (*)(void*, int))(*(hkpSimulationIsland_vtbl**)node)->__vecDelDtor)(node, 1);
        }
    }
    LocalArr16 scrap((unsigned)self->broadPhaseQuerySize);
    Zone(str_StBroadphase);
    hkpBroadPhase* bp = self->broadPhase;
    bp->addObjectBatch(&handles, &aabbs, &scrap);
    Zone(str_StCreateAgents);
    Struct_140b54e20_x* x = (Struct_140b54e20_x*)self->collisionFilter;
    hkpTypedBroadPhaseDispatcher_addPairs(self->broadPhaseDispatcher, scrap.data, scrap.size, x ? (char*)&x->collidableFilter : 0);
    Zone(str_StAddedCb);
    long long* q = ents;
    long long k = n;
    do {
        void* e = (void*)*q;
        hkpWorldCallbackUtil_fireEntityAdded(self, e);
        hkpEntityCallbackUtil_fireEntityAdded(e);
        q++;
        k--;
    } while (k != 0);
    self->criticalOperationsLockCount -= 1;
    if (self->criticalOperationsLockCount == 0 && *(char*)&self->blockExecutingPendingOperations == 0) {
        if (self->pendingOperationsCount != 0) hkpWorld_executePendingOperations(self);
        if (self->pendingOperationQueueCount == 1 && self->pendingBodyOperationsCount != 0) hkpWorld_executePendingBodyOperations(self);
    }
    Zone(str_lt);
}
