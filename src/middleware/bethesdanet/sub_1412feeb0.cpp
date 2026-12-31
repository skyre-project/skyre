#include "global_names.h"
// Lets the service work until the user's jobs are done. Returns whether they are.
#include "bnet_service.h"
#include "bnet_support.h"
#include "global_names.h"

using bnet::NetworkService;
using bnet::ServiceState;

extern "C" int DAT_143351354;  // the log channel's number, "bdk_engine_state"
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: log
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: report, the same channel
extern "C" void bnet_Network_Update(NetworkService* self);  // 141348180: lets the service do its work

extern "C" bool sub_1412feeb0(NetworkService* self) {
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, 0, "BDK Terminating User Processors");
    bnet_Network_Update(self);
    const bool isDone = self->userJobs.vtbl->IsDone(&self->userJobs);
    if (isDone)
        self->state = ServiceState::kEndingJobs;
    return isDone;
}
