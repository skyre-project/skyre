// name: bnet::SecureSocket::Connect  // src: GUESS (confidence: medium) (makes the TLS connect operation for a host and a port and starts it)
// sub_141484ec0: starts an operation of a connection: the connection takes over a copy of the caller's callback; a request (0x258
// bytes, sub_141480d70) is made from parts of the connection, the two values and a callback of its own (a lambda that knows the
// connection and the caller's value) with no runner; `result` becomes its operation and the request is pushed into the
// connection's queue. Returns `result`.
#include "bnet_b_callback_copy.h"
#include "bnet_fixed_string.h"
#include "bs_bnet_operation.h"
#include "global_names.h"  // global names

namespace {
// Opaque_141484ec0_part, Opaque_141484ec0_runner: only passed on; src: SHAPE
struct Opaque_141484ec0_part;
struct Opaque_141484ec0_runner;

// Struct_141484ec0_source: the callback the caller passes; src: SHAPE
struct Struct_141484ec0_source {
    struct Vtbl {
        void* slots00[3];               // 00
        bnet::OwnedPointer* (*Clone)(const Struct_141484ec0_source* self, bnet::OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};

// Struct_141484ec0_queue: takes the request by value; src: SHAPE
struct Struct_141484ec0_queue {
    struct Vtbl {
        void (*Push)(Struct_141484ec0_queue* self, bnet::OwnedPointer* request);  // 00
    };
    const Vtbl* vtbl;
};

// Struct_141484ec0_connection: as in sub_14147ff10; src: SHAPE
struct Struct_141484ec0_connection {
    unsigned char _pad_0000[0x18];
    Struct_141484ec0_queue queue;  // 0018  // src: GUESS (low)
    unsigned char _pad_0020[0x180];
    Opaque_141484ec0_part* unk01A0;  // 01A0  (an object: address only)
    unsigned char _pad_01A8[0x8];
    unsigned long long unk01B0;  // 01B0
    unsigned char _pad_01B8[0x8];
    Opaque_141484ec0_part* unk01C0;  // 01C0  (an object: address only)
    unsigned char _pad_01C8[0x10];
    Opaque_141484ec0_part* unk01D8;  // 01D8  (an object: address only)
    unsigned char _pad_01E0[0x10];
    Opaque_141484ec0_part* unk01F0;  // 01F0  (an object: address only)
    unsigned char _pad_01F8[0x1060];
    bnet::OwnedPointer callback;  // 1258  // src: GUESS (medium)  (as in sub_14147cf00)
};
static_assert(offsetof(Struct_141484ec0_connection, unk01B0) == 0x1B0 && offsetof(Struct_141484ec0_connection, unk01F0) == 0x1F0 &&
                  offsetof(Struct_141484ec0_connection, callback) == 0x1258,
              "Struct_141484ec0_connection layout");

// Struct_141484ec0_answer: 8 bytes the constructor leaves alone; src: SHAPE
struct Struct_141484ec0_answer {
    unsigned char data[8];
};

// Struct_141484ec0_lambda: bnet_std::detail::FunctionImpl<...>::CopyableCallable<lambda>; src: SHAPE
struct Struct_141484ec0_lambda {
    const void* vtbl;                         // 00
    Struct_141484ec0_connection* connection;  // 08
    void* value;                              // 10  // src: GUESS (low)
};

using Params = bnet::AnswerOrMessage<Struct_141484ec0_answer>;
using Callback = bnet::CallbackOf<Params>;
static_assert(offsetof(Params, message) == 0x18 && offsetof(Params, userData) == 0x238, "Params layout");

constexpr size_t kRequestSize = 0x258;
}  // namespace

extern "C" char vtbl_141b1ca78[];  // bnet::Callback<...> of the lambda
extern "C" char DAT_141b212a0[];  // FunctionImpl<...>::CopyableCallable<lambda>

extern "C" void DestroyObject_86bc0(void* callable);  // 141486bc0: destroys the lambda in its buffer
extern "C" void* bnet_SecureSocket_ConnectTask_ctor(void* memory, Opaque_141484ec0_part** unk1A0, unsigned long long unk1B0, Opaque_141484ec0_part** unk1C0,
                               Opaque_141484ec0_part** unk1D8, Opaque_141484ec0_part** unk1F0, void* value, unsigned short kind,
                               Opaque_141484ec0_runner** runner, Callback* callback);  // constructor
extern "C" void sub_14147e190(void* request);  // deletes it
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_ctor_ed4b0(bnet::AsyncOperationProxy* self, void* operation);  // 1412ed4b0: the proxy of a running operation

extern "C" bnet::AsyncOperationProxy* sub_141484ec0(Struct_141484ec0_connection* self /* src: GUESS (high) */, bnet::AsyncOperationProxy* result /* src: GUESS (high) */,
                                                    void* value /* src: GUESS (low) */, unsigned short kind /* src: GUESS (low) */,
                                                    void* const* captured /* src: GUESS (low) */, const Struct_141484ec0_source* source /* src: GUESS (high) */) {
    {
        bnet::OwnedPointer copy;  // src: GUESS (high)
        self->callback.TakeFrom(*source->vtbl->Clone(source, &copy));
        copy.Reset();
    }
    Struct_141484ec0_connection* connection = self;  // src: GUESS (high)
    void* capturedValue = *captured;  // src: GUESS (high)
    Opaque_141484ec0_runner* runner = nullptr;  // src: GUESS (high)
    const unsigned long long unk1B0 = self->unk01B0;  // src: GUESS (high)
    void* memory = g_bnet_ModDetails_dtor_pItem(kRequestSize);  // src: GUESS (high)

    alignas(16) Callback callback;  // src: GUESS (high)
    Struct_141484ec0_lambda* lambda = (Struct_141484ec0_lambda*)callback.callableBuffer;  // src: GUESS (high)
    lambda->connection = connection;
    lambda->value = capturedValue;
    lambda->vtbl = bnet_std_Functional_SecureSocket_OnConnected_vftable;
    callback.callable.object = lambda;
    callback.callable.deleter = DestroyObject_86bc0;
    callback.params.operationId = ~0ull;
    callback.params.error = 0;
    callback.params.message.first = nullptr;
    callback.params.message.last = nullptr;
    callback.params.message.end = nullptr;
    bnet::ClearString(&callback.params.message);
    callback.params.userData = nullptr;
    callback.hasAnswer = false;
    callback.vtbl = vtbl_141b1ca78;

    void* made = bnet_SecureSocket_ConnectTask_ctor(memory, &self->unk01A0, unk1B0, &self->unk01C0, &self->unk01D8, &self->unk01F0, value, kind, &runner, &callback);  // src: GUESS (high)
    if (callback.params.message.first) {
        bnet::Free(callback.params.message.first);
        callback.params.message.first = nullptr;
        callback.params.message.last = nullptr;
        callback.params.message.end = nullptr;
    }
    callback.callable.Reset();

    bnet::OwnedPointer request;  // src: GUESS (high)
    request.object = made;
    request.deleter = sub_14147e190;
    bnet_AsyncOperationProxy_ctor_ed4b0(result, made ? (char*)made + 0x120 : nullptr);
    bnet::OwnedPointer pushed = request;  // src: GUESS (high)
    request.object = nullptr;
    request.deleter = nullptr;
    self->queue.vtbl->Push(&self->queue, &pushed);
    return result;
}
