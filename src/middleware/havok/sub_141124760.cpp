// name: hkpCollisionQueryJobQueueUtils::popCollisionJob  // src: GUESS (confidence: medium) (the pop function registered with the finish function sub_1411248f0 for job type 2 by sub_14110c6a0; same scheme as the ray cast jobs' sub_141124990)
// sub_141124760: a thread takes a collision query job from the queue. The job is copied out; when it holds more commands
// than one task should do, the copy gets the first task's worth and the job in the queue keeps the rest (and stays
// queued). The five kinds of job keep their command arrays at different places and with different command sizes.
namespace {
// The five kinds of job: where each keeps its counts and commands. Every job is 0x100 bytes.
struct Struct_141124760_job0 {
    unsigned char subType;  // 00
    unsigned char _pad_1[0x47];
    int numCommandsPerTask;  // 48
    unsigned char _pad_4C[0x4];
    unsigned char* commands;            // 50
    int numCommands;                    // 58
    unsigned char _pad_5C[0xA4];
};
static_assert(sizeof(Struct_141124760_job0) == 0x100, "Struct_141124760_job0 layout");

struct Struct_141124760_job1 {
    unsigned char subType;  // 00
    unsigned char _pad_1[0x33];
    int numCommandsPerTask;             // 34
    unsigned char* commands;            // 38
    int numCommands;                    // 40
    unsigned char _pad_44[0xBC];
};
static_assert(sizeof(Struct_141124760_job1) == 0x100, "Struct_141124760_job1 layout");

struct Struct_141124760_job2 {
    unsigned char subType;  // 00
    unsigned char _pad_1[0x4B];
    int numCommandsPerTask;             // 4C
    unsigned char* commands;            // 50
    int numCommands;                    // 58
    unsigned char _pad_5C[0xA4];
};
static_assert(sizeof(Struct_141124760_job2) == 0x100, "Struct_141124760_job2 layout");

struct Struct_141124760_job3 {
    unsigned char subType;  // 00
    unsigned char _pad_1[0x3F];
    int numCommandsPerTask;  // 40
    unsigned char _pad_44[0x4];
    unsigned char* commands;            // 48
    int numCommands;                    // 50
    unsigned char _pad_54[0xAC];
};
static_assert(sizeof(Struct_141124760_job3) == 0x100, "Struct_141124760_job3 layout");

struct Struct_141124760_job4 {
    unsigned char subType;  // 00
    unsigned char _pad_1[0x2F];
    int numCommandsPerTask;  // 30
    unsigned char _pad_34[0x4];
    unsigned char* commands;            // 38
    int numCommands;                    // 40
    unsigned char _pad_44[0xBC];
};
static_assert(sizeof(Struct_141124760_job4) == 0x100, "Struct_141124760_job4 layout");

struct Struct_141124760_anyJob {
    unsigned char subType;  // 00
    unsigned char _pad_1[0xFF];
};
static_assert(sizeof(Struct_141124760_anyJob) == 0x100, "Struct_141124760_anyJob layout");

const int kPopQueueEntry = 0;  // src: GUESS (medium) (hkJobQueue::JobPopFuncResult)
const int kDoNotPopQueueEntry = 1;  // src: GUESS (medium)

template <class Job>
__forceinline int SplitOff(Struct_141124760_anyJob* queued, Struct_141124760_anyJob* taken, int commandBytes) {
    Job* job = (Job*)queued;
    if (!(job->numCommands > job->numCommandsPerTask))
        return kPopQueueEntry;
    ((Job*)taken)->numCommands = job->numCommandsPerTask;
    job->numCommands -= job->numCommandsPerTask;
    job->commands += commandBytes * job->numCommandsPerTask;
    return kDoNotPopQueueEntry;
}
}

extern "C" int sub_141124760(void* queue /* src: GUESS (medium) */, void* data /* src: GUESS (medium) */, Struct_141124760_anyJob* job /* src: GUESS (high) */,
                             Struct_141124760_anyJob* taken /* src: GUESS (high) */) {
    (void)queue;
    (void)data;
    *taken = *job;
    switch (job->subType) {
    case 0:
        return SplitOff<Struct_141124760_job0>(job, taken, 0x30);
    case 1:
        return SplitOff<Struct_141124760_job1>(job, taken, 0x30);
    case 2:
        return SplitOff<Struct_141124760_job2>(job, taken, 0x18);
    case 3:
        return SplitOff<Struct_141124760_job3>(job, taken, 0x50);
    case 4:
        return SplitOff<Struct_141124760_job4>(job, taken, 0x40);
    default:
        return kPopQueueEntry;
    }
}
