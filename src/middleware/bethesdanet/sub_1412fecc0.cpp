// name: bnet::Service::TerminateJobQueues  // src: GUESS (confidence: medium) (logs "BDK Terminating Job Queues")
// Runs the service until it is empty, then, if the part at +d828 is done as well, ends the job queues.
#include "bnet_support.h"
#include "global_names.h"

struct JobQueues {
    struct Vtbl {
        void* slots00[6];                 // 00
        bool (*IsDone)(JobQueues* self);  // 30
    };
    const Vtbl* vtbl;
};
struct Service {
    enum State : int { kJobQueuesTerminated = 5 };
    char unk0000[0xB960];               // 0000
    State state;                        // b960
    char unkb964[0x1EC4];               // b964
    JobQueues jobQueues;                // d828
};
static_assert(offsetof(Service, jobQueues) == 0xD828, "Service layout");
extern "C" int DAT_143351354;  // the log channel's number, "bdk_engine_state"
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: log
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: report, the same channel
extern "C" void bnet_Network_Update(Service* self);  // 141348180: runs the service until it is empty
extern "C" void bnet_Network_SignalStop(Service* self);  // 141348890: tells every job that it is over

extern "C" void sub_1412fecc0(Service* self) {
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, 0, "BDK Terminating Job Queues");
    bnet_Network_Update(self);
    if (!self->jobQueues.vtbl->IsDone(&self->jobQueues))
        return;
    self->state = Service::kJobQueuesTerminated;
    bnet_Network_SignalStop(self);
}
