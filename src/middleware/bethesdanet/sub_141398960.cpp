// name: bnet::(unknown)::StartRequest  // src: GUESS (confidence: low) (sub_141393710 calls it with the locked session before sub_141398790; a request (sub_141421d00) with a callback that keeps a weak pointer to the session)
// sub_141398960: starts a request of the session: its callback is a lambda that keeps a weak pointer to the session, with an empty
// answer (a number -1 and a text of up to 2000 characters); `owner` keeps the operation of the request, and the request is pushed
// into the client's queue.
#include "bnet_b_callback_copy.h"
#include "bnet_b_weak_ptr.h"
#include "bnet_fixed_string.h"
#include "bs_bnet_operation.h"
#include "msvc_enable_shared.h"
#include "global_names.h"  // global names

namespace {
// Struct_141398960_queue: takes the request by value; src: SHAPE
struct Struct_141398960_queue {
    struct Vtbl {
        void (*Push)(Struct_141398960_queue* self, bnet::OwnedPointer* request);  // 00
    };
    const Vtbl* vtbl;
};

// Struct_141398960_client: src: SHAPE
struct Struct_141398960_client {
    unsigned char _pad_00[0x20];
    Struct_141398960_queue* queue;  // 20  // src: GUESS (low)
};

// Struct_141398960_owner: keeps the operation; src: SHAPE
struct Struct_141398960_owner {
    unsigned char _pad_00[0x50];
    bnet::AsyncOperationProxy operation;  // 50  // src: GUESS (low)
};

// Opaque_141398960_runner: only passed on; src: SHAPE
struct Opaque_141398960_runner;

// Struct_141398960_answer: src: SHAPE
struct Struct_141398960_answer {
    int unk00;                          // 000  // src: GUESS (low)
    bnet::FixedString<2000> text;       // 008  // src: GUESS (low)
};

// Struct_141398960_lambda: bnet_std::detail::FunctionImpl<...>::CopyableCallable<lambda>; src: SHAPE
struct Struct_141398960_lambda {
    const void* vtbl;                   // 00
    msvc::WeakPointer session;          // 08
};

// Struct_141398960_request: what sub_141421d00 makes; the operation is a base at 0x18; src: SHAPE
struct Struct_141398960_request {
    unsigned char _pad_00[0x18];
    unsigned char operation[0x8];  // 18  // src: GUESS (low)
};

using Params = bnet::AnswerOrMessage<Struct_141398960_answer>;
using Callback = bnet::CallbackOf<Params>;
static_assert(offsetof(Params, error) == 0x800 && offsetof(Params, userData) == 0xA28 && offsetof(Callback, hasAnswer) == 0xAA8, "Callback layout");

constexpr size_t kRequestSize = 0x20B0;
}  // namespace

extern "C" char vtbl_141b00418[];  // bnet::Callback<...> of the lambda
extern "C" char DAT_141b00cb8[];  // FunctionImpl<...>::CopyableCallable<lambda>

extern "C" void DestroyObject_98720(void* callable);  // 141398720: destroys the lambda in its buffer
extern "C" Struct_141398960_request* bnet_ReceiveOperation_ctor(void* memory, const msvc::SharedPointer* session, Opaque_141398960_runner** runner, Callback* callback);  // 141421d00: constructor
extern "C" void bnet_DeleteTask_8bed0(void* request);  // 14138bed0: deletes it
extern "C" void bnet_Response_dtor(Params* self);  // 141390aa0: destructor
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_ctor_ed4b0(bnet::AsyncOperationProxy* self, void* operation);  // 1412ed4b0: the proxy of a running operation
extern "C" void bnet_MoveListNode_Locked(bnet::AsyncOperationProxy* self, bnet::AsyncOperationProxy* other);  // 14129a080: move assignment
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* link);  // 141284e80: lets go of the operation

namespace {
// weak_ptr(other): one more weak owner
__forceinline msvc::WeakPointer WeakCopy(void* object, msvc::RefCount* count) {
    if (count)
        _InterlockedIncrement(&count->weaks);
    return {object, count};
}

template <size_t kRoom>
__forceinline void EmptyText(bnet::FixedString<kRoom>* text) {
    text->heap.first = nullptr;
    text->heap.last = nullptr;
    text->heap.endOfBlock = nullptr;
    bnet::ClearString(text);
}
}  // namespace

extern "C" void sub_141398960(Struct_141398960_client* self /* src: GUESS (high) */, const msvc::SharedPointer* session /* src: GUESS (high) */,
                              Struct_141398960_owner* owner /* src: GUESS (medium) */) {
    msvc::WeakPointer weak = WeakCopy(session->object, session->count);  // src: GUESS (high)
    msvc::WeakPointer captured = WeakCopy(weak.object, weak.count);  // src: GUESS (high)
    Opaque_141398960_runner* runner = nullptr;  // src: GUESS (high)
    void* memory = g_bnet_ModDetails_dtor_pItem(kRequestSize);  // src: GUESS (high)

    alignas(16) Callback callback;  // src: GUESS (high)
    Struct_141398960_lambda* lambda = (Struct_141398960_lambda*)callback.callableBuffer;  // src: GUESS (high)
    lambda->session = captured;
    captured = {};
    lambda->vtbl = bnet_std_Functional_OnNotificationResponse_vftable;
    callback.callable.object = lambda;
    callback.callable.deleter = DestroyObject_98720;
    callback.params.operationId = ~0ull;
    callback.params.answer.unk00 = -1;
    EmptyText(&callback.params.answer.text);
    callback.params.error = 0;
    EmptyText(&callback.params.message);
    callback.params.userData = nullptr;
    callback.hasAnswer = false;
    callback.vtbl = vtbl_141b00418;

    bnet::OwnedPointer request;  // src: GUESS (high)
    request.object = bnet_ReceiveOperation_ctor(memory, session, &runner, &callback);
    request.deleter = bnet_DeleteTask_8bed0;
    bnet_Response_dtor(&callback.params);
    if (callback.callable.deleter)
        callback.callable.deleter(callback.callable.object);

    Struct_141398960_request* made = (Struct_141398960_request*)request.object;  // src: GUESS (high)
    bnet::AsyncOperationProxy operation;  // src: GUESS (high)
    bnet_MoveListNode_Locked(&owner->operation, bnet_AsyncOperationProxy_ctor_ed4b0(&operation, made ? made->operation : nullptr));
    std_shared_ptr_dtor_84e80(&operation.link);
    bnet::OwnedPointer pushed = request;  // src: GUESS (high)
    request.object = nullptr;
    request.deleter = nullptr;
    self->queue->vtbl->Push(self->queue, &pushed);
    if (weak.count)
        msvc::ReleaseWeak(weak.count);
}
