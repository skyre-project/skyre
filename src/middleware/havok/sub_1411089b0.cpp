// name: spawnBuildJacobiansJobs  // src: LE_MAP (?spawnBuildJacobiansJobs@@YAXABVhkpDynamicsJob@@ABUhkpBuildJacobianTaskHeader@@AAVhkJobQueue@@PAUDynamicData@3@AAUJobQueueEntryInput@3@@Z: the same five parameters)
// sub_1411089b0: Makes the island's build-Jacobians job (sub type 4) the job that comes next: it works through the
// header's list of build-Jacobian tasks, and the header now waits for all of the island's jobs of that stage.
#include "havok_dynamics_jobs.h"

using namespace havok::jobs;

namespace {
struct BuildJacobiansJob : DynamicsJob {  // hkpBuildJacobiansJob  src: GUESS (confidence: low) for the field names
    void* tasks;                        // 30 the first build-Jacobian task
    uint64_t constraintQueries;         // 38
    uint8_t solveInSingleThread;        // 40
    uint8_t pad41[0xF];
};
static_assert(sizeof(BuildJacobiansJob) == 0x50, "hkpBuildJacobiansJob layout");

constexpr uint8_t kBuildJacobians = 4;
}  // namespace

extern "C" void sub_1411089b0(const DynamicsJob* job /* src: LE_MAP */, TaskHeader* taskHeader /* src: LE_MAP */, void* queue /* src: LE_MAP */,
                              void* data /* src: LE_MAP */, QueueEntryInput* newJob /* src: LE_MAP */) {
    (void)queue;
    (void)data;
    if (BuildJacobiansJob* const next = (BuildJacobiansJob*)&newJob->job) {
        InitJob(next, kBuildJacobians, kSpuDisabled, sizeof(BuildJacobiansJob), *job);
        next->constraintQueries = taskHeader->constraintQueries;
        next->solveInSingleThread = taskHeader->solveInSingleThread;
        next->tasks = taskHeader->buildJacobianTasks;
    }
    taskHeader->openJobs = taskHeader->numAllEquiJobs;
    newJob->jobPriority = kHighPriority;
    newJob->job.spuType = kSpuDisabled;
}
