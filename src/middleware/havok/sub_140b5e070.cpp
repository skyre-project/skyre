// name: hkpWorldOperationUtil::updateEntityBP  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.300, 3 matched callees agree; declared static void hkpWorldOperationUtil::updateEntityBP(hkpWorld *,hkpEntity *))
// sub_140b5e070: updates broadphase bounds for an entity or queues command 3 if locked
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
#include "types/hkpBroadPhase.h"
#include "types/hkpWorld.h"
#include "types/hkpRigidBody.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b5e070_d0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5e070_d0 {
    unsigned char _pad_0[0x10];
    unsigned char collidableFilter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5e070_d0) == 0x18, "Struct_140b5e070_d0 layout");
}

namespace {
// Struct_140b5e070_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5e070_a1 {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
    unsigned char _pad_90[0x10];
    void* unkA0;  // A0
    unsigned char _pad_A8[0x20];
    void* unkC8;                        // C8
    void* unkD0;                        // D0
    unsigned char _pad_D8[0x18];
    int unkF0;                          // F0
    int unkF4;                          // F4
    int unkF8;                          // F8
    unsigned char _pad_FC[0x4];
    unsigned char unk100;  // 100
    unsigned char _pad_101[0xF];
    int unk110;  // 110
    unsigned char _pad_114[0x304];
    int unk418;  // 418
    unsigned char _pad_41C[0x4];
};
static_assert(sizeof(Struct_140b5e070_a1) == 0x420, "Struct_140b5e070_a1 layout");
}

struct Lifo {
    void* unk0;
    void* unk8;
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    void* firstNonLifo;
};

struct PairArr {
    char** data;
    int size;
    int capacityAndFlags;
    char** localMemory;
    int initialCapacity;

    __forceinline explicit PairArr(int capacity)
        : data(nullptr),
          size(0),
          capacityAndFlags(0x80000000),
          initialCapacity(capacity) {
        char** mem = nullptr;
        if (capacity) {
            Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int allocBytes = ((capacity << 4) + 0x7F) & ~0x7F;
            char* cur = lifo->cur;
            char* next = cur + allocBytes;
            if (allocBytes > lifo->slabSize || (uintptr_t)next > (uintptr_t)lifo->end) {
                mem = (char**)hkLifoAllocator_allocateFromNewSlab(lifo, allocBytes);
            } else {
                lifo->cur = next;
                mem = (char**)cur;
            }
        }
        data = mem;
        capacityAndFlags = capacity | 0x80000000;
        localMemory = mem;
    }

    __forceinline ~PairArr() {
        int curSize = size;
        char** local = localMemory;
        if (local == data) {
            curSize = 0;
        }
        size = curSize;
        int allocBytes = ((initialCapacity << 4) + 0x7F) & ~0x7F;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int alignedBytes = (allocBytes + 0xF) & ~0xF;
        if (allocBytes > lifo->slabSize ||
            (char*)local + alignedBytes != lifo->cur ||
            lifo->firstNonLifo == local) {
            hkLifoAllocator_slowBlockFree(lifo, local, alignedBytes);
        } else {
            lifo->cur = (char*)local;
        }
        size = 0;
        if (capacityAndFlags >= 0) {
            (*(void (**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
                &hkContainerHeapAllocator_s_alloc,
                data,
                (capacityAndFlags & 0x3FFFFFFF) << 4);
        }
        data = nullptr;
        capacityAndFlags = 0x80000000;
    }

    static unsigned int& tlsIndex();
    static void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);
    static void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);
    static void* DAT_1420bce08;
    static unsigned int DAT_14325a844;
};

extern "C" {
extern void* DAT_1420bce08;
extern unsigned int DAT_14325a844;

void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);
void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);
__int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);
void hkpWorld_queueOperation(char* a, void* cmd);
void hkpWorld_executePendingOperations(char* a);
void hkpWorld_executePendingBodyOperations(char* a);
void hkpEntityAabbUtil_entityBatchRecalcAabb(void* a1, void* a2, unsigned int a3);
void hkpTypedBroadPhaseDispatcher_removeDuplicates(PairArr* added, PairArr* removed);
void hkpTypedBroadPhaseDispatcher_addPairs(char* self, char** e, int n, char** cmp);
void hkpTypedBroadPhaseDispatcher_removePairs(char* tbl, char** pair, int n);
}

namespace {
struct QueuedCmd {
    unsigned char type;
    char* entity;
};

struct LocalPairArr {
    char** data;
    int size;
    int capacityAndFlags;
    char** localMemory;
    int initialCapacity;

    __forceinline explicit LocalPairArr(int capacity)
        : data(nullptr),
          size(0),
          capacityAndFlags(0x80000000),
          initialCapacity(capacity) {
        char** mem = nullptr;
        if (capacity) {
            Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int allocBytes = ((capacity << 4) + 0x7F) & ~0x7F;
            char* cur = lifo->cur;
            char* next = cur + allocBytes;
            if (allocBytes > lifo->slabSize || (uintptr_t)next > (uintptr_t)lifo->end) {
                mem = (char**)hkLifoAllocator_allocateFromNewSlab(lifo, allocBytes);
            } else {
                lifo->cur = next;
                mem = (char**)cur;
            }
        }
        data = mem;
        capacityAndFlags = capacity | 0x80000000;
        localMemory = mem;
    }

    __forceinline ~LocalPairArr() {
        int curSize = size;
        char** local = localMemory;
        if (local == data) {
            curSize = 0;
        }
        size = curSize;
        int allocBytes = ((initialCapacity << 4) + 0x7F) & ~0x7F;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int alignedBytes = (allocBytes + 0xF) & ~0xF;
        if (allocBytes > lifo->slabSize ||
            (char*)local + alignedBytes != lifo->cur ||
            lifo->firstNonLifo == local) {
            hkLifoAllocator_slowBlockFree(lifo, local, alignedBytes);
        } else {
            lifo->cur = (char*)local;
        }
        size = 0;
        if (capacityAndFlags >= 0) {
            (*(void (**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
                &hkContainerHeapAllocator_s_alloc,
                data,
                (capacityAndFlags & 0x3FFFFFFF) << 4);
        }
        data = nullptr;
        capacityAndFlags = 0x80000000;
    }
};
}  // namespace

extern "C" void sub_140b5e070(hkpWorld* world /* src: GUESS (high) */, hkpRigidBody* rigid /* src: GUESS (high) */) {
    if (world->criticalOperationsLockCount != 0) {
        QueuedCmd cmd;
        cmd.type = 3;
        cmd.entity = (char*)rigid;
        hkpWorld_queueOperation((char*)world, &cmd);
        return;
    }

    world->criticalOperationsLockCount = 1;
    if (rigid->collidable.shape != nullptr) {
        LocalPairArr added(world->broadPhaseQuerySize);
        LocalPairArr removed(world->broadPhaseQuerySize);

        if (rigid->collidable.boundingVolumeData.min[0] > rigid->collidable.boundingVolumeData.max[0]) {
            hkpEntityAabbUtil_entityBatchRecalcAabb(world->collisionInput, &rigid, 1);
        }

        unsigned char shift = rigid->collidable.boundingVolumeData.expansionShift;
        int aabb[8];
        aabb[0] = (int)rigid->collidable.boundingVolumeData.min[0] - ((int)rigid->collidable.boundingVolumeData.expansionMin[0] << shift);
        aabb[1] = (int)rigid->collidable.boundingVolumeData.min[1] - ((int)rigid->collidable.boundingVolumeData.expansionMin[1] << shift);
        aabb[2] = (int)rigid->collidable.boundingVolumeData.min[2] - ((int)rigid->collidable.boundingVolumeData.expansionMin[2] << shift);
        aabb[4] = (int)rigid->collidable.boundingVolumeData.max[0] + ((int)rigid->collidable.boundingVolumeData.expansionMax[0] << shift);
        aabb[5] = (int)rigid->collidable.boundingVolumeData.max[1] + ((int)rigid->collidable.boundingVolumeData.expansionMax[1] << shift);
        aabb[6] = (int)rigid->collidable.boundingVolumeData.max[2] + ((int)rigid->collidable.boundingVolumeData.expansionMax[2] << shift);

        hkpBroadPhase* bp = world->broadPhase;
        char* handlePtr = (char*)&rigid->collidable.broadPhaseHandle.id;
        bp->updateAabbsUint32(&handlePtr, aabb, 1, &added, &removed);

        if (added.size + removed.size > 0) {
            hkpTypedBroadPhaseDispatcher_removeDuplicates((PairArr*)&added, (PairArr*)&removed);
            hkpTypedBroadPhaseDispatcher_removePairs((char*)world->broadPhaseDispatcher, removed.data, removed.size);
            Struct_140b5e070_d0* d0 = (Struct_140b5e070_d0*)world->collisionFilter;
            char** cmp = d0 ? (char**)&d0->collidableFilter : nullptr;
            hkpTypedBroadPhaseDispatcher_addPairs((char*)world->broadPhaseDispatcher, added.data, added.size, cmp);
        }
    }

    if (--(world->criticalOperationsLockCount) == 0 && (unsigned char)world->blockExecutingPendingOperations == 0) {
        if (world->pendingOperationsCount != 0) {
            hkpWorld_executePendingOperations((char*)world);
        }
        if (world->pendingOperationQueueCount == 1 && world->pendingBodyOperationsCount != 0) {
            hkpWorld_executePendingBodyOperations((char*)world);
        }
    }
}
