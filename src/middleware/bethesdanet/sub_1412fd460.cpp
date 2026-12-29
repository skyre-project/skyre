// name: bnet::Engine::Pump  // src: EXE (its message: "BDK Pump() Recurse [%d] detected")
// Lets the service do its work. A callback may call this again; from the third level on a warning is logged.
#include "bnet_support.h"
#include "global_names.h"

struct Service;
struct Engine {
    char unk0000[0x1A70];               // 0000
    Service* service;                   // 1a70
};
static_assert(offsetof(Engine, service) == 0x1A70, "Engine layout");
extern "C" int DAT_143356638;  // how many calls of this function are running
extern "C" int DAT_143351354;  // the log channel's number, "bdk_engine_state"
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: log
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: report, the same channel
extern "C" void bnet_Service_Update(Service* self);  // 1412fd140

extern "C" void sub_1412fd460(Engine* self) {
    ++g_bnet_PumpDepth;
    if (g_bnet_PumpDepth > 2)
        bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, 3, "BDK Pump() Recurse [%d] detected", g_bnet_PumpDepth);
    if (self->service)
        bnet_Service_Update(self->service);
    --g_bnet_PumpDepth;
}
