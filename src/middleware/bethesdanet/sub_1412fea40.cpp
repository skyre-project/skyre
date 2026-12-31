// name: bnet::Engine::SendRunningEvent  // src: GUESS (confidence: medium) (logs "BDK Running" and dispatches the BDK "Information" telemetry event with product/bdk/target JSON info)
// The service runs from now on: tells the log and the telemetry service.
#include "bnet_service.h"
#include "bnet_start_information.h"
#include "bnet_support.h"
#include "global_names.h"

extern "C" int DAT_143351354;  // the log channel's number, "bdk_engine_state"
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);       // 1412f8130: log
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: report, the same channel

extern "C" void sub_1412fea40(bnet::NetworkService* self) {
    self->state = bnet::ServiceState::kRunning;
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, 1, "BDK Running");
    SendStartInformation();
}
