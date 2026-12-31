// name: SocketOperation::Update  // src: GUESS (confidence: medium) (when it is over, shuts the socket down, closes it and hands the callback over to the queue; then works on the children)
// Works on an operation with a socket. When it and its children are over, the socket is closed and the callback goes into the queue of
// those that are to be called.
#include "bnet_b_operation_children.h"

struct ChildCounter;
struct ChildCounterVtbl {
    void* slots00[5];                        // 00
    size_t (*GetCount)(ChildCounter* self);  // 28
};
struct ChildCounter {
    const ChildCounterVtbl* vtbl;  // 00
};
struct NetworkOperation;
struct NetworkOperationVtbl : bnet::OperationVtbl {
    ChildCounter* (*GetCounter)(NetworkOperation* self);  // 40  operations of this one that are not in the list
};
constexpr unsigned long long kInvalidSocket = ~0ull;
struct NetworkOperation : bnet::Operation {
    char unk050[0x90];                  // 050
    char lock[8];                       // 0E0  a reader-writer lock
    char unk0E8[0xB0];                  // 0E8
    long long result;                   // 198  the error that the callback gets
    unsigned long long socket;          // 1A0
    void* unk1A8[2];                    // 1A8
    bnet::OwnedPointer callback;        // 1B8
    void* queue;                        // 1C8
    volatile char isClosed;             // 1D0
};
static_assert(offsetof(NetworkOperation, lock) == 0xE0, "NetworkOperation layout");
static_assert(offsetof(NetworkOperation, callback) == 0x1B8, "NetworkOperation layout");

extern "C" __declspec(dllimport) int __stdcall closesocket(unsigned long long socket);
extern "C" void bnet_Socket_ShutdownAndClose(NetworkOperation* self);  // 14147bc10: shuts the connection down

static __forceinline bool HasChildren(NetworkOperation* self) {
    ChildCounter* counter = ((const NetworkOperationVtbl*)self->vtbl)->GetCounter(self);
    const size_t size = self->children.size;
    return size + counter->vtbl->GetCount(counter) != 0;
}

static __forceinline void Close(NetworkOperation* self) {
    if (self->isClosed)
        return;
    if (self->socket == kInvalidSocket)
        _InterlockedExchange8(&self->isClosed, 1);
    if (self->socket == kInvalidSocket)
        return;
    closesocket(self->socket);
    self->socket = kInvalidSocket;
    _InterlockedExchange8(&self->isClosed, 1);
}

extern "C" void sub_14147ab50(NetworkOperation* self) noexcept {
    if (self->isFinished && !HasChildren(self)) {
        bnet_Socket_ShutdownAndClose(self);
        Close(self);
        if (self->isClosed) {
            self->result = self->error;
            if (self->callback.object)
                bnet::HandOver(&self->queue, &self->callback);
        }
    }
    bnet::UpdateAllChildren(self, self->lock);
}
