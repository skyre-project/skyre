// name: bnet::SecureSocket::ReceiveMore  // src: GUESS (confidence: medium) (starts a receive of more encrypted bytes)
// sub_141486c70: sends what is left in the buffer of a connection: once the socket has been closed the connection fails with
// 0x2000000000013 ("Internal Socket Terminated"). Otherwise the bytes after the part already sent go to sub_14147b750 with a
// callback (a lambda that knows the connection) and no runner, and the connection keeps the operation it gets.
#include "bnet_b_callback_copy.h"
#include "bnet_fixed_string.h"
#include "bnet_small_vector_ends.h"
#include "bs_bnet_operation.h"
#include "global_names.h"

namespace {
// Struct_141486c70_buffer: the bytes to send; src: SHAPE
struct Struct_141486c70_buffer {
    bnet::SmallVector<unsigned char, 0x1000> bytes;  // 0000
    unsigned long long unk1020;                      // 1020  // src: GUESS (low)
    unsigned long long unk1028;                      // 1028  // src: GUESS (low)
};
static_assert(offsetof(Struct_141486c70_buffer, unk1020) == 0x1020, "Struct_141486c70_buffer layout");

// Opaque_141486c70_socket, Opaque_141486c70_runner: only passed on; src: SHAPE
struct Opaque_141486c70_socket;
struct Opaque_141486c70_runner;

// Struct_141486c70_connection: src: SHAPE
struct Struct_141486c70_connection {
    unsigned char _pad_00[0x40];
    Opaque_141486c70_socket* socket;  // 40  // src: GUESS (low)
    unsigned char _pad_48[0x10];
    Struct_141486c70_buffer* buffer;  // 58  // src: GUESS (low)
    unsigned char _pad_60[0x18];
    bnet::AsyncOperationProxy sending;  // 78  // src: GUESS (low)
};
static_assert(offsetof(Struct_141486c70_connection, buffer) == 0x58 && offsetof(Struct_141486c70_connection, sending) == 0x78,
              "Struct_141486c70_connection layout");

// Struct_141486c70_bytes: a span of bytes, passed by value; src: SHAPE
struct Struct_141486c70_bytes {
    const unsigned char* data;          // 00
    size_t size;                        // 08
};

// Struct_141486c70_answer: 16 bytes, nothing to destroy; src: SHAPE
struct Struct_141486c70_answer {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};

// Struct_141486c70_lambda: bnet_std::detail::FunctionImpl<...>::CopyableCallable<lambda>; src: SHAPE
struct Struct_141486c70_lambda {
    const void* vtbl;                         // 00
    Struct_141486c70_connection* connection;  // 08
};

using Params = bnet::AnswerOrMessage<Struct_141486c70_answer>;
using Callback = bnet::CallbackOf<Params>;
static_assert(offsetof(Callback, hasAnswer) == 0x2C0, "Callback layout");

constexpr long long kSocketClosed = 0x2000000000013;
}  // namespace

extern "C" char vtbl_141b1cae8[];  // bnet::Callback<...> of the lambda
extern "C" char DAT_141b21260[];  // FunctionImpl<...>::CopyableCallable<lambda>

extern "C" bool sub_14147b3e0(Opaque_141486c70_socket* socket);  // closed
extern "C" void bnet_SecureSocket_ReportError_Decrypt(Struct_141486c70_connection* self, long long error, const char* message);  // 141486650: the connection fails
extern "C" void DestroyObject_86be0(void* callable);  // 141486be0: destroys the lambda in its buffer
extern "C" bnet::AsyncOperationProxy* bnet_SocketOperation_StartReceive_7b750(Opaque_141486c70_socket* socket, bnet::AsyncOperationProxy* result, Struct_141486c70_bytes bytes,
                                                                     Opaque_141486c70_runner** runner, Callback* callback);  // sends
extern "C" void bnet_MoveListNode_Locked(bnet::AsyncOperationProxy* self, bnet::AsyncOperationProxy* other);  // 14129a080: move assignment
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* link);  // 141284e80: lets go of the operation

namespace {
// what is left to send: the bytes of the buffer (none when it is empty) after those already sent
__forceinline Struct_141486c70_bytes LeftToSend(Struct_141486c70_buffer* buffer) {
    Struct_141486c70_bytes all = {};  // src: GUESS (high)
    if (bnet::ItemsOf(&buffer->bytes) != bnet::End(&buffer->bytes)) {
        all.size = bnet::End(&buffer->bytes) - bnet::ItemsOf(&buffer->bytes);
        all.data = bnet::ItemsOf(&buffer->bytes);
    }
    const size_t sent = buffer->unk1020 + buffer->unk1028;  // src: GUESS (high)
    return {all.data + sent, all.size - sent};
}

// ~Callback of a callback on the stack
__forceinline void Destroy(Callback* callback) {
    bnet::FixedString<512>* message = &callback->params.message;  // src: GUESS (high)
    if (message->first) {
        bnet::Free(message->first);
        message->first = nullptr;
        message->last = nullptr;
        message->end = nullptr;
    }
    if (callback->callable.deleter)
        callback->callable.deleter(callback->callable.object);
}
}  // namespace

extern "C" void sub_141486c70(Struct_141486c70_connection* self /* src: GUESS (high) */) {
    if (sub_14147b3e0(self->socket)) {
        bnet_SecureSocket_ReportError_Decrypt(self, kSocketClosed, "Internal Socket Terminated");
        return;
    }
    alignas(16) Callback callback;  // src: GUESS (high)
    Struct_141486c70_lambda* lambda = (Struct_141486c70_lambda*)callback.callableBuffer;  // src: GUESS (high)
    lambda->connection = self;
    lambda->vtbl = bnet_std_Functional_SecureSocket_OnEncryptedReceived_vftable;
    callback.callable.object = lambda;
    callback.callable.deleter = DestroyObject_86be0;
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
    Opaque_141486c70_runner* runner = nullptr;  // src: GUESS (high)
    alignas(16) bnet::AsyncOperationProxy operation;  // src: GUESS (high)
    bnet_MoveListNode_Locked(&self->sending, bnet_SocketOperation_StartReceive_7b750(self->socket, &operation, LeftToSend(self->buffer), &runner, &callback));
    std_shared_ptr_dtor_84e80(&operation.link);
    Destroy(&callback);
}
