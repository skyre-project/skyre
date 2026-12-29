// name: bnet::Service::Update  // src: GUESS (confidence: medium) (one step of the states; the log texts: "BDK Terminating Jobs" ...)
// Does what the state of the library's service asks for: starts it, lets it work, or ends one part after the other, each when the one before
// has nothing left to do.
#include <intrin.h>

#include "bnet_support.h"
#include "global_names.h"

struct Object;
struct ObjectVtbl {
    void* slots00[4];                     // 00
    void (*Cancel)(Object* self);         // 20
    long long (*GetCount)(Object* self);  // 28
    bool (*IsDone)(Object* self);         // 30
    void* slot38;                         // 38
    Object* (*GetQueue)(Object* self);    // 40
};
static_assert(offsetof(ObjectVtbl, GetQueue) == 0x40, "Object vtable layout");
struct Object {
    const ObjectVtbl* vtbl;             // 00
    char unk08[9];                      // 08
    volatile char isCancelled;          // 11
    char unk12[0x26];                   // 12
    long long runningCount;             // 38
};
static_assert(offsetof(Object, isCancelled) == 0x11 && offsetof(Object, runningCount) == 0x38, "Object layout");

enum class ServiceState : int { kStarting,
                                kRunning,
                                kEndingProcessors,
                                kEndingJobs,
                                kEndingQueues,
                                kEndingNetwork };
struct Service {
    char unk0000[0x760];                // 0000
    char workQueues[0xB060];            // 0760
    Object processors;                  // b7c0
    char unkb800[0x160];                // b800
    ServiceState state;                 // b960
    char unkb964[0x1EC4];               // b964
    Object jobs;                        // d828
    char unkd868[0x1B0];                // d868
    long long lastUpdate;               // da18
};
static_assert(offsetof(Service, processors) == 0xB7C0 && offsetof(Service, state) == 0xB960, "Service layout");
static_assert(offsetof(Service, jobs) == 0xD828 && offsetof(Service, lastUpdate) == 0xDA18, "Service layout");

extern "C" int DAT_143351354;  // the engine's log channel
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: logs there
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: reports there
extern "C" char DAT_141ae6c68[];  // vtable of the functional for the listeners
extern "C" void DestroyObject_fd0a0(void* functional);  // 1412fd0a0: its destructor
extern "C" void bnet_UserRegistry_NotifyAll(bnet::OwnedPointer* functional);  // 141304e40: calls it for each listener
extern "C" void bnet_Engine_SendRunningEvent(Service* self);  // 1412fea40: starts the service
extern "C" void bnet_Network_Update(Service* self);  // 141348180: lets it work
extern "C" void bnet_Network_SignalStop(Service* self);  // 141348890: asks the connections to end
extern "C" bool HasPendingWorkItems(void* workQueues);  // 141383070: HasPendingWorkItems
extern "C" long long crt_Xtime_get_ticks();  // 1415a6ede: the time now

static __forceinline void LogEngine(const char* text) {
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, 0, text);
}

static __forceinline void TellListeners() {
    const void* callable[2];
    callable[0] = bnet_std_Functional_UpdateUser_vftable;
    bnet::OwnedPointer functional = {callable, DestroyObject_fd0a0};
    bnet_UserRegistry_NotifyAll(&functional);
    functional.Reset();
}

static __forceinline bool HasJobs(Service* self) {
    Object* queue = self->jobs.vtbl->GetQueue(&self->jobs);
    const long long runningCount = self->jobs.runningCount;
    return queue->vtbl->GetCount(queue) + runningCount != 0 || HasPendingWorkItems(self->workQueues);
}

extern "C" void sub_1412fd140(Service* self) {
    switch (self->state) {
    case ServiceState::kStarting:
        bnet_Engine_SendRunningEvent(self);
        break;
    case ServiceState::kRunning:
        bnet_Network_Update(self);
        TellListeners();
        self->lastUpdate = crt_Xtime_get_ticks();
        break;
    case ServiceState::kEndingProcessors:
        LogEngine("BDK Terminating User Processors");
        bnet_Network_Update(self);
        if (self->processors.vtbl->IsDone(&self->processors))
            self->state = ServiceState::kEndingJobs;
        break;
    case ServiceState::kEndingJobs:
        LogEngine("BDK Terminating Jobs");
        bnet_Network_Update(self);
        if (HasJobs(self))
            break;
        self->state = ServiceState::kEndingQueues;
        if (!_InterlockedExchange8(&self->jobs.isCancelled, 1))
            self->jobs.vtbl->Cancel(&self->jobs);
        break;
    case ServiceState::kEndingQueues:
        LogEngine("BDK Terminating Job Queues");
        bnet_Network_Update(self);
        if (self->jobs.vtbl->IsDone(&self->jobs)) {
            self->state = ServiceState::kEndingNetwork;
            bnet_Network_SignalStop(self);
        }
        break;
    case ServiceState::kEndingNetwork:
        LogEngine("BDK Terminating Network");
        bnet_Network_Update(self);
        break;
    }
}
