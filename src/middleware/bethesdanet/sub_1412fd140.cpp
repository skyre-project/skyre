// name: bnet::Service::Update  // src: GUESS (confidence: medium) (one step of the states; the log texts: "BDK Terminating Jobs" ...)
// Does what the state of the library's service asks for: starts it, lets it work, or ends one part after the other, each when the one before
// has nothing left to do.
#include "bnet_service.h"
#include "bnet_support.h"
#include "global_names.h"

using bnet::NetworkService;
using bnet::ServiceState;

extern "C" int DAT_143351354;  // the engine's log channel
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: logs there
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: reports there
extern "C" char DAT_141ae6c68[];  // vtable of the functional for the listeners
extern "C" void DestroyObject_fd0a0(void* functional);  // 1412fd0a0: its destructor
extern "C" void bnet_UserRegistry_NotifyAll(bnet::OwnedPointer* functional);  // 141304e40: calls it for each listener
extern "C" void bnet_Engine_SendRunningEvent(NetworkService* self);  // 1412fea40: starts the service
extern "C" void bnet_Network_Update(NetworkService* self);  // 141348180: lets it work
extern "C" void bnet_Network_SignalStop(NetworkService* self);  // 141348890: asks the connections to end
extern "C" bool HasPendingWorkItems(void* workQueues);  // 141383070: HasPendingWorkItems
extern "C" long long crt_Xtime_get_ticks();  // 1415a6ede: the time now

static __forceinline void LogEngine(const char* text) {
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, 0, text);
}

static __forceinline void TellListeners() {
    const void* callable[2];
    callable[0] = bnet_std_Functional_UpdateUser_vftable;
    bnet::OwnedPointer functional = {callable, DestroyObject_fd0a0};
    bnet_UserRegistry_NotifyAll(&functional);
    functional.Reset();
}

static __forceinline bool HasJobs(NetworkService* self) {
    bnet::JobCollection* const waiting = self->queueJobs.vtbl->GetWaiting(&self->queueJobs);
    const size_t jobCount = self->queueJobs.jobCount;
    return waiting->vtbl->GetCount(waiting) + jobCount != 0 || HasPendingWorkItems(self->workQueues);
}

extern "C" void sub_1412fd140(NetworkService* self) {
    switch (self->state) {
    case ServiceState::kStarting:
        bnet_Engine_SendRunningEvent(self);
        break;
    case ServiceState::kRunning:
        bnet_Network_Update(self);
        TellListeners();
        self->lastUpdate = crt_Xtime_get_ticks();
        break;
    case ServiceState::kEndingProcessors:
        LogEngine("BDK Terminating User Processors");
        bnet_Network_Update(self);
        if (self->userJobs.vtbl->IsDone(&self->userJobs))
            self->state = ServiceState::kEndingJobs;
        break;
    case ServiceState::kEndingJobs:
        LogEngine("BDK Terminating Jobs");
        bnet_Network_Update(self);
        if (HasJobs(self))
            break;
        self->state = ServiceState::kEndingQueues;
        self->queueJobs.CancelOnce();
        break;
    case ServiceState::kEndingQueues:
        LogEngine("BDK Terminating Job Queues");
        bnet_Network_Update(self);
        if (self->queueJobs.vtbl->IsDone(&self->queueJobs)) {
            self->state = ServiceState::kEndingNetwork;
            bnet_Network_SignalStop(self);
        }
        break;
    case ServiceState::kEndingNetwork:
        LogEngine("BDK Terminating Network");
        bnet_Network_Update(self);
        break;
    }
}
