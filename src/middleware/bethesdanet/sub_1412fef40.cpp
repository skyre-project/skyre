// name: bnet::Engine::Stop  // src: GUESS (confidence: medium) (its log texts: "BDK Stopping", "BDK Terminating")
// Stops the client library: keeps the functional to call at the end, stops the listeners and cancels the service's work.
#include <intrin.h>
#include "bnet_callback.h"
#include "bnet_support.h"
#include "global_names.h"

struct Task {
    struct Vtbl {
        void* slots00[4];               // 00
        void (*OnCancel)(Task* self);   // 20
    };
    const Vtbl* vtbl;                   // 00
    char unk08[9];                      // 08
    char isCancelled;                   // 11
};
static_assert(offsetof(Task, isCancelled) == 0x11, "Task layout");
struct Service {
    char unk0000[0xB7C0];               // 0000
    Task task;                          // b7c0
    char unkb7d8[0x188];                // b7d8
    int state;                          // b960
};
static_assert(offsetof(Service, state) == 0xB960, "Service layout");
struct Functional {
    bnet::OwnedPointer callable;        // 00
    char buffer[0x60];                  // 10
};
struct Engine {
    char unk0000[0x150];                // 0000
    Functional onStopped;               // 0150
    char unk01c0[0x1892];               // 01c0
    bool isRunning;                     // 1a52
    volatile char isStopping;           // 1a53
    char unk1a54[0x1C];                 // 1a54
    Service* service;                   // 1a70
};
static_assert(offsetof(Engine, isRunning) == 0x1A52 && offsetof(Engine, service) == 0x1A70, "Engine layout");
struct MovableVtbl {
    void* slots00[3];                   // 00
    bnet::OwnedPointer* (*Move)(void* self, bnet::OwnedPointer* result, void* buffer, size_t room);  // 18
};

enum StopResult { kStopping = 0,
                  kNotRunning = 2,
                  kAlreadyStopping = 3 };
constexpr int kServiceTerminating = 2;

extern "C" int DAT_143351354;  // the engine's channel
extern "C" void bnet_Log_BDK_Engine_State(int level, const char* text, ...);  // 1412f8130: logs there
extern "C" void bnet_ReportLog_bdk_engine_state(int level, const char* text, ...);  // 1412f81b0: reports there
extern "C" char DAT_141ae6ca8[];  // vtable of the functional for the listeners
extern "C" void DestroyObject_fd0c0(void* functional);  // 1412fd0c0: its destructor
extern "C" void bnet_UserRegistry_NotifyAll(bnet::OwnedPointer* functional);  // 141304e40: calls it for each listener
extern "C" bnet::OwnedPointer* bnet_OwnedPointer_assign_59a00(bnet::OwnedPointer* self, bnet::OwnedPointer* other);  // 141259a00: move assignment

static __forceinline void LogEngine(int level, const char* text) {
    bnet::Log(g_bnet_LogCategory_BdkEngineState, bnet_Log_BDK_Engine_State, bnet_ReportLog_bdk_engine_state, level, text);
}

// Move assignment. A callable in the buffer of `other` has to move into the own buffer.
static __forceinline void MoveAssign(Functional* self, Functional* other) {
    if (self == other)
        return;
    void* callable = other->callable.object;
    if (!callable || callable != other->buffer) {
        bnet_OwnedPointer_assign_59a00(&self->callable, &other->callable);
        return;
    }
    {
        bnet::TemporaryPointer moved;
        bnet_OwnedPointer_assign_59a00(&self->callable, (*(const MovableVtbl* const*)callable)->Move(callable, &moved, self->buffer, sizeof(self->buffer)));
    }
    void (*deleter)(void*) = other->callable.deleter;
    other->callable.deleter = nullptr;
    void* object = other->callable.object;
    other->callable.object = nullptr;
    if (deleter) {
        deleter(object);
        deleter(nullptr);
    }
}

static __forceinline void StopListeners() {
    const void* stopListener[2];  // a functional with nothing but its vtable
    stopListener[0] = DAT_141ae6ca8;
    bnet::OwnedPointer functional = {stopListener, DestroyObject_fd0c0};
    bnet_UserRegistry_NotifyAll(&functional);
    if (functional.deleter)
        functional.deleter(functional.object);
}

static __forceinline void Terminate(Service* service) {
    LogEngine(1, "BDK Terminating");
    service->state = kServiceTerminating;
    Task* task = &service->task;
    if (!_InterlockedExchange8(&task->isCancelled, true))
        task->vtbl->OnCancel(task);
}

extern "C" int sub_1412fef40(Engine* self, Functional* onStopped) {
    LogEngine(2, "BDK Stopping");
    if (!self->isRunning)
        return kNotRunning;
    if (_InterlockedCompareExchange8(&self->isStopping, true, false))
        return kAlreadyStopping;
    MoveAssign(&self->onStopped, onStopped);
    StopListeners();
    if (self->service)
        Terminate(self->service);
    return kStopping;
}
