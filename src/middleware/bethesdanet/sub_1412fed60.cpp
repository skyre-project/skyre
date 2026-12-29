// name: bnet::Engine::TerminateJobs  // src: EXE (its message: "BDK Terminating Jobs")
// Lets the service work until all jobs have ended, then stops the queue and goes on to the next state.
#include <intrin.h>
#include "bnet_support.h"
#include "global_names.h"

struct JobList {
    struct Vtbl {
        void* slots00[5];                   // 00
        size_t (*GetCount)(JobList* self);  // 28
    };
    const Vtbl* vtbl;
};
struct Queue {
    struct Vtbl {
        void* slots00[4];                  // 00
        void (*Stop)(Queue* self);         // 20
        void* slots28[3];                  // 28
        JobList* (*GetJobs)(Queue* self);  // 40
    };
    const Vtbl* vtbl;                   // 00
    char unk08[9];                      // 08
    volatile char isStopping;           // 11
    char unk12[0x26];                   // 12
    size_t waitingCount;                // 38
};
static_assert(offsetof(Queue, waitingCount) == 0x38, "Queue layout");
struct Engine {
    char unk0000[0x760];                // 0000
    char workItems[8];                  // 0760
    char unk0768[0xB1F8];               // 0768
    int state;                          // b960
    char unkb964[0x1EC4];               // b964
    Queue queue;                        // d828
};
static_assert(offsetof(Engine, state) == 0xB960 && offsetof(Engine, queue) == 0xD828, "Engine layout");
constexpr int kJobsTerminated = 4;
extern "C" int DAT_143351354;  // the log channel's number, "bdk_engine_state"
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: log
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: report, the same channel
extern "C" void bnet_Network_Update(Engine* self);  // 141348180: lets the service do its work
extern "C" bool HasPendingWorkItems(void* workItems);  // 141383070: some are still there

extern "C" void sub_1412fed60(Engine* self) {
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, 0, "BDK Terminating Jobs");
    bnet_Network_Update(self);
    Queue* queue = &self->queue;
    JobList* jobs = queue->vtbl->GetJobs(queue);
    size_t waitingCount = queue->waitingCount;
    if (jobs->vtbl->GetCount(jobs) + waitingCount != 0 || HasPendingWorkItems(self->workItems))
        return;
    self->state = kJobsTerminated;
    if (!_InterlockedExchange8(&queue->isStopping, 1))
        queue->vtbl->Stop(queue);
}
