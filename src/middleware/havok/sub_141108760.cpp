// name: hkpJobQueueUtils::finishCollideJob  // src: GUESS (confidence: medium) (the finish function RegisterPhysicsJobs sub_1410e4a20 registers for the collision detection jobs, job type 1, with the pop function sub_141108510)
// sub_141108760: when a thread has finished a collision detection job, the job that has to follow is written into the
// new-job record: after the last task of sub types 0xD, 0xF and 0x10 (its task header's count reaches zero) a job of
// sub type 0x11; after sub type 0xE one of sub type 0xF, after 0x13 one of 0x14, both carrying the item list on.
// Returns 0 when a job was written, 1 when none.
namespace {
struct Struct_141108760_taskHeader {
    unsigned char _pad_0[0x4];
    int openTasks;  // 04 src: GUESS (medium)
};

struct Struct_141108760_job {  // hkpDynamicsJob and the collide jobs built on it
    unsigned char subType;              // 00
    unsigned char unk01;                // 01
    unsigned char spuType;              // 02 src: GUESS (low)
    unsigned char _pad_3[0x1];
    unsigned short size;                // 04
    unsigned short threadAffinity;      // 06 src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned short islandIndex;  // 10
    unsigned char _pad_12[0x6];
    void* island;                               // 18
    void* taskHeader;                           // 20
    void* mtThreadStructure;                    // 28
    Struct_141108760_taskHeader* sectorHeader;  // 30 src: GUESS (low)
    unsigned short numSplits;                   // 38
    unsigned short numItems;                    // 3A
    unsigned short maxItemsPerTask;             // 3C
    unsigned char ownsItems;                    // 3E src: GUESS (low)
    unsigned char _pad_3F[0x1];
    void** items;  // 40
    unsigned char _pad_48[0x8];
    unsigned char unk50[0x10];          // 50
    unsigned char* perTaskData;         // 60
    unsigned char taskFlags;            // 68 src: GUESS (low)
    unsigned char taskFlagsHigh;        // 69 (the 0x14 job leaves it)
    unsigned char _pad_6A[0x6];
};
static_assert(sizeof(Struct_141108760_job) == 0x70, "Struct_141108760_job layout");

struct Struct_141108760_newJob {  // hkJobQueue::JobQueueEntryInput
    int priority;  // 00
    unsigned char _pad_4[0xC];
    Struct_141108760_job job;  // 10
};
static_assert(sizeof(Struct_141108760_newJob) == 0x80, "Struct_141108760_newJob layout");

const int kJobCreated = 0;  // src: GUESS (medium) (hkJobQueue::JobCreationStatus)
const int kNoJobCreated = 1;  // src: GUESS (medium)
const unsigned short kNoThreadAffinity = 0xFFFF;

void SetUpFrom(Struct_141108760_job& job, const Struct_141108760_job& from, unsigned char subType, unsigned char spuType, unsigned short size) {
    job.subType = subType;
    job.unk01 = 0;
    job.spuType = spuType;
    job.size = size;
    job.threadAffinity = kNoThreadAffinity;
    job.islandIndex = from.islandIndex;
    job.island = from.island;
    job.taskHeader = from.taskHeader;
    job.mtThreadStructure = from.mtThreadStructure;
}

// The job that goes on with the item list of `from`.
void ContinueItems(Struct_141108760_job& job, const Struct_141108760_job& from, unsigned char subType) {
    SetUpFrom(job, from, subType, 1, sizeof(Struct_141108760_job));
    for (int i = 0; i < 0x10; ++i)
        job.unk50[i] = from.unk50[i];
    job.unk01 = 0x13;
    job.spuType = from.spuType;
    job.sectorHeader = from.sectorHeader;
    job.numSplits = from.numSplits;
    job.numItems = from.numItems;
    job.maxItemsPerTask = from.maxItemsPerTask;
    job.ownsItems = 1;
    job.items = from.items;
    job.perTaskData = from.perTaskData;
}
}

extern "C" int sub_141108760(void* queue /* src: GUESS (medium) */, void* data /* src: GUESS (medium) */, const Struct_141108760_job* job /* src: GUESS (high) */,
                             Struct_141108760_newJob* newJob /* src: GUESS (high) */) {
    (void)queue;
    (void)data;
    switch (job->subType) {
    case 0xD:
    case 0xF:
    case 0x10: {
        Struct_141108760_taskHeader* header = job->sectorHeader;
        if (!header || --header->openTasks != 0)
            return kNoJobCreated;
        SetUpFrom(newJob->job, *job, 0x11, 2, 0x40);
        newJob->job.sectorHeader = job->sectorHeader;
        newJob->priority = 0;
        return kJobCreated;
    }
    case 0xE:
        ContinueItems(newJob->job, *job, 0xF);
        newJob->job.taskFlags = job->taskFlags;
        newJob->job.taskFlagsHigh = job->taskFlagsHigh;
        newJob->priority = 0;
        return kJobCreated;
    case 0x13:
        ContinueItems(newJob->job, *job, 0x14);
        newJob->job.taskFlags = job->taskFlags;
        newJob->priority = 0;
        return kJobCreated;
    default:
        return kNoJobCreated;
    }
}
