// name: bnet::Engine::TerminateNetwork  // src: GUESS (confidence: medium) (logs "BDK Terminating Network")
// Shuts the network part of the library down.
#include "bnet_support.h"
#include "global_names.h"

struct Engine;
extern "C" int DAT_143351354;  // the log channel's number, "bdk_engine_state"
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: log
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: report, the same channel
extern "C" void bnet_Network_Update(Engine* self);  // 141348180: runs the service until it is empty

extern "C" void sub_1412fee40(Engine* self) {
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, 0, "BDK Terminating Network");
    bnet_Network_Update(self);
}
