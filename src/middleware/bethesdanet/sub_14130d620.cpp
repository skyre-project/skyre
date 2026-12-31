// name: bnet_std::Functional::Callable::Call  // src: GUESS (confidence: low) (called when one part of a larger task is done; the first error stays in the task)
// One part of a task is done. An error goes to the operation, unless it has one already, and stops the other parts. Then the task
// has one part less to wait for and its progress grows.
#include "bnet_callback.h"
#include "bnet_shared_ptr.h"

struct AsyncOperation {
    struct Vtbl {
        void* slots00[2];                                   // 00
        long long (*GetError)(const AsyncOperation* self);  // 10
    };
    const Vtbl* vtbl;                   // 00
    char unk08[0x80];                   // 08
    long long error;                    // 88
};
static_assert(offsetof(AsyncOperation, error) == 0x88, "AsyncOperation layout");
struct Task {
    char unk000[0x148];                 // 000
    AsyncOperation* operation;          // 148
    char unk150[0x10];                  // 150
    float progress;                     // 160
    float progressOfPart;               // 164
    volatile long partsLeft;            // 168
};
static_assert(offsetof(Task, progress) == 0x160, "Task layout");
struct PartOperation;
struct Capture {
    Task* task;                         // 00
    char part[0x28];                    // 08  a PartOperation
};
struct Service {
    char unk0000[0xB571];               // 0000
    bool isStopped;                     // b571
};
static_assert(offsetof(Service, isStopped) == 0xB571, "Service layout");
struct Engine {
    char unk0000[0x1A70];               // 0000
    Service* service;                   // 1a70
};
static_assert(offsetof(Engine, service) == 0x1A70, "Engine layout");
extern "C" Engine* bnet_GetGlobalContext() throw(...);  // 1412fc5f0
extern "C" void bnet_AsyncOperation_SetResponse(AsyncOperation* self, const bnet::HttpResponseInfo* response) throw(...);  // 1412f0800: keeps the HTTP state
extern "C" msvc::SharedPointer* std_shared_ptr_shared_ptr_FromAt18(const PartOperation* self, msvc::SharedPointer* result) throw(...);  // 141305a30: its transfer
extern "C" msvc::SharedPointer* std_shared_ptr_shared_ptr_FromAt8(const PartOperation* self, msvc::SharedPointer* result) throw(...);  // 1413056d0: the list of transfers
extern "C" bool bnet_Session_TestAndSetDestroyed_Locked(void* transfer) throw(...);  // 1413084b0: cancels it
extern "C" bool bnet_User_ClearSession_IfSame(void* transfers, msvc::SharedPointer* transfer) throw(...);  // 141306ae0: removes it; destroys `transfer`

static __forceinline void StopTransfer(const PartOperation* part) {
    msvc::SharedPointer transfer;
    bnet_Session_TestAndSetDestroyed_Locked(std_shared_ptr_shared_ptr_FromAt18(part, &transfer)->object);
    if (transfer.count)
        transfer.count->Release();
}

static __forceinline void RemoveTransfer(const PartOperation* part) {
    msvc::SharedPointer transfer;
    msvc::SharedPointer transfers;
    msvc::SharedPointer* removed = std_shared_ptr_shared_ptr_FromAt18(part, &transfer);
    bnet_User_ClearSession_IfSame(std_shared_ptr_shared_ptr_FromAt8(part, &transfers)->object, removed);
    if (transfers.count)
        transfers.count->Release();
}

extern "C" void sub_14130d620(Capture* self, const bnet::CallbackParams<bnet::OwnedPointer>* params) noexcept {
    if (bnet_GetGlobalContext()->service->isStopped)
        return;
    if (params->error != 0) {
        AsyncOperation* operation = self->task->operation;
        if (operation->vtbl->GetError(operation) == 0) {
            self->task->operation->error = params->error;
            bnet_AsyncOperation_SetResponse(self->task->operation, &params->response);
        }
        StopTransfer((const PartOperation*)self->part);
        RemoveTransfer((const PartOperation*)self->part);
    }
    _InterlockedExchangeAdd(&self->task->partsLeft, -1);
    self->task->progress = self->task->progressOfPart + self->task->progress;
}
