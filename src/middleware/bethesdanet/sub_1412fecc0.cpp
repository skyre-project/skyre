// name: bnet::Service::TerminateJobQueues  // src: GUESS (confidence: medium) (logs "BDK Terminating Job Queues")
// Lets the service work until the list of the queue's jobs is done as well, then ends the network.
#include "bnet_service.h"
#include "bnet_support.h"
#include "global_names.h"

using bnet::NetworkService;
using bnet::ServiceState;

extern "C" int DAT_143351354;  // the log channel's number, "bdk_engine_state"
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: log
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: report, the same channel
extern "C" void bnet_Network_Update(NetworkService* self);  // 141348180: lets the service do its work
extern "C" void bnet_Network_SignalStop(NetworkService* self);  // 141348890: tells every job that it is over

extern "C" void sub_1412fecc0(NetworkService* self) {
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, 0, "BDK Terminating Job Queues");
    bnet_Network_Update(self);
    if (!self->queueJobs.vtbl->IsDone(&self->queueJobs))
        return;
    self->state = ServiceState::kEndingNetwork;
    bnet_Network_SignalStop(self);
}
