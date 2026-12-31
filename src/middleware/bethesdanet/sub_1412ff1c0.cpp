// name: bnet::Service::Terminate  // src: GUESS (confidence: medium) (logs "BDK Terminating" and cancels its first task)
// Begins to end the service.
#include "bnet_service.h"
#include "bnet_support.h"
#include "global_names.h"

using bnet::NetworkService;
using bnet::ServiceState;

extern "C" int DAT_143351354;  // the log channel's number, "bdk_engine_state"
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: log
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: report, the same channel

extern "C" void sub_1412ff1c0(NetworkService* self) {
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, 1, "BDK Terminating");
    self->state = ServiceState::kEndingProcessors;
    self->userJobs.CancelOnce();
}
