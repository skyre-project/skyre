// name: bnet::SecureSocket::SendNext  // src: GUESS (confidence: medium) (its messages "Encrypt Message", "SecureSocket - Sending %zu bytes"; encrypts and sends the next piece of the data)
// sub_141486f70: sends the next piece of the data over the TLS connection: at most the largest message the stream allows.
// Nothing left: the operation is over. Otherwise the piece is copied between room for the header and the trailer,
// encrypted in place (EncryptMessage through the SSPI function table) and the whole record sent over the socket; the
// answer comes back to the lambda's owner (sub_141486bb0 destroys the lambda). A closed socket or a failed encryption
// ends the operation with an error (sub_141486990).
#include "bnet_b_http.h"
#include "bnet_b_message_callback.h"
#include "bnet_b_operation.h"
#include "bs_bnet_operation.h"
#include "global_names.h"

extern "C" char vtbl_141b1ca78[];  // vtable of the callback
extern "C" char DAT_141b21220[];  // vtable of its lambda

namespace {

// The Windows SSPI types; src: SHAPE (the Windows SDK's SecBuffer, SecBufferDesc, SecPkgContext_StreamSizes)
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
struct StreamSizes {
    unsigned long header;  // cbHeader
    unsigned long trailer;  // cbTrailer
    unsigned long maximumMessage;  // cbMaximumMessage
};
using EncryptMessageFunction = long (*)(void* context, unsigned long quality, SecurityBufferList* message, unsigned long sequence);
struct SecurityFunctionTable {  // SecurityFunctionTableW
    unsigned char _pad_00[0xC8];
    EncryptMessageFunction EncryptMessage;  // C8
};
static_assert(offsetof(SecurityFunctionTable, EncryptMessage) == 0xC8, "SecurityFunctionTableW layout");

const unsigned long kBufferEmpty = 0;  // SECBUFFER_EMPTY
const unsigned long kBufferData = 1;  // SECBUFFER_DATA
const unsigned long kBufferStreamTrailer = 6;  // SECBUFFER_STREAM_TRAILER
const unsigned long kBufferStreamHeader = 7;  // SECBUFFER_STREAM_HEADER
const long kInternalError = (long)0x80090304;  // SEC_E_INTERNAL_ERROR
const long long kSocketClosed = 0x2000000000013;

using Bytes = bnet::SmallVector<char, 0x1000>;

struct SendOperation {  // src: SHAPE
    const bnet::OperationVtbl* vtbl;    // 0000
    volatile long long error;           // 0008
    volatile char isStarted;            // 0010
    volatile char isFinished;           // 0011
    unsigned char _pad_0012[0x2E];
    void* socket;                       // 0040
    SecurityFunctionTable* sspi;        // 0048
    void* context;                      // 0050
    const StreamSizes* sizes;           // 0058
    const char* data;                   // 0060  what is still to send
    size_t remaining;                   // 0068
    Bytes record;                       // 0070  the encrypted piece
    unsigned char _pad_1090[0x18];
    bnet::AsyncOperationProxy sending;  // 10A8
};
static_assert(offsetof(SendOperation, socket) == 0x40 && offsetof(SendOperation, record) == 0x70, "SendOperation layout");
static_assert(offsetof(SendOperation, sending) == 0x10A8, "SendOperation layout");

struct SendFunctor {  // the lambda of the callback: it keeps the operation
    const void* vtbl;
    SendOperation* operation;
};

struct ByteSpan {  // src: SHAPE
    char* data;
    size_t size;
};

}  // namespace

extern "C" bool bnet_SocketHolder_IsClosed(void* socket);  // 14147b3c0: the socket is closed
extern "C" void bnet_SecureSocket_ReportError_Send(SendOperation* self, long long error, const char* message);  // 141486990: ends the operation with an error
extern "C" void FixedVector_resize_6e500(Bytes* self, size_t size);  // 14146e500: FixedVector::resize
extern "C" int crt_memcpy_s_87880(void* to, size_t room, const void* from, size_t size);  // 141487880: memcpy_s
extern "C" long long bnet_ErrorFromSecurityStatus(long status);  // 1413e3000: the library's number for a security status
extern "C" void DestroyObject_86bb0(void* functor);  // 141486bb0: destroys the lambda in its buffer
extern "C" bnet::AsyncOperationProxy* bnet_SocketOperation_StartSend_7c000(void* socket, bnet::AsyncOperationProxy* result, ByteSpan* data, unsigned long long* unk,
                                                                        bnet::MessageCallback* callback);  // sends; data and unk are passed by value
extern "C" bnet::AsyncOperationProxy* bnet_MoveListNode_Locked(bnet::AsyncOperationProxy* self, bnet::AsyncOperationProxy* other);  // 14129a080: move assignment
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* self);  // 141284e80: destructor

namespace {

__forceinline char* BytesBegin(Bytes* bytes) {
    return bytes->IsInline() ? bytes->inlineItems : bytes->first;
}

__forceinline void Describe(SecurityBuffer* buffer, char* data, unsigned long size, unsigned long type) {
    buffer->size = size;
    buffer->type = type;
    buffer->data = data;
}

__forceinline void Send(SendOperation* self, unsigned long size) {
    bnet::MessageCallback callback;
    SendFunctor* functor = (SendFunctor*)callback.callableBuffer;
    functor->operation = self;
    functor->vtbl = bnet_std_Functional_SecureSocket_OnPieceSent_vftable;
    callback.callable.object = functor;
    callback.callable.deleter = DestroyObject_86bb0;
    callback.params.operationId = ~0ull;
    callback.params.error = 0;
    bnet::SetEmpty(&callback.params.message);
    callback.params.userData = nullptr;
    callback.hasAnswer = false;
    callback.vtbl = vtbl_141b1ca78;
    alignas(16) ByteSpan data = {BytesBegin(&self->record), size};  // 16-aligned, as retail passes it
    alignas(16) unsigned long long unk = 0;
    bnet::AsyncOperationProxy sent;
    bnet_MoveListNode_Locked(&self->sending, bnet_SocketOperation_StartSend_7c000(self->socket, &sent, &data, &unk, &callback));
    std_shared_ptr_dtor_84e80(&sent.link);
    ((bnet::Vector<char>*)&callback.params.message)->FreeBlock();
    if (callback.callable.deleter)
        callback.callable.deleter(callback.callable.object);
}

}  // namespace

extern "C" void sub_141486f70(SendOperation* self) {
    size_t piece = self->sizes->maximumMessage;
    if (piece >= self->remaining)
        piece = self->remaining;
    if (piece == 0) {
        if (!_InterlockedExchange8(&self->isFinished, 1))
            self->vtbl->OnFinished((bnet::Operation*)self);
        return;
    }
    if (bnet_SocketHolder_IsClosed(self->socket)) {
        bnet_SecureSocket_ReportError_Send(self, kSocketClosed, "Socket terminated during send ");
        return;
    }
    FixedVector_resize_6e500(&self->record, self->sizes->header + piece + self->sizes->trailer);
    crt_memcpy_s_87880(BytesBegin(&self->record) + self->sizes->header, piece, self->data, piece);

    char* first = BytesBegin(&self->record);
    char* record = first == first + self->record.size ? nullptr : first;
    SecurityBuffer buffers[4];
    Describe(&buffers[0], record, self->sizes->header, kBufferStreamHeader);
    Describe(&buffers[1], record + self->sizes->header, piece, kBufferData);
    Describe(&buffers[2], record + self->sizes->header + piece, self->sizes->trailer, kBufferStreamTrailer);
    Describe(&buffers[3], nullptr, 0, kBufferEmpty);
    SecurityBufferList message = {0, 4, buffers};

    EncryptMessageFunction encrypt = self->sspi->EncryptMessage;
    const long status = encrypt ? encrypt(self->context, 0, &message, 0) : kInternalError;
    if (status < 0) {
        bnet_SecureSocket_ReportError_Send(self, bnet_ErrorFromSecurityStatus(status), "Encrypt Message");
        return;
    }
    const unsigned long size = buffers[1].size + buffers[0].size + buffers[2].size;
    bnet::LogHttp(0, "SecureSocket - Sending %zu bytes", (size_t)size);
    Send(self, size);
    self->data += piece;
    self->remaining -= piece;
}
