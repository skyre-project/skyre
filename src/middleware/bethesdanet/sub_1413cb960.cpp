// name: SessionRequest::Update  // src: GUESS (confidence: low) (works on the first child; when the session no longer waits, gives the finished request to the game's callbacks)
// Works on a request of a session, which has one child. When the session has nothing left to wait for, the request's callback goes into the
// queues of those that are to be called.
#include "bnet_b_callback_queue.h"
#include "bnet_b_operation.h"
#include "msvc_shared_ptr.h"

struct Callback;
struct CallbackVtbl {
    void* Destroy;                      // 00
    void (*Call)(Callback* self);       // 08
    void* (*GetId)(Callback* self);     // 10
};
struct Callback {
    const CallbackVtbl* vtbl;           // 00
    char unk08[0x80];                   // 08
    long long error;                    // 88
};
static_assert(offsetof(Callback, error) == 0x88, "Callback layout");
struct SessionRequest : bnet::Operation {
    char unk050[0xF0];                  // 050
    void* callbackId;                   // 140
    char session[0x28];                 // 148  a share of the session
    Callback* callback;                 // 170
    void* unk178;                       // 178
    bnet::CallbackQueues* queues;       // 180
};
static_assert(offsetof(SessionRequest, session) == 0x148, "SessionRequest layout");
static_assert(offsetof(SessionRequest, queues) == 0x180, "SessionRequest layout");

constexpr long long kSessionError = 0x200000000000B;

extern "C" msvc::SharedPointer* std_shared_ptr_shared_ptr_FromAt18(void* session, msvc::SharedPointer* result);  // 141305a30: one more owner of the session
extern "C" bool bnet_SharedState_IsFinished_AtOffset_0x40(void* session);  // 141308f30: the session has a request that is not over
extern "C" void bnet_DeleteObject_09e30(void* callback);  // 141309e30: deletes a callback

struct Owner : msvc::SharedPointer {
    __forceinline ~Owner() {
        if (count)
            count->Release();
    }
};

static __forceinline bool IsReady(SessionRequest* self) {
    Owner session;
    return !bnet_SharedState_IsFinished_AtOffset_0x40(std_shared_ptr_shared_ptr_FromAt18(self->session, &session)->object) && self->callback;
}

extern "C" void sub_1413cb960(SessionRequest* self) {
    bnet::UpdateFirstChild(self);
    if (!IsReady(self))
        return;
    if (self->error == kSessionError)
        self->callback->error = kSessionError;
    self->callbackId = self->callback->vtbl->GetId(self->callback);
    bnet::OwnedPointer callback = {self->callback, bnet_DeleteObject_09e30};
    self->callback = nullptr;
    if (self->queues)
        bnet::Add(self->queues, &callback);
    else
        ((Callback*)callback.object)->vtbl->Call((Callback*)callback.object);
    if (callback.deleter)
        callback.deleter(callback.object);
}
