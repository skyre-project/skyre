// name: (unknown) MessageHandler::Receive  // src: GUESS (confidence: low) (its failure message is "Receive"; sub_141421a10 calls it again after it has handled a message)
// sub_1414224b0: starts the next receive: while the connection (a weak pointer) is still there, the buffer is made 0x2000 bytes
// long and the connection's receiver is asked to fill it, with a callback (a lambda that knows `self`; its answer is a number and a
// text of up to 2000 characters, as in sub_141398960); `self` keeps the operation. When the connection is gone, it fails with
// 0x2000000000013 and "Receive" (sub_141422350).
#include "bnet_b_callback_copy.h"
#include "bnet_b_fixed_string.h"
#include "bnet_b_weak_ptr.h"
#include "bnet_small_vector_ends.h"
#include "bs_bnet_operation.h"
#include "global_names.h"

namespace {
using Bytes = bnet::SmallVector<char, 0x2000>;

// Struct_1414224b0_span: the bytes to fill, passed by address; src: SHAPE
struct Struct_1414224b0_span {
    char* data;                         // 00
    size_t size;                        // 08
};

// Opaque_1414224b0_receiver, Opaque_1414224b0_runner: only passed on; src: SHAPE
struct Opaque_1414224b0_receiver;
struct Opaque_1414224b0_runner;

// Struct_1414224b0_connection: src: SHAPE
struct Struct_1414224b0_connection {
    unsigned char _pad_00[0x30];
    Opaque_1414224b0_receiver* receiver;  // 30  // src: GUESS (low)
};

// Struct_1414224b0_answer: as in sub_141398960; src: SHAPE
struct Struct_1414224b0_answer {
    int unk00;                          // 000  // src: GUESS (low)
    bnet::FixedString<2000> text;       // 008  // src: GUESS (low)
};

using Params = bnet::AnswerOrMessage<Struct_1414224b0_answer>;
using Callback = bnet::CallbackOf<Params>;
static_assert(offsetof(Params, error) == 0x800 && offsetof(Params, userData) == 0xA28 && offsetof(Callback, hasAnswer) == 0xAA8, "Callback layout");

// Struct_1414224b0_handler: src: SHAPE
struct Struct_1414224b0_handler {
    unsigned char _pad_0000[0x40];
    msvc::SharedPointer connection;  // 0040  a weak pointer  // src: GUESS (medium)
    unsigned char _pad_0050[0x10];
    Bytes buffer;                         // 0060  // src: GUESS (low)
    Opaque_1414224b0_runner* runner;      // 2080  (only its address is passed)  // src: GUESS (low)
    bnet::AsyncOperationProxy receiving;  // 2088  // src: GUESS (low)
};
static_assert(offsetof(Struct_1414224b0_handler, buffer) == 0x60 && offsetof(Struct_1414224b0_handler, runner) == 0x2080 &&
                  offsetof(Struct_1414224b0_handler, receiving) == 0x2088,
              "Struct_1414224b0_handler layout");

// Struct_1414224b0_lambda: bnet_std::detail::FunctionImpl<...>::CopyableCallable<lambda>; src: SHAPE
struct Struct_1414224b0_lambda {
    const void* vtbl;                   // 00
    Struct_1414224b0_handler* handler;  // 08
};

constexpr long long kClosed = 0x2000000000013;
constexpr size_t kReceiveSize = 0x2000;
}  // namespace

extern "C" char DAT_141b13458[];  // "Receive"
extern "C" char DAT_141b13480[];  // FunctionImpl<...>::CopyableCallable<lambda>
extern "C" char vtbl_141b00418[];  // bnet::Callback<...> of the lambda

extern "C" void bnet_MessageHandler_FailWithText(Struct_1414224b0_handler* self, long long error, const char* text);  // 141422350: fails with an error and a text
extern "C" void FixedVector_resize_22750(Bytes* self, size_t size);  // 141422750: resize
extern "C" void DestroyObject_224a0(void* callable);  // 1414224a0: destroys the lambda in its buffer
extern "C" bnet::AsyncOperationProxy* sub_14141faa0(Opaque_1414224b0_receiver* receiver, bnet::AsyncOperationProxy* result, Struct_1414224b0_span* bytes,
                                                    Opaque_1414224b0_runner** runner, Callback* callback);  // starts the receive
extern "C" void bnet_Response_dtor(Params* self);  // 141390aa0: destructor
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* link);  // 141284e80: lets go of the operation

namespace {
// operator=(AsyncOperationProxy&&): the number and the link change hands; `other` has no operation afterwards.
__forceinline void MoveAssign(bnet::AsyncOperationProxy* self, bnet::AsyncOperationProxy* other) {
    self->operation = other->operation;
    other->operation = bnet::kNoOperation;
    std_shared_ptr_dtor_84e80(&self->link);
    bnet::LinkOwner* owner = other->link.owner;  // src: GUESS (high)
    if (owner)
        bnet_CriticalSection_Lock(owner->lock);
    self->link.owner = other->link.owner;
    self->link.target = other->link.target;
    self->link.linkedBy = other->link.linkedBy;
    if (self->link.target)
        self->link.target->linkedBy = &self->link;
    other->link.linkedBy = nullptr;
    other->link.target = nullptr;
    other->link.owner = nullptr;
    if (owner)
        bnet_CriticalSection_Unlock(owner->lock);
}
}  // namespace

extern "C" void sub_1414224b0(Struct_1414224b0_handler* self /* src: GUESS (high) */) {
    msvc::LockedPointer connection(&self->connection);  // src: GUESS (high)
    if (!connection.object) {
        bnet_MessageHandler_FailWithText(self, kClosed, str_Receive);
        return;
    }
    FixedVector_resize_22750(&self->buffer, kReceiveSize);

    Callback callback;  // src: GUESS (high)
    Struct_1414224b0_lambda* lambda = (Struct_1414224b0_lambda*)callback.callableBuffer;  // src: GUESS (high)
    lambda->handler = self;
    lambda->vtbl = DAT_141b13480;
    callback.callable.object = lambda;
    callback.callable.deleter = DestroyObject_224a0;
    callback.params.operationId = ~0ull;
    callback.params.answer.unk00 = -1;
    bnet::SetEmpty(&callback.params.answer.text);
    callback.params.error = 0;
    bnet::SetEmpty(&callback.params.message);
    callback.params.userData = nullptr;
    callback.hasAnswer = false;
    callback.vtbl = vtbl_141b00418;

    alignas(16) Struct_1414224b0_span bytes = {bnet::ItemsOf(&self->buffer), self->buffer.size};  // src: GUESS (high)  (16-aligned in retail)
    bnet::AsyncOperationProxy receiving;  // src: GUESS (high)
    sub_14141faa0(((Struct_1414224b0_connection*)connection.object)->receiver, &receiving, &bytes, &self->runner, &callback);
    MoveAssign(&self->receiving, &receiving);
    std_shared_ptr_dtor_84e80(&receiving.link);
    bnet_Response_dtor(&callback.params);
    if (callback.callable.deleter)
        callback.callable.deleter(callback.callable.object);
}
