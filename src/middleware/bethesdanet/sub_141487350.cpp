// name: SecureSocket::(Handshake)::ReceiveToken  // src: GUESS (confidence: low) (its message: "SecureSocket - Leftover extra size: %zu bytes"; sub_141486a50 calls it while the handshake goes on)
// sub_141487350: reads the next handshake token from the socket. What is already in the buffer stays there (it is logged); the
// buffer grows by 0x1000 bytes and the socket (sub_14147b8a0) fills the part behind it, with a callback (a lambda that knows the
// operation) and a function object (a lambda that knows it too, on the heap). The read's operation is not kept.
#include "bnet_b_callback_copy.h"
#include "bnet_fixed_string.h"
#include "bnet_small_vector_ends.h"
#include "bs_bnet_operation.h"
#include "global_names.h"  // global names

namespace {
using Bytes = bnet::SmallVector<char, 0x1000>;

// Opaque_141487350_socket: only passed on; src: SHAPE
struct Opaque_141487350_socket;

// Struct_141487350_span: the bytes to fill; src: SHAPE
struct Struct_141487350_span {
    char* data;                         // 00
    size_t size;                        // 08
};

// Struct_141487350_answer: 16 bytes, zero at first (as in sub_14145eb00); src: SHAPE
struct Struct_141487350_answer {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};

using Params = bnet::AnswerOrMessage<Struct_141487350_answer>;
using Callback = bnet::CallbackOf<Params>;
static_assert(offsetof(Params, error) == 0x18 && offsetof(Params, userData) == 0x240 && offsetof(Callback, hasAnswer) == 0x2C0, "Callback layout");

// Struct_141487350_handshake: the operation (as sub_141486a50 has it); src: SHAPE
struct Struct_141487350_handshake {
    unsigned char _pad_0000[0x68];
    Opaque_141487350_socket* socket;  // 0068
    unsigned char _pad_0070[0x94];
    unsigned int unk0104;               // 0104
    Bytes buffer;                       // 0108
    size_t received;                    // 1128  // src: GUESS (medium)
};
static_assert(offsetof(Struct_141487350_handshake, unk0104) == 0x104 && offsetof(Struct_141487350_handshake, buffer) == 0x108 &&
                  offsetof(Struct_141487350_handshake, received) == 0x1128,
              "Struct_141487350_handshake layout");

// Struct_141487350_lambda: bnet_std::detail::FunctionImpl<...>::CopyableCallable<lambda>; src: SHAPE
struct Struct_141487350_lambda {
    const void* vtbl;                              // 00
    struct Struct_141487350_handshake* handshake;  // 08
};

using Handshake = Struct_141487350_handshake;
constexpr size_t kReadSize = 0x1000;
constexpr int kInfo = 0;  // src: GUESS (medium)
}  // namespace

extern "C" int DAT_1420d5020;  // the log channel's number
extern "C" char DAT_141b21068[];  // FunctionImpl<...>::CopyableCallable of the lambda on the heap
extern "C" char DAT_141b21160[];  // FunctionImpl<...>::CopyableCallable of the callback's lambda
extern "C" char DAT_141b1cae8[];  // bnet::Callback<...> of that lambda

extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170: log
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0: report
extern "C" void FixedVector_resize_6e500(Bytes* self, size_t size);  // 14146e500: FixedVector::resize
extern "C" void bnet_DeleteObject_5d000(void* callable);  // 14145d000: deletes the lambda on the heap
extern "C" void sub_14147e120(void* callable);  // the same, for the moved-from holder (gets null)
extern "C" void DestroyObject_86c20(void* callable);  // 141486c20: destroys the lambda in the callback's buffer
extern "C" bnet::AsyncOperationProxy* sub_14147b8a0(Opaque_141487350_socket* socket, bnet::AsyncOperationProxy* result, Struct_141487350_span* bytes, void** options,
                                                    Callback* callback, bnet::OwnedPointer* handler);  // the async read; takes `bytes` by value
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* link);  // 141284e80: lets go of the operation

namespace {
// all bytes of the buffer (none when it is empty)
__forceinline Struct_141487350_span AllBytes(Bytes* bytes) {
    Struct_141487350_span all = {};  // src: GUESS (high)
    if (bnet::ItemsOf(bytes) != bnet::End(bytes)) {
        all.size = bnet::End(bytes) - bnet::ItemsOf(bytes);
        all.data = bnet::ItemsOf(bytes);
    }
    return all;
}
}  // namespace

extern "C" void sub_141487350(Handshake* self /* src: GUESS (high) */) {
    self->received = self->buffer.size;
    if (self->received)
        bnet::Log(g_bnet_WebSocketJob_CheckReceiveFrame_index, bnet_Log_BDK_Network_f8170, bnet_ReportLog_bdk_network_f81e0, kInfo, "SecureSocket - Leftover extra size: %zu bytes", self->received);
    FixedVector_resize_6e500(&self->buffer, self->received + kReadSize);
    self->unk0104 = 0;

    Struct_141487350_lambda* const onHeap = (Struct_141487350_lambda*)g_bnet_ModDetails_dtor_pItem(sizeof(Struct_141487350_lambda));  // src: GUESS (high)
    onHeap->vtbl = bnet_std_Functional_SecureSocket_IsTokenComplete_vftable;
    onHeap->handshake = self;
    bnet::OwnedPointer handler = {onHeap, bnet_DeleteObject_5d000};  // src: GUESS (high)
    sub_14147e120(nullptr);  // the holder it came from, emptied

    Callback callback;  // src: GUESS (high)
    Struct_141487350_lambda* const lambda = (Struct_141487350_lambda*)callback.callableBuffer;  // src: GUESS (high)
    lambda->handshake = self;
    lambda->vtbl = bnet_std_Functional_SecureSocket_OnTokenReceived_vftable;
    callback.callable.object = lambda;
    callback.callable.deleter = DestroyObject_86c20;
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

    Struct_141487350_span bytes = AllBytes(&self->buffer);  // src: GUESS (high)
    bytes.data += self->received;
    bytes.size -= self->received;
    void* options = nullptr;  // src: GUESS (high)
    bnet::AsyncOperationProxy reading;  // src: GUESS (high)
    sub_14147b8a0(self->socket, &reading, &bytes, &options, &callback, &handler);
    std_shared_ptr_dtor_84e80(&reading.link);

    if (callback.params.message.first) {
        bnet::Free(callback.params.message.first);
        callback.params.message.first = nullptr;
        callback.params.message.last = nullptr;
        callback.params.message.end = nullptr;
    }
    callback.callable.Reset();
    if (handler.deleter)
        handler.deleter(handler.object);
}
