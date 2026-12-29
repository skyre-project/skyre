// name: bnet::WebSocketJob::MakeReadTask  // src: GUESS (confidence: low) (sub_14146ad30 posts what it makes to the job's executor, deleted by sub_14145d0c0)
// sub_14145eb00: makes the task that reads from the socket into `room` (0x90 bytes on the heap). It gets a copy of the socket (a
// std::shared_ptr, taken by value), the room, the flags, a callback (a lambda that knows `job2`) and a function object (a
// lambda that knows `job`, on the heap), both cloned into it, and an empty operation. Returns the task.
#include "bnet_b_callback_copy.h"
#include "bnet_fixed_string.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

namespace {
// Opaque_14145eb00_job: only captured; src: SHAPE
struct Opaque_14145eb00_job;

// Struct_14145eb00_span: the room to read into; src: SHAPE
struct Struct_14145eb00_span {
    char* data;                         // 00
    size_t size;                        // 08
};

// Struct_14145eb00_answer: 16 bytes, zero at first; src: SHAPE
struct Struct_14145eb00_answer {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};

using Params = bnet::AnswerOrMessage<Struct_14145eb00_answer>;
using Callback = bnet::CallbackOf<Params>;
static_assert(offsetof(Params, error) == 0x18 && offsetof(Params, userData) == 0x240 && offsetof(Callback, hasAnswer) == 0x2C0, "Callback layout");

// Struct_14145eb00_callbackVtbl: the slot of bnet::Callback that clones it; src: SHAPE
struct Struct_14145eb00_callbackVtbl {
    void* slots00[3];                   // 00
    bnet::OwnedPointer* (*Clone)(const Callback* self, bnet::OwnedPointer* result);  // 18
};

// Struct_14145eb00_lambda: bnet_std::detail::FunctionImpl<...>::CopyableCallable<lambda>; src: SHAPE
struct Struct_14145eb00_lambda;
struct Struct_14145eb00_lambdaVtbl {
    void* slots00[2];                   // 00
    void (*CloneInto)(const Struct_14145eb00_lambda* self, bnet::OwnedPointer* target);  // 10  // src: GUESS (medium)
};
struct Struct_14145eb00_lambda {
    const Struct_14145eb00_lambdaVtbl* vtbl;  // 00
    Opaque_14145eb00_job* job;                // 08
};

// Struct_14145eb00_task: src: SHAPE
struct Struct_14145eb00_task {
    const void* vtbl;                   // 00
    void* unk08;                        // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[6];
    msvc::SharedPointer socket;         // 18
    Struct_14145eb00_span room;         // 28
    unsigned long long flags;           // 38
    bnet::OwnedPointer callback;        // 40
    bnet::OwnedPointer handler;         // 50
    unsigned char operation[0x28];      // 60  src: SHAPE (embedded object: address only)
    bool unk88;                         // 88
};
static_assert(offsetof(Struct_14145eb00_task, socket) == 0x18 && offsetof(Struct_14145eb00_task, flags) == 0x38 && offsetof(Struct_14145eb00_task, handler) == 0x50 &&
                  offsetof(Struct_14145eb00_task, unk88) == 0x88 && sizeof(Struct_14145eb00_task) == 0x90,
              "Struct_14145eb00_task layout");

using Task = Struct_14145eb00_task;
}  // namespace

extern "C" char DAT_141b1d890[];  // FunctionImpl<...>::CopyableCallable of the lambda that knows `job`
extern "C" char DAT_141b1db68[];  // FunctionImpl<...>::CopyableCallable of the lambda that knows `job2`
extern "C" char DAT_141b1cae8[];  // bnet::Callback<...> of that lambda
extern "C" char vtbl_141b1cb80[];  // the read task

extern "C" void bnet_DeleteObject_5d000(void* callable);  // 14145d000: deletes the lambda that knows `job`
extern "C" void sub_14145cfd0(void* callable);  // the same, for the moved-from holder (gets null)
extern "C" void DestroyObject_6b740(void* callable);  // 14146b740: destroys the lambda in the callback's buffer
extern "C" void* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void* operation);  // 1412ed570: an operation without a number

namespace {
__forceinline void CopyShared(msvc::SharedPointer* self, const msvc::SharedPointer* other) {
    if (other->count)
        _InterlockedIncrement(&other->count->uses);
    self->object = other->object;
    self->count = other->count;
}
}  // namespace

extern "C" Task* sub_14145eb00(const msvc::SharedPointer* socket /* src: GUESS (high) */, const Struct_14145eb00_span* room /* src: GUESS (high) */,
                               const unsigned long long* flags /* src: GUESS (high) */, Opaque_14145eb00_job* const* job2 /* src: GUESS (high) */,
                               Opaque_14145eb00_job* const* job /* src: GUESS (high) */) {
    Task* const task = (Task*)g_bnet_ModDetails_dtor_pItem(sizeof(Task));  // src: GUESS (high)

    Struct_14145eb00_lambda* const onHeap = (Struct_14145eb00_lambda*)g_bnet_ModDetails_dtor_pItem(sizeof(Struct_14145eb00_lambda));  // src: GUESS (high)
    onHeap->vtbl = (const Struct_14145eb00_lambdaVtbl*)bnet_std_Functional_IsHttpReplyComplete_vftable;
    onHeap->job = *job;
    bnet::OwnedPointer handler = {onHeap, bnet_DeleteObject_5d000};  // src: GUESS (high)
    sub_14145cfd0(nullptr);  // the holder it came from, emptied

    Callback callback;  // src: GUESS (high)
    Struct_14145eb00_lambda* const lambda = (Struct_14145eb00_lambda*)callback.callableBuffer;  // src: GUESS (high)
    lambda->job = *job2;
    lambda->vtbl = (const Struct_14145eb00_lambdaVtbl*)bnet_std_Functional_WebSocket_OnHandshakeReceived_vftable;
    callback.callable.object = lambda;
    callback.callable.deleter = DestroyObject_6b740;
    callback.params.operationId = ~0ull;
    callback.params.answer.unk00 = 0;
    callback.params.answer.unk08 = 0;
    callback.params.error = 0;
    callback.params.message.first = nullptr;
    callback.params.message.last = nullptr;
    callback.params.message.end = nullptr;
    bnet::ClearString(&callback.params.message);
    callback.params.userData = nullptr;
    callback.hasAnswer = false;
    callback.vtbl = bnet_Callback_size_t_Message_vftable;

    msvc::SharedPointer byValue = {nullptr, nullptr};  // src: GUESS (high)
    CopyShared(&byValue, socket);
    task->unk08 = nullptr;
    task->unk10 = 0;
    task->vtbl = vtbl_141b1cb80;
    task->socket.object = nullptr;
    task->socket.count = nullptr;
    CopyShared(&task->socket, &byValue);
    task->room = *room;
    task->flags = *flags;
    ((const Struct_14145eb00_callbackVtbl*)callback.vtbl)->Clone(&callback, &task->callback);
    ((Struct_14145eb00_lambda*)handler.object)->vtbl->CloneInto((Struct_14145eb00_lambda*)handler.object, &task->handler);
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(task->operation);
    task->unk88 = false;
    if (byValue.count)
        byValue.count->Release();

    if (callback.params.message.first) {
        bnet::Free(callback.params.message.first);
        callback.params.message.first = nullptr;
        callback.params.message.last = nullptr;
        callback.params.message.end = nullptr;
    }
    callback.callable.Reset();
    if (handler.deleter)
        handler.deleter(handler.object);
    return task;
}
