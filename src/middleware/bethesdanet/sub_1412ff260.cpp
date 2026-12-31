// name: bnet::Engine::TerminateNow  // src: EXE (its message: "BDK Terminate Now!")
// Stops both lists of jobs, ends the network and tells all workers.
#include "bnet_service.h"
#include "bnet_support.h"
#include "global_names.h"

using bnet::NetworkService;
using bnet::ServiceState;

extern "C" int DAT_143351354;  // the log channel's number, "bdk_engine_state"
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: log
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: report, the same channel
extern "C" void bnet_Network_SignalStop(NetworkService* self);  // 141348890: tells every job that it is over

extern "C" void sub_1412ff260(NetworkService* self) {
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, 1, "BDK Terminate Now!");
    self->userJobs.CancelOnce();
    self->queueJobs.CancelOnce();
    self->state = ServiceState::kEndingNetwork;
    bnet_Network_SignalStop(self);
}
