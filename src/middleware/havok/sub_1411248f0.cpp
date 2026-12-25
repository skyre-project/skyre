// name: FinishCountedJob  // src: GUESS (confidence: low) (a job callback: counts down a shared counter for the job types 0 to 5 and signals at zero)
// Job queue callback for a finished job: counts down the jobs that are still open and wakes the waiting thread after the last.
#include <stddef.h>

struct CountedJob {
    unsigned char type;                 // 00
    char unk01[0x17];                   // 01
    int* openJobs;                      // 18
};
static_assert(offsetof(CountedJob, openJobs) == 0x18, "CountedJob layout");

extern "C" void sub_141124950(CountedJob* job);  // wakes the thread that waits for the jobs

extern "C" int sub_1411248f0(void* /*queue*/, void* /*unused*/, CountedJob* job) {
    const unsigned char kLastCountedType = 5;

    if (job->type <= kLastCountedType && --*job->openJobs == 0)
        sub_141124950(job);
    return 1;
}
