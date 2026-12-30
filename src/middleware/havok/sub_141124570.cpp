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
    unsigned short unk2C;  // 2C  // src: GUESS (confidence: low) (index of the entity in the island list)
    unsigned char _pad_2E[0x2];
};
static_assert(sizeof(Struct_141124570_entity) == 0x30, "Struct_141124570_entity layout");

// Struct_141124570_pending: the pending entity array a job holds, with its counters; src: SHAPE (hkArray at 88, class not known)
struct Struct_141124570_pending {
    unsigned char _pad_0[0xC];
    int unk0C;                          // 0C  // src: GUESS (confidence: low) (count of moved entities, added on each move)
    int unk10;                          // 10  // src: GUESS (confidence: low) (count of moved entities, added on each move)
    unsigned char _pad_14[0x74];
    Struct_141124570_entity** unk88;    // 88  pending entities
    int count;                          // 90  number of pending entities  src: GUESS (low)
    int capFlags;                          // 94  capacity; bit 31 set = the array is not owned (hkArray flag)  src: GUESS (low)
};
static_assert(sizeof(Struct_141124570_pending) == 0x98, "Struct_141124570_pending layout");

// Struct_141124570_islandList: the entity list of the island a taken job works on; src: SHAPE (hkArray at 40, class not known)
struct Struct_141124570_islandList {
    unsigned char _pad_0[0x40];
    Struct_141124570_entity** unk40;    // 40  entity array
    int unk48;                          // 48  entity count
    int unk4C;                          // 4C  capacity; low 30 bits, flags in the top bits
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
    unsigned short unk10;  // 10  // src: GUESS (confidence: low) (counter, copied from the active islands, stepped up when idle)
    unsigned char _pad_12[0x6];
    Struct_141124570_work* unk18;       // 18  (taken job) work record
    Struct_141124570_pending* pending;    // 20  (job) pending entities  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned short unk30;  // 30  // src: GUESS (confidence: low) (steps left)
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_141124570_job) == 0x38, "Struct_141124570_job layout");

// Struct_141124570_islands: the active islands record; src: SHAPE (known prefix, class not known)
struct Struct_141124570_islands {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141124570_islands) == 0x10, "Struct_141124570_islands layout");

typedef void (*HeapFreeFn)(void* allocator, void* block, unsigned int bytes);  // src: GUESS (confidence: medium) (allocator vtable slot 4)

// Appends one entity to the island list, stamping its index; grows the array when it is full. src: GUESS (confidence: low) (name)
__forceinline void AppendEntity(Struct_141124570_islandList* list, Struct_141124570_entity* entity) {
    entity->unk2C = list->unk48;
    if (list->unk48 == (list->unk4C & 0x3FFFFFFF))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &list->unk40, 8);
    list->unk40[list->unk48] = entity;
    ++list->unk48;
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
        job->unk10 = activeIslands->unk08;
        job->unk30 = count;

        Struct_141124570_islandList* list = taken->unk18->unk20;
        for (int i = 0; i < count; ++i)
            AppendEntity(list, pending->unk88[i]);

        // Release the pending array: it is freed unless the array is not owned.
        const int capFlags = pending->capFlags;
        pending->count = 0;
        if (capFlags >= 0) {
            void** vtable = *(void***)&hkContainerHeapAllocator_s_alloc;
            ((HeapFreeFn)vtable[4])(&hkContainerHeapAllocator_s_alloc, pending->unk88,
                                    static_cast<unsigned int>(capFlags & 0x3FFFFFFF) << 3);
        }
        pending->unk88 = nullptr;
        pending->capFlags = 0x80000000u;
        return 1;
    }

    // Nothing pending: take one step of the job, if it has any left.
    const unsigned short steps = job->unk30;
    if (steps <= 1)
        return 0;
    ++job->unk10;
    job->unk30 = steps - 1;
    taken->unk30 = 1;
    return 1;
}
