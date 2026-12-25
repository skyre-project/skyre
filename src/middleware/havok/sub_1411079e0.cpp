// name: hkpJobQueueUtils::popDynamicsJob  // src: GUESS (confidence: medium) (the pop function RegisterPhysicsJobs sub_1410e4a20 registers for the simulation step jobs, job type 0)
// sub_1411079e0: a thread takes a job of the simulation step from the queue. The job is copied out and given its
// island. Jobs that cover a range (of islands, of items, of task blocks or buffer pages) give the copy the first part
// and keep the rest queued; the 0xB job turns into a 0xA job when its items are done; the 0xC job is handled by
// sub_141124570. Returns 1 when the queued job stays (hkJobQueue::DO_NOT_POP_QUEUE_ENTRY), else 0.
namespace {
struct Struct_1411079e0_island;

struct Struct_1411079e0_islands {  // hkArray<hkpSimulationIsland*>
    Struct_1411079e0_island** data;     // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};

struct Struct_1411079e0_world {  // hkpWorld
    unsigned char _pad_0[0x40];
    Struct_1411079e0_islands activeSimulationIslands;  // 40
};
static_assert(sizeof(Struct_1411079e0_world) == 0x50, "Struct_1411079e0_world layout");

struct Struct_1411079e0_threadStructure {  // hkpMtThreadStructure
    Struct_1411079e0_world* world;  // 00
};

struct Struct_1411079e0_job {  // hkpDynamicsJob; every job is 0x100 bytes, what follows +0x30 depends on the sub type
    unsigned char subType;  // 00
    unsigned char _pad_1[0xF];
    unsigned short islandIndex;  // 10
    unsigned char _pad_12[0x6];
    Struct_1411079e0_island* island;  // 18
    unsigned char _pad_20[0x8];
    Struct_1411079e0_threadStructure* mtThreadStructure;  // 28
    unsigned char kindData[0xD0];                         // 30
};
static_assert(sizeof(Struct_1411079e0_job) == 0x100, "Struct_1411079e0_job layout");

// The views of the sub types on the job; src: GUESS (low) for the field names.
struct Struct_1411079e0_islandRangeJob {  // sub type 0: one island per task
    unsigned char _pad_0[0x30];
    int numIslands;  // 30
};
struct Struct_1411079e0_itemRangeJob {  // sub type 1
    unsigned char _pad_0[0x38];
    unsigned short firstItem;           // 38
    unsigned short numItems;            // 3A
};
struct Struct_1411079e0_taskListJob {  // sub types 4 and 0xA: a linked list of task blocks
    unsigned char _pad_0[0x30];
    void** task;  // 30 the first word of a block is the next block
};
struct Struct_1411079e0_bufferJob {  // sub types 7 and 9: a buffer worked through in pages
    unsigned char _pad_0[0x30];
    unsigned char* begin;               // 30
    unsigned char* end;                 // 38
};
struct Struct_1411079e0_block {
    Struct_1411079e0_block* next;  // 00
    unsigned char _pad_8[0x28];
    unsigned char isLast;  // 30
};
static_assert(sizeof(Struct_1411079e0_block) == 0x38, "Struct_1411079e0_block layout");
struct Struct_1411079e0_blockListJob {  // sub type 8
    unsigned char _pad_0[0x40];
    Struct_1411079e0_block* block;  // 40
};
struct Struct_1411079e0_itemsThenTasksJob {  // sub type 0xB
    unsigned char _pad_0[0x30];
    void** task;  // 30 the task list the 0xA job goes on with
    unsigned char _pad_38[0x20];
    unsigned short numItems;            // 58
    unsigned short firstItem;           // 5A
};

const int kPopQueueEntry = 0;  // src: GUESS (medium) (hkJobQueue::JobPopFuncResult)
const int kDoNotPopQueueEntry = 1;  // src: GUESS (medium)
const unsigned short kItemsPerTask = 0x80;
const long long kBufferPageBytes = 0x4000;
}

extern "C" int sub_141124570(Struct_1411079e0_job* job, const Struct_1411079e0_islands* activeIslands, Struct_1411079e0_job* taken);  // the 0xC job

extern "C" int sub_1411079e0(void* queue /* src: GUESS (medium) */, void* data /* src: GUESS (medium) */, Struct_1411079e0_job* job /* src: GUESS (high) */,
                             Struct_1411079e0_job* taken /* src: GUESS (high) */) {
    (void)queue;
    (void)data;
    *taken = *job;
    const Struct_1411079e0_islands& islands = job->mtThreadStructure->world->activeSimulationIslands;
    taken->island = islands.data[taken->islandIndex];
    switch (job->subType) {
    case 0: {
        Struct_1411079e0_islandRangeJob* range = (Struct_1411079e0_islandRangeJob*)job;
        int numIslands = range->numIslands;
        if (numIslands <= 1)
            return kPopQueueEntry;
        ++job->islandIndex;
        range->numIslands = numIslands - 1;
        ((Struct_1411079e0_islandRangeJob*)taken)->numIslands = 1;
        return kDoNotPopQueueEntry;
    }
    case 1: {
        Struct_1411079e0_itemRangeJob* range = (Struct_1411079e0_itemRangeJob*)job;
        unsigned short numItems = range->numItems;
        if (numItems <= kItemsPerTask)
            return kPopQueueEntry;
        range->firstItem += kItemsPerTask;
        range->numItems = numItems - kItemsPerTask;
        ((Struct_1411079e0_itemRangeJob*)taken)->numItems = kItemsPerTask;
        return kDoNotPopQueueEntry;
    }
    case 3:
    case 6:
    case 0x11:
        *taken = *job;  // retail copies these kinds once more
        return kPopQueueEntry;
    case 4:
    case 0xA: {
        Struct_1411079e0_taskListJob* list = (Struct_1411079e0_taskListJob*)job;
        void** next = (void**)*list->task;
        if (!next)
            return kPopQueueEntry;
        list->task = next;
        return kDoNotPopQueueEntry;
    }
    case 7:
    case 9: {
        Struct_1411079e0_bufferJob* buffer = (Struct_1411079e0_bufferJob*)job;
        unsigned char* nextPage = buffer->begin + kBufferPageBytes;
        if (nextPage >= buffer->end)
            return kPopQueueEntry;
        buffer->begin = nextPage;
        ((Struct_1411079e0_bufferJob*)taken)->end = nextPage;
        return kDoNotPopQueueEntry;
    }
    case 8: {
        Struct_1411079e0_blockListJob* list = (Struct_1411079e0_blockListJob*)job;
        if (list->block->isLast)
            return kPopQueueEntry;
        list->block = list->block->next;
        return kDoNotPopQueueEntry;
    }
    case 0xB: {
        Struct_1411079e0_itemsThenTasksJob* items = (Struct_1411079e0_itemsThenTasksJob*)job;
        unsigned short numItems = items->numItems;
        if (numItems > kItemsPerTask) {
            items->firstItem += kItemsPerTask;
            items->numItems = numItems - kItemsPerTask;
            ((Struct_1411079e0_itemsThenTasksJob*)taken)->numItems = kItemsPerTask;
            return kDoNotPopQueueEntry;
        }
        if (!items->task)
            return kPopQueueEntry;
        job->subType = 0xA;
        return kDoNotPopQueueEntry;
    }
    case 0xC:
        return sub_141124570(job, &islands, taken);
    default:
        return kPopQueueEntry;
    }
}
