// name: IslandMoveJob::Run  // src: GUESS (confidence: low) (called as the 0xC job by sub_1411079e0; moves the entities a job holds into the island list of the taken job)
// sub_141124570: moves the entities waiting in the job's pending array into the island list of the taken job, stamping each with its index, then frees the pending array. With nothing pending it counts the job's remaining steps down and hands the taken job one step. Returns 1 when it did work, 0 when it had nothing left.
#include "global_names.h"  // global names

extern "C" void hkArrayUtil_reserveMore(void* allocator, void* array, int elemSize);  // 140aa3780: hkArrayUtil::_reserveMore  // src: HAVOK_SDK (called from a matched function 0.955)
// the allocator object the array code reserves and frees through; its first qword is its vtable pointer
extern "C" char DAT_1420bce08;  // src: GUESS (confidence: medium) (hkMemoryAllocator global; vtable slot 4 frees a block)

namespace {
// Struct_141124570_entity: the part of an entity this job stamps; src: SHAPE (class not known)
struct Struct_141124570_entity {
    unsigned char _pad_0[0x2C];
    unsigned short entityCount;  // 2C  // src: GUESS (confidence: low) (index of the entity in the island list); name src: GUESS (medium)
    unsigned char _pad_2E[0x2];
};
static_assert(sizeof(Struct_141124570_entity) == 0x30, "Struct_141124570_entity layout");

// Struct_141124570_pending: the pending entity array a job holds, with its counters; src: SHAPE (hkArray at 88, class not known)
struct Struct_141124570_pending {
    unsigned char _pad_0[0xC];
    int unk0C;                          // 0C  // src: GUESS (confidence: low) (count of moved entities, added on each move)
    int unk10;                          // 10  // src: GUESS (confidence: low) (count of moved entities, added on each move)
    unsigned char _pad_14[0x74];
    Struct_141124570_entity** entities;    // 88  pending entities  src: GUESS (medium)
    int count;                          // 90  number of pending entities  src: GUESS (low)
    int capFlags;                          // 94  capacity; bit 31 set = the array is not owned (hkArray flag)  src: GUESS (low)
};
static_assert(sizeof(Struct_141124570_pending) == 0x98, "Struct_141124570_pending layout");

// Struct_141124570_islandList: the entity list of the island a taken job works on; src: SHAPE (hkArray at 40, class not known)
struct Struct_141124570_islandList {
    unsigned char _pad_0[0x40];
    Struct_141124570_entity** entities;    // 40  entity array  src: GUESS (medium)
    int entityCount;                          // 48  entity count  src: GUESS (medium)
    int entityCapacityAndFlags;                          // 4C  capacity; low 30 bits, flags in the top bits  src: GUESS (medium)
};
static_assert(sizeof(Struct_141124570_islandList) == 0x50, "Struct_141124570_islandList layout");

// Struct_141124570_work: the record a taken job points at; src: SHAPE (class not known)
struct Struct_141124570_work {
    unsigned char _pad_0[0x20];
    Struct_141124570_islandList* unk20;  // 20
};
static_assert(sizeof(Struct_141124570_work) == 0x28, "Struct_141124570_work layout");

// Struct_141124570_job: the 0xC job, as this function uses it; src: SHAPE (known prefix, class not known)
struct Struct_141124570_job {
    unsigned char _pad_0[0x10];
    unsigned short islandIndex;  // 10  // src: GUESS (confidence: low) (counter, copied from the active islands, stepped up when idle); name src: GUESS (low)
    unsigned char _pad_12[0x6];
    Struct_141124570_work* workRecord;       // 18  (taken job) work record  src: GUESS (medium)
    Struct_141124570_pending* pending;    // 20  (job) pending entities  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned short remainingSteps;  // 30  // src: GUESS (confidence: low) (steps left); name src: GUESS (medium)
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_141124570_job) == 0x38, "Struct_141124570_job layout");

// Struct_141124570_islands: the active islands record; src: SHAPE (known prefix, class not known)
struct Struct_141124570_islands {
    unsigned char _pad_0[0x8];
    unsigned short firstIslandIndex;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141124570_islands) == 0x10, "Struct_141124570_islands layout");

typedef void (*HeapFreeFn)(void* allocator, void* block, unsigned int bytes);  // src: GUESS (confidence: medium) (allocator vtable slot 4)

// Appends one entity to the island list, stamping its index; grows the array when it is full. src: GUESS (confidence: low) (name)
__forceinline void AppendEntity(Struct_141124570_islandList* list, Struct_141124570_entity* entity) {
    entity->entityCount = list->entityCount;
    if (list->entityCount == (list->entityCapacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &list->entities, 8);
    list->entities[list->entityCount] = entity;
    ++list->entityCount;
}
}  // namespace

extern "C" int sub_141124570(Struct_141124570_job* job /* src: GUESS (high) */,
                             const Struct_141124570_islands* activeIslands /* src: GUESS (high) */,
                             Struct_141124570_job* taken /* src: GUESS (high) */) {
    Struct_141124570_pending* pending = job->pending;
    if (pending && pending->count != 0) {
        const int count = pending->count;
        pending->unk0C += count;
        pending->unk10 += count;
        job->islandIndex = activeIslands->firstIslandIndex;
        job->remainingSteps = count;

        Struct_141124570_islandList* list = taken->workRecord->unk20;
        for (int i = 0; i < count; ++i)
            AppendEntity(list, pending->entities[i]);

        // Release the pending array: it is freed unless the array is not owned.
        const int capFlags = pending->capFlags;
        pending->count = 0;
        if (capFlags >= 0) {
            void** vtable = *(void***)&hkContainerHeapAllocator_s_alloc;
            ((HeapFreeFn)vtable[4])(&hkContainerHeapAllocator_s_alloc, pending->entities,
                                    static_cast<unsigned int>(capFlags & 0x3FFFFFFF) << 3);
        }
        pending->entities = nullptr;
        pending->capFlags = 0x80000000u;
        return 1;
    }

    // Nothing pending: take one step of the job, if it has any left.
    const unsigned short steps = job->remainingSteps;
    if (steps <= 1)
        return 0;
    ++job->islandIndex;
    job->remainingSteps = steps - 1;
    taken->remainingSteps = 1;
    return 1;
}
