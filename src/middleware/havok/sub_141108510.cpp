// name: hkpJobQueueUtils::popCollideJob  // src: GUESS (confidence: medium) (the pop function RegisterPhysicsJobs sub_1410e4a20 registers for the collision detection jobs, job type 1)
// sub_141108510: a thread takes a collision detection job from the queue. The job is copied out and given its island
// (from the world's active islands by the job's island index). Jobs that work through a list of items (sub types 0xD
// to 0x10 and 0x12 to 0x15) are split when the list is longer than one task's worth: the copy gets one task's worth,
// the queued job keeps the rest and stays in the queue.
namespace {
struct Struct_141108510_island;

struct Struct_141108510_world {  // hkpWorld
    unsigned char _pad_0[0x40];
    Struct_141108510_island** activeSimulationIslands;  // 40
};
static_assert(sizeof(Struct_141108510_world) == 0x48, "Struct_141108510_world layout");

struct Struct_141108510_threadStructure {  // hkpMtThreadStructure
    Struct_141108510_world* world;  // 00
};

struct Struct_141108510_job {  // hkpDynamicsJob and the collide jobs built on it; every job is 0x100 bytes
    unsigned char subType;  // 00
    unsigned char _pad_1[0xF];
    unsigned short islandIndex;  // 10
    unsigned char _pad_12[0x6];
    Struct_141108510_island* island;  // 18
    unsigned char _pad_20[0x8];
    Struct_141108510_threadStructure* mtThreadStructure;  // 28
    unsigned char _pad_30[0x8];
    unsigned short numSplits;           // 38 src: GUESS (medium)
    unsigned short numItems;            // 3A src: GUESS (medium)
    unsigned short maxItemsPerTask;     // 3C src: GUESS (medium)
    unsigned char _pad_3E[0x2];
    void** items;  // 40
    unsigned char _pad_48[0x18];
    unsigned char* perTaskData;         // 60 src: GUESS (low) (16 bytes for each task split off)
    unsigned short taskFlags;           // 68 src: GUESS (low)
    unsigned char _pad_6A[0x96];
};
static_assert(sizeof(Struct_141108510_job) == 0x100, "Struct_141108510_job layout");

const int kPopQueueEntry = 0;  // src: GUESS (medium) (hkJobQueue::JobPopFuncResult)
const int kDoNotPopQueueEntry = 1;  // src: GUESS (medium)
const unsigned short kSplitTaskFlags = 0x3C0;  // src: GUESS (low)
const int kPerTaskDataBytes = 0x10;

// Splits one task's worth of items off the queued job; with `withTaskData`, also its slot of per task data.
int SplitOff(Struct_141108510_job* queued, Struct_141108510_job* taken, bool withTaskData, bool setFlags) {
    unsigned short numItems = queued->numItems;
    unsigned short perTask = queued->maxItemsPerTask;
    if (numItems <= perTask)
        return kPopQueueEntry;
    ++queued->numSplits;
    queued->numItems = numItems - perTask;
    queued->items += perTask;
    if (withTaskData)
        queued->perTaskData += kPerTaskDataBytes;
    if (setFlags)
        taken->taskFlags = kSplitTaskFlags;
    taken->numItems = perTask;
    return kDoNotPopQueueEntry;
}
}

extern "C" int sub_141108510(void* queue /* src: GUESS (medium) */, void* data /* src: GUESS (medium) */, Struct_141108510_job* job /* src: GUESS (high) */,
                             Struct_141108510_job* taken /* src: GUESS (high) */) {
    (void)queue;
    (void)data;
    *taken = *job;
    taken->island = job->mtThreadStructure->world->activeSimulationIslands[taken->islandIndex];
    switch (job->subType) {
    case 0xD:
    case 0xF:
    case 0x10:
        return SplitOff(job, taken, false, true);
    case 0xE:
        return SplitOff(job, taken, true, true);
    case 0x11:
        *taken = *job;  // retail copies this kind once more
        return kPopQueueEntry;
    case 0x12:
    case 0x14:
    case 0x15:
        return SplitOff(job, taken, false, false);
    case 0x13:
        return SplitOff(job, taken, true, false);
    default:
        return kPopQueueEntry;
    }
}
