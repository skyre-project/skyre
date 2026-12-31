// name: bnet::Engine::TerminateJobs  // src: EXE (its message: "BDK Terminating Jobs")
// Lets the service work until all jobs have ended, then stops the queue and goes on to the next state.
#include "bnet_service.h"
#include "bnet_support.h"
#include "global_names.h"

using bnet::NetworkService;
using bnet::ServiceState;

extern "C" int DAT_143351354;  // the log channel's number, "bdk_engine_state"
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: log
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: report, the same channel
extern "C" void bnet_Network_Update(NetworkService* self);  // 141348180: lets the service do its work
extern "C" bool HasPendingWorkItems(void* workQueues);  // 141383070: some are still there

extern "C" void sub_1412fed60(NetworkService* self) {
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, 0, "BDK Terminating Jobs");
    bnet_Network_Update(self);
    bnet::CompositeJob* const jobs = &self->queueJobs;
    bnet::JobCollection* const waiting = jobs->vtbl->GetWaiting(jobs);
    const size_t jobCount = jobs->jobCount;
    if (waiting->vtbl->GetCount(waiting) + jobCount != 0 || HasPendingWorkItems(self->workQueues))
        return;
    self->state = ServiceState::kEndingQueues;
    jobs->CancelOnce();
}
