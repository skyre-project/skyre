// bnet_b_socket_operation.h -- the operation that a socket belongs to, and how it is made and given to the queue of operations.
// src: GUESS (confidence: medium) (layout and steps as the functions use them; no name is known)
#pragma once
#include "bnet_b_async_operation.h"

namespace bnet {

struct SocketCallback;
struct SocketCallbackVtbl {
    void* slots00[3];                                                    // 00
    void (*MakeCopy)(const SocketCallback* self, OwnedPointer* result);  // 18  the callback that stays with the operation
};
struct SocketCallback {
    const SocketCallbackVtbl* vtbl;  // 00
    char unk08[0x70];                // 08
    void* operationId;               // 78
};
struct SocketOperation {
    const void* vtbl;             // 000
    void* unk008[2];              // 008
    const void* secondVtbl;       // 018
    char unk020[0xC0];            // 020
    char lock[8];                 // 0E0  a reader-writer lock
    const void* queuesVtbl;       // 0E8
    int unk0F0;                   // 0F0
    int pad0F4;                   // 0F4
    char queues[2][0x40];         // 0F8
    AsyncOperation async;         // 178
    long long socket;             // 1A0
    OwnedPointer unk1A8;          // 1A8
    OwnedPointer callback;        // 1B8
    void* callbackQueue;          // 1C8
    volatile bool isClosed;       // 1D0
    bool unk1D1;                  // 1D1
    bool isShutDown;              // 1D2
    char pad1D3[5];               // 1D3
    void (*eventDeleter)(void*);  // 1D8
    void* event;                  // 1E0
};
static_assert(offsetof(SocketOperation, async) == 0x178, "SocketOperation layout");
static_assert(offsetof(SocketOperation, callback) == 0x1B8, "SocketOperation layout");
static_assert(sizeof(SocketOperation) == 0x1E8, "SocketOperation size");
struct SocketHandle {
    SocketOperation* operation;  // 00
};
struct SocketTask {
    OwnedPointer operation;  // 00
    OwnedPointer unk10;      // 10
};
struct SocketTaskQueue;
struct SocketTaskQueueVtbl {
    void (*Add)(SocketTaskQueue* self, SocketTask* task);  // 00
};
struct SocketTaskQueue {
    const SocketTaskQueueVtbl* vtbl;  // 00
};

}  // namespace bnet

extern "C" __declspec(dllimport) void* __stdcall WSACreateEvent();
extern "C" void bnet_TaskList_ctor(void* self);  // 141382570: the constructor of the base of operations with children
extern "C" void* bnet_SharedMutex_ctor(void* lock);  // 1413821d0: InitializeSRWLock
extern "C" void EHVectorConstructorIterator(void* array, size_t itemSize, size_t count, void* (*construct)(void* item), void (*destroy)(void* item));  // 1415a7fc4: `eh vector constructor iterator'
extern "C" void* bnet_JobShard_ctor_f9660(void* queue);  // 1412f9660: makes a queue
extern "C" void bnet_JobShard_dtor_f9f20(void* queue);  // 1412f9f20: destroys a queue
extern "C" void* bnet_Subscription_ctor(bnet::AsyncOperation* self);  // 141390450: constructor
extern "C" void bnet_DeleteObject_78fe0(void* operation);  // 141478fe0: deletes the operation
extern "C" void sub_14147a540(void* event);                                 // closes an event
extern "C" char DAT_141ae6418[];                                            // vtables of the three base classes ...
extern "C" char DAT_141ae6468[];
extern "C" char DAT_141ae64a8[];
extern "C" char DAT_141ae64f8[];
extern "C" char DAT_141ae6538[];
extern "C" char DAT_141ae6588[];
extern "C" char DAT_141b1f460[];                                            // ... and of the class
extern "C" char DAT_141b1f4b0[];
extern "C" char DAT_141b1f4c0[];
extern "C" char DAT_141ae6478[];                                            // vtable of the pair of queues

namespace bnet {

__forceinline void SetVtables(SocketOperation* self, const void* vtbl, const void* secondVtbl) {
    self->vtbl = vtbl;
    self->secondVtbl = secondVtbl;
}

// The constructor. The socket is opened later.
__forceinline void Construct(SocketOperation* self, void* callbackQueue, const SocketCallback* callback) {
    constexpr long long kInvalidSocket = -1;
    bnet_TaskList_ctor(self);
    SetVtables(self, DAT_141ae6418, DAT_141ae6468);
    bnet_SharedMutex_ctor(self->lock);
    SetVtables(self, DAT_141ae64a8, DAT_141ae64f8);
    self->queuesVtbl = DAT_141ae6478;
    self->unk0F0 = 0;
    EHVectorConstructorIterator(self->queues, sizeof(self->queues[0]), 2, bnet_JobShard_ctor_f9660, bnet_JobShard_dtor_f9f20);
    SetVtables(self, DAT_141ae6538, DAT_141ae6588);
    bnet_Subscription_ctor(&self->async);
    SetVtables(self, DAT_141b1f460, DAT_141b1f4b0);
    self->async.vtbl = DAT_141b1f4c0;
    self->socket = kInvalidSocket;
    self->unk1A8 = {};
    callback->vtbl->MakeCopy(callback, &self->callback);
    self->callbackQueue = callbackQueue;
    self->isClosed = false;
    self->unk1D1 = false;
    self->isShutDown = false;
    self->event = WSACreateEvent();
    self->eventDeleter = sub_14147a540;
    ((SocketCallback*)self->callback.object)->operationId = self->async.id;
}

// Makes an operation and a handle to it, and gives the operation to the queue.
__forceinline SocketHandle* StartSocketOperation(SocketTaskQueue* queue, void* const* callbackQueue, const SocketCallback* callback) {
    SocketHandle* handle = (SocketHandle*)DAT_143356368(sizeof(SocketHandle));
    SocketOperation* operation = (SocketOperation*)DAT_143356368(sizeof(SocketOperation));
    Construct(operation, *callbackQueue, callback);
    handle->operation = operation;
    SocketTask task = {{operation, bnet_DeleteObject_78fe0}, {}};
    queue->vtbl->Add(queue, &task);
    return handle;
}

}  // namespace bnet
