// name: bnet::Service::Terminate  // src: GUESS (confidence: medium) (logs "BDK Terminating" and cancels its first task)
// Begins to end the service.
#include <intrin.h>
#include "bnet_support.h"
#include "global_names.h"

struct Task {
    struct Vtbl {
        void* slots00[4];               // 00
        void (*OnCancel)(Task* self);   // 20
    };
    const Vtbl* vtbl;                   // 00
    char unk08[9];                      // 08
    volatile char isCancelled;          // 11
};
static_assert(offsetof(Task, isCancelled) == 0x11, "Task layout");
struct Service {
    enum State : int { kTerminating = 2 };
    char unk0000[0xB7C0];               // 0000
    Task mainTask;                      // b7c0
    char unkb7d8[0x188];                // b7d8
    State state;                        // b960
};
static_assert(offsetof(Service, state) == 0xB960, "Service layout");
extern "C" int DAT_143351354;  // the log channel's number, "bdk_engine_state"
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: log
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: report, the same channel

extern "C" void sub_1412ff1c0(Service* self) {
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, 1, "BDK Terminating");
    self->state = Service::kTerminating;
    Task* task = &self->mainTask;
    if (!_InterlockedExchange8(&task->isCancelled, true))
        task->vtbl->OnCancel(task);
}
