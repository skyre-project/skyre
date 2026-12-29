// name: bnet::Engine::TerminateNow  // src: EXE (its message: "BDK Terminate Now!")
// Stops both queues, marks the engine as terminated and tells all workers.
#include <intrin.h>
#include "bnet_support.h"
#include "global_names.h"

struct Queue {
    struct Vtbl {
        void* slots00[4];               // 00
        void (*Stop)(Queue* self);      // 20
    };
    const Vtbl* vtbl;                   // 00
    char unk08[9];                      // 08
    volatile char isStopping;           // 11
    char unk12[6];                      // 12
};
static_assert(sizeof(Queue) == 0x18, "Queue layout");
struct Engine {
    char unk0000[0xB7C0];               // 0000
    Queue queueB7c0;                    // b7c0
    char unkb7d8[0x188];                // b7d8
    int state;                          // b960
    char unkb964[0x1EC4];               // b964
    Queue queueD828;                    // d828
};
static_assert(offsetof(Engine, state) == 0xB960 && offsetof(Engine, queueD828) == 0xD828, "Engine layout");
constexpr int kTerminated = 5;
extern "C" int DAT_143351354;  // the log channel's number, "bdk_engine_state"
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: log
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: report, the same channel
extern "C" void bnet_Network_SignalStop(Engine* self);  // 141348890: sets the flag of every worker

static __forceinline void StopOnce(Queue* queue) {
    if (!_InterlockedExchange8(&queue->isStopping, 1))
        queue->vtbl->Stop(queue);
}

extern "C" void sub_1412ff260(Engine* self) {
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, 1, "BDK Terminate Now!");
    StopOnce(&self->queueB7c0);
    StopOnce(&self->queueD828);
    self->state = kTerminated;
    bnet_Network_SignalStop(self);
}
