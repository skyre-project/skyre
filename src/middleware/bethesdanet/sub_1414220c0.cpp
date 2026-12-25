// name: ReceiveOperation::Update  // src: GUESS (confidence: medium) (its error text is 'Receive'; asks the session for data, then hands the callback over to the queue)
// Receives data for as long as the session exists. When the operation is over, the callback goes into the queue of those that are to be called.
#include "bnet_b_operation_children.h"
#include "bnet_b_weak_ptr.h"

struct Callback {
    char unk000[0x878];                 // 000
    long long error;                    // 878
};
struct ReceiveOperation {
    const bnet::OperationVtbl* vtbl;    // 0000
    long long error;                    // 0008
    volatile char isStarted;            // 0010
    volatile char isFinished;           // 0011
    char unk0012[0x2E];                 // 0012
    msvc::SharedPointer session;        // 0040  a weak pointer
    bnet::OwnedPointer callback;        // 0050
    char unk0060[0x2020];               // 0060
    void* queue;                        // 2080
    char proxy[0x28];                   // 2088  an AsyncOperationProxy
};
static_assert(offsetof(ReceiveOperation, session) == 0x40, "ReceiveOperation layout");
static_assert(offsetof(ReceiveOperation, queue) == 0x2080, "ReceiveOperation layout");

constexpr long long kSessionGone = 0x2000000000013;

extern "C" bool sub_141396780(void* session);  // true: there is nothing more to wait for
extern "C" void bnet_MessageHandler_FailWithText(ReceiveOperation* self, long long error, const char* what);  // 141422350: ends the operation with an error
extern "C" bool bnet_AsyncOperationProxy_IsPending(const void* proxy);  // 1412ed8d0: its operation still runs
extern "C" long long bnet_AsyncOperationProxy_GetResult(const void* proxy);  // 1412ed840: the error of its operation

extern "C" void sub_1414220c0(ReceiveOperation* self) {
    {
        const msvc::LockedPointer session(&self->session);
        if (!session.object)
            bnet_MessageHandler_FailWithText(self, kSessionGone, "Receive");
        else if (sub_141396780(session.object))
            bnet::Finish((bnet::Operation*)self);
    }
    if (!self->callback.object || !self->isFinished || bnet_AsyncOperationProxy_IsPending(self->proxy))
        return;
    if (!self->error) {
        Callback* callback = (Callback*)self->callback.object;
        callback->error = bnet_AsyncOperationProxy_GetResult(self->proxy);
    }
    bnet::HandOver(&self->queue, &self->callback);
}
