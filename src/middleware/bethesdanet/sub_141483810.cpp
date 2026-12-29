// name: bnet::SecureSocket::HandshakeStep  // src: GUESS (confidence: medium) (its message "SecureSocket - Consumed %zu / %zu bytes"; one InitializeSecurityContext step of the TLS handshake)
// sub_141483810: one step of the TLS handshake: gives the bytes received so far to InitializeSecurityContext (through the
// SSPI function table), with room for its answer and an alert. Incomplete input: reads more. A failure ends the operation.
// Otherwise the bytes it used are dropped (all of them, unless some are left over), and the token it made is sent over
// the socket; the answer comes back to sub_141486a50 (OnHandshakeStep). No token: the operation fails.
#include "bnet_b_http.h"
#include "bnet_b_message_callback.h"
#include "bnet_b_operation.h"
#include "bs_bnet_operation.h"
#include "global_names.h"

extern "C" char vtbl_141b1ca78[];  // vtable of the callback
extern "C" char DAT_141b211a0[];  // vtable of its lambda

namespace {

// The Windows SSPI types, as InitializeSecurityContextW takes them; src: SHAPE (the Windows SDK's SecBuffer, SecBufferDesc)
struct SecurityBuffer {
    unsigned long size;  // cbBuffer
    unsigned long type;  // BufferType
    void* data;  // pvBuffer
};
static_assert(sizeof(SecurityBuffer) == 0x10, "SecBuffer layout");
struct SecurityBufferList {
    unsigned long version;
    unsigned long count;
    SecurityBuffer* buffers;
};
using InitializeSecurityContextFunction = long (*)(void* credentials, void* context, wchar_t* targetName, unsigned long request,
                                                   unsigned long reserved1, unsigned long dataRepresentation, SecurityBufferList* input,
                                                   unsigned long reserved2, void* newContext, SecurityBufferList* output,
                                                   unsigned long* attributes, long long* expiry);
struct SecurityFunctionTable {  // SecurityFunctionTableW
    unsigned char _pad_00[0x30];
    InitializeSecurityContextFunction InitializeSecurityContext;  // 30
};
static_assert(offsetof(SecurityFunctionTable, InitializeSecurityContext) == 0x30, "SecurityFunctionTableW layout");

const unsigned long kBufferEmpty = 0;  // SECBUFFER_EMPTY
const unsigned long kBufferToken = 2;  // SECBUFFER_TOKEN
const unsigned long kBufferExtra = 5;  // SECBUFFER_EXTRA
const unsigned long kBufferAlert = 17;  // SECBUFFER_ALERT
// ISC_REQ_REPLAY_DETECT | ISC_REQ_SEQUENCE_DETECT | ISC_REQ_CONFIDENTIALITY | ISC_REQ_EXTENDED_ERROR | ISC_REQ_STREAM
const unsigned long kContextRequest = 0xC01C;
const unsigned long kReturnedExtendedError = 0x4000;  // ISC_RET_EXTENDED_ERROR
const long kOk = 0;
const long kContinueNeeded = 0x90312;  // SEC_I_CONTINUE_NEEDED
const long kInternalError = (long)0x80090304;  // SEC_E_INTERNAL_ERROR
const long kIncompleteMessage = (long)0x80090318;  // SEC_E_INCOMPLETE_MESSAGE
const long long kUnknownError = 0x1000000000002;
const size_t kTokenRoom = 0x1000;
const size_t kAlertRoom = 0x40;

using Bytes = bnet::SmallVector<char, 0x1000>;

struct AlertBuffer {  // a vector in a fixed buffer; src: SHAPE
    size_t size;
    char data[kAlertRoom];
};

struct HandshakeOperation {  // src: SHAPE
    const bnet::OperationVtbl* vtbl;  // 0000
    unsigned char _pad_0008[0x60];
    void* socket;                       // 0068
    SecurityFunctionTable* sspi;        // 0070
    void* credentials;                  // 0078
    unsigned char _pad_0080[0x8];
    void* context;                      // 0088
    SecurityBuffer input[2];            // 0090
    SecurityBufferList inputList;       // 00B0
    SecurityBuffer output[3];           // 00C0
    SecurityBufferList outputList;      // 00F0
    long status;                        // 0100
    unsigned char _pad_0104[0x4];
    Bytes received;                     // 0108
    unsigned long long unk1128;         // 1128
    Bytes token;                        // 1130
    AlertBuffer alert;                  // 2150
};
static_assert(offsetof(HandshakeOperation, socket) == 0x68 && offsetof(HandshakeOperation, input) == 0x90, "HandshakeOperation layout");
static_assert(offsetof(HandshakeOperation, status) == 0x100 && offsetof(HandshakeOperation, received) == 0x108, "HandshakeOperation layout");
static_assert(offsetof(HandshakeOperation, token) == 0x1130 && offsetof(HandshakeOperation, alert) == 0x2150, "HandshakeOperation layout");

struct HandshakeFunctor {  // the lambda of the callback: it keeps the operation
    const void* vtbl;
    HandshakeOperation* operation;
};

struct ByteSpan {  // src: SHAPE
    char* data;
    size_t size;
};

}  // namespace

extern "C" void FixedVector_resize_6e500(Bytes* self, size_t size);  // 14146e500: FixedVector::resize
extern "C" void sub_141487350(HandshakeOperation* self);  // receives more
extern "C" long long bnet_ErrorFromSecurityStatus(long status);  // 1413e3000: the library's number for a security status
extern "C" void* crt_memmove(void* to, const void* from, size_t size);  // 1415a97f2: memmove
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_86c40(void* functor);  // 141486c40: destroys the lambda in its buffer
extern "C" bnet::AsyncOperationProxy* bnet_SocketOperation_StartSend_7c000(void* socket, bnet::AsyncOperationProxy* result, ByteSpan* data, unsigned long long* unk,
                                                                        bnet::MessageCallback* callback);  // sends; data and unk are passed by value
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* self);  // 141284e80: destructor
extern "C" void destructor_61500(bnet::MessageCallback* self);  // 141461500: destructor

namespace {

__forceinline char* BytesBegin(Bytes* bytes) {
    return bytes->IsInline() ? bytes->inlineItems : bytes->first;
}

// The buffer for SSPI: no address when there are no bytes.
__forceinline void Describe(SecurityBuffer* buffer, char* first, char* last, unsigned long type) {
    buffer->size = first == last ? 0 : (unsigned long)(last - first);
    buffer->data = first == last ? nullptr : first;
    buffer->type = type;
}

// FixedVector::erase(from, to)
__forceinline void Erase(Bytes* bytes, char* from, char* to) {
    if (!bytes->IsInline()) {
        if (from != to) {
            const size_t tail = bytes->last - to;
            crt_memmove(from, to, tail);
            bytes->last = from + tail;
        }
        bytes->size = bytes->last - bytes->first;
        return;
    }
    if (from == bytes->inlineItems && to == bytes->inlineItems + bytes->size) {
        bytes->size = 0;
    } else if (from != to) {
        const size_t count = to - from;
        crt_memmove(from, from + count, bytes->inlineItems + bytes->size - (from + count));
        bytes->size -= count;
    }
}

// The fixed vector's resize: new bytes are zeros.
__forceinline void ResizeAlert(AlertBuffer* alert, size_t size) {
    if (alert->size < size) {
        for (char* byte = alert->data + alert->size; byte != alert->data + size; ++byte) {
            if (byte)
                *byte = 0;
        }
    }
    alert->size = size;
}

__forceinline SecurityBuffer* FindBuffer(SecurityBuffer* first, SecurityBuffer* last, unsigned long type) {
    for (SecurityBuffer* buffer = first; buffer != last; ++buffer) {
        if (buffer->type == type)
            return buffer;
    }
    return nullptr;
}

__forceinline void SendToken(HandshakeOperation* self) {
    bnet::MessageCallback callback;
    HandshakeFunctor* functor = (HandshakeFunctor*)callback.callableBuffer;
    functor->operation = self;
    functor->vtbl = bnet_std_Functional_SecureSocket_OnHandshakeStep_vftable;
    callback.callable.object = functor;
    callback.callable.deleter = bnet_std_detail_FunctionImpl_DestroyInBuffer_86c40;
    callback.params.operationId = ~0ull;
    callback.params.error = 0;
    bnet::SetEmpty(&callback.params.message);
    callback.params.userData = nullptr;
    callback.hasAnswer = false;
    callback.vtbl = vtbl_141b1ca78;
    alignas(16) ByteSpan data = {BytesBegin(&self->token), self->token.size};  // 16-aligned, as retail passes it
    alignas(16) unsigned long long unk = 0;  // 16-aligned, as retail passes it
    bnet::AsyncOperationProxy sent;
    bnet_SocketOperation_StartSend_7c000(self->socket, &sent, &data, &unk, &callback);
    std_shared_ptr_dtor_84e80(&sent.link);
    destructor_61500(&callback);
}

}  // namespace

extern "C" void sub_141483810(HandshakeOperation* self) {
    Describe(&self->input[0], BytesBegin(&self->received), BytesBegin(&self->received) + self->received.size, kBufferToken);
    self->input[1].size = 0;
    self->input[1].type = kBufferEmpty;
    self->input[1].data = nullptr;
    FixedVector_resize_6e500(&self->token, kTokenRoom);
    Describe(&self->output[0], BytesBegin(&self->token), BytesBegin(&self->token) + self->token.size, kBufferToken);
    ResizeAlert(&self->alert, kAlertRoom);
    Describe(&self->output[1], self->alert.data, self->alert.data + self->alert.size, kBufferAlert);
    self->output[2].size = 0;
    self->output[2].type = kBufferEmpty;
    self->output[2].data = nullptr;

    unsigned long attributes;
    InitializeSecurityContextFunction initialize = self->sspi->InitializeSecurityContext;
    if (initialize) {
        self->status = initialize(self->credentials, self->context, nullptr, kContextRequest, 0, 0, &self->inputList, 0, nullptr,
                                  &self->outputList, &attributes, nullptr);
    } else {
        self->status = kInternalError;
    }
    const long status = self->status;
    if (status == kIncompleteMessage) {
        sub_141487350(self);
        return;
    }
    if (status != kOk && status != kContinueNeeded && !(attributes & kReturnedExtendedError)) {
        self->vtbl->SetError((bnet::Operation*)self, bnet_ErrorFromSecurityStatus(status));
        return;
    }

    char* first = BytesBegin(&self->received);
    char* used;
    SecurityBuffer* extra = FindBuffer(self->input, self->input + 2, kBufferExtra);
    if (extra) {
        const size_t consumed = self->received.size - extra->size;
        bnet::LogHttp(0, "SecureSocket - Consumed %zu / %zu bytes", consumed, self->received.size);
        used = BytesBegin(&self->received) + consumed;
    } else {
        used = BytesBegin(&self->received) + self->received.size;
    }
    Erase(&self->received, first, used);

    SecurityBuffer* token = FindBuffer(self->output, self->output + 3, kBufferToken);
    if (!token || token->data != BytesBegin(&self->token)) {
        self->vtbl->SetError((bnet::Operation*)self, kUnknownError);
        return;
    }
    FixedVector_resize_6e500(&self->token, token->size);
    SendToken(self);
}
