// name: hkpRayCastQueryJobQueueUtils::popRayCastQueryJob  // src: GUESS (confidence: medium) (the pop function registered with the finish function sub_141124a70 for job type 3 by sub_14110c760; the two job kinds step over 0x60- and 0x50-byte ray cast commands)
// sub_141124990: a thread takes a ray cast job from the queue. The job is copied out; when it holds more commands than
// one task should do, the copy gets the first task's worth and the job in the queue keeps the rest (and stays queued).
namespace {
// hkJobQueue::JobQueueEntry as a ray cast query job uses it
struct Struct_141124990_job {
    unsigned char subType;  // 00  0: shape ray casts, 1: world ray casts  // src: GUESS (medium)
    unsigned char _pad_1[0x2F];
    int numCommandsPerTask;  // 30  // src: GUESS (medium)
    unsigned char _pad_34[0x4];
    unsigned char* commands;            // 38
    int numCommands;                    // 40
    unsigned char _pad_44[0xC];
    int unk50;  // 50
    unsigned char _pad_54[0xAC];
};
static_assert(sizeof(Struct_141124990_job) == 0x100, "Struct_141124990_job layout");

const unsigned char kShapeRayCasts = 0;  // src: GUESS (low)
const unsigned char kWorldRayCasts = 1;  // src: GUESS (low)
const int kShapeRayCastCommandBytes = 0x60;
const int kWorldRayCastCommandBytes = 0x50;
const int kPopQueueEntry = 0;  // src: GUESS (medium) (hkJobQueue::JobPopFuncResult)
const int kDoNotPopQueueEntry = 1;  // src: GUESS (medium)

__forceinline bool SplitOff(Struct_141124990_job* job, Struct_141124990_job* taken, int commandBytes) {
    if (!(job->numCommands > job->numCommandsPerTask))
        return false;
    taken->numCommands = job->numCommandsPerTask;
    job->numCommands -= job->numCommandsPerTask;
    job->commands += commandBytes * job->numCommandsPerTask;
    return true;
}
}

extern "C" int sub_141124990(void* queue /* src: GUESS (medium) */, void* data /* src: GUESS (medium) */, Struct_141124990_job* job /* src: GUESS (high) */,
                             Struct_141124990_job* taken /* src: GUESS (high) */) {
    (void)queue;
    (void)data;
    *taken = *job;
    if (job->subType == kShapeRayCasts) {
        if (SplitOff(job, taken, kShapeRayCastCommandBytes))
            return kDoNotPopQueueEntry;
    } else if (job->subType == kWorldRayCasts) {
        if (SplitOff(job, taken, kWorldRayCastCommandBytes)) {
            job->unk50 = 0;
            return kDoNotPopQueueEntry;
        }
    }
    return kPopQueueEntry;
}
