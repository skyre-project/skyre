// name: bnet::(unknown)::WebSocket::ReceiveMore  // src: GUESS (confidence: low) (sub_141464840, "WebSocket - CheckReceiveFrame", calls it when a frame is not complete yet)
// sub_14146bdc0: reads more of a web socket: the receive buffer grows by 0x1000 bytes, and the socket's reader is asked to fill
// the new part, with a callback (a lambda that knows the socket) and a job (a callable on the heap that knows the socket too).
// The operation it returns is let go of at once.
#include "bnet_b_callback_copy.h"
#include "bnet_fixed_string.h"
#include "bnet_functional.h"
#include "bnet_small_vector_ends.h"
#include "bs_bnet_operation.h"
#include "global_names.h"  // global names

namespace {
// the received bytes
using Struct_14146bdc0_buffer = bnet::SmallVector<unsigned char, 0x1000>;

// Struct_14146bdc0_bytes: a span of bytes, passed by value; src: SHAPE
struct Struct_14146bdc0_bytes {
    unsigned char* data;                // 00
    size_t size;                        // 08
};

// Struct_14146bdc0_answer: 16 bytes, nothing to destroy; src: SHAPE
struct Struct_14146bdc0_answer {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};

using Params = bnet::AnswerOrMessage<Struct_14146bdc0_answer>;
using Callback = bnet::CallbackOf<Params>;

// Opaque_14146bdc0_runner: only passed on; src: SHAPE
struct Opaque_14146bdc0_runner;

// Struct_14146bdc0_reader: src: SHAPE
struct Struct_14146bdc0_reader {
    struct Vtbl {
        void* slots00[6];  // 00
        bnet::AsyncOperationProxy* (*Read)(Struct_14146bdc0_reader* self, bnet::AsyncOperationProxy* result, Struct_14146bdc0_bytes into,
                                           Opaque_14146bdc0_runner** runner, Callback* callback, bnet::OwnedPointer* job);  // 30
    };
    const Vtbl* vtbl;
};

// Struct_14146bdc0_connection: src: SHAPE
struct Struct_14146bdc0_connection {
    unsigned char _pad_0000[0x1D8];
    Struct_14146bdc0_buffer received;  // 01D8  // src: GUESS (low)
    unsigned char _pad_11F8[0x1088];
    Struct_14146bdc0_reader* reader;  // 2280  // src: GUESS (low)
};
static_assert(offsetof(Struct_14146bdc0_connection, reader) == 0x2280, "Struct_14146bdc0_connection layout");

// Struct_14146bdc0_socket: src: SHAPE
struct Struct_14146bdc0_socket {
    unsigned char _pad_00[0x40];
    Struct_14146bdc0_connection* connection;  // 40  // src: GUESS (low)
};

// Struct_14146bdc0_lambda: bnet_std::detail::FunctionImpl<...>::CopyableCallable<lambda>; src: SHAPE
struct Struct_14146bdc0_lambda {
    const void* vtbl;                   // 00
    Struct_14146bdc0_socket* socket;    // 08
};

constexpr size_t kReadSize = 0x1000;
}  // namespace

extern "C" char DAT_141b1d878[];  // the job's callable
extern "C" char DAT_141b1d9e0[];  // FunctionImpl<...>::CopyableCallable<lambda>
extern "C" char vtbl_141b1cae8[];  // bnet::Callback<...> of the lambda

extern "C" void bnet_DeleteObject_5d000(void* callable);  // 14145d000: deletes the job's callable
extern "C" void sub_14145cfa0(bnet::PointerCallable* temporary);  // deletes what is left of a temporary: nothing
extern "C" void DestroyObject_6b6c0(void* callable);  // 14146b6c0: destroys the lambda in its buffer
extern "C" void FixedVector_resize_6e500(Struct_14146bdc0_buffer* self, size_t size);  // 14146e500: resize
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* link);  // 141284e80: lets go of the operation

namespace {
// the bytes after the first `from` (none when the buffer is empty)
__forceinline Struct_14146bdc0_bytes BytesAfter(Struct_14146bdc0_buffer* buffer, size_t from) {
    Struct_14146bdc0_bytes all = {};  // src: GUESS (high)
    if (bnet::ItemsOf(buffer) != bnet::End(buffer)) {
        all.size = bnet::End(buffer) - bnet::ItemsOf(buffer);
        all.data = bnet::ItemsOf(buffer);
    }
    return {all.data + from, all.size - from};
}
}  // namespace

extern "C" void sub_14146bdc0(Struct_14146bdc0_socket* self /* src: GUESS (high) */) {
    bnet::PointerCallable temporary;  // src: GUESS (high)
    temporary.vtbl = bnet_std_Functional_IsFrameHeaderComplete_vftable;
    temporary.target = self;
    alignas(16) bnet::TemporaryPointer job;  // src: GUESS (high)
    bnet::PointerCallable* callable = (bnet::PointerCallable*)g_bnet_ModDetails_dtor_pItem(sizeof(bnet::PointerCallable));  // src: GUESS (high)
    *callable = temporary;
    job.object = callable;
    job.deleter = bnet_DeleteObject_5d000;
    sub_14145cfa0(nullptr);

    alignas(16) Callback callback;  // src: GUESS (high)
    Struct_14146bdc0_lambda* lambda = (Struct_14146bdc0_lambda*)callback.callableBuffer;  // src: GUESS (high)
    lambda->socket = self;
    lambda->vtbl = bnet_std_Functional_WebSocket_OnReceive_vftable;
    callback.callable.object = lambda;
    callback.callable.deleter = DestroyObject_6b6c0;
    callback.params.operationId = ~0ull;
    callback.params.answer = {};
    callback.params.error = 0;
    callback.params.message.first = nullptr;
    callback.params.message.last = nullptr;
    callback.params.message.end = nullptr;
    bnet::ClearString(&callback.params.message);
    callback.params.userData = nullptr;
    callback.hasAnswer = false;
    callback.vtbl = vtbl_141b1cae8;

    Struct_14146bdc0_buffer* buffer = &self->connection->received;  // src: GUESS (high)
    const size_t oldSize = buffer->size;  // src: GUESS (high)
    FixedVector_resize_6e500(buffer, oldSize + kReadSize);
    Struct_14146bdc0_bytes into = BytesAfter(buffer, oldSize);  // src: GUESS (high)
    Struct_14146bdc0_reader* reader = self->connection->reader;  // src: GUESS (high)
    Opaque_14146bdc0_runner* runner = nullptr;  // src: GUESS (high)
    alignas(16) bnet::AsyncOperationProxy operation;  // src: GUESS (high)
    reader->vtbl->Read(reader, &operation, into, &runner, &callback, &job);
    std_shared_ptr_dtor_84e80(&operation.link);

    if (callback.params.message.first) {
        bnet::Free(callback.params.message.first);
        callback.params.message.first = nullptr;
        callback.params.message.last = nullptr;
        callback.params.message.end = nullptr;
    }
    callback.callable.Reset();
}
