// name: bnet::SecureSocket::ReceiveOperation::OnDecrypted  // src: GUESS (confidence: medium) (its message "Decode Extra Buffer Size Mismatch"; takes the answer of one DecryptMessage step of a TLS read)
// sub_141486230: takes the answer of one decryption step of a read over the TLS connection. "Renegotiate" first starts a
// new handshake (sub_14147f580); "closed" closes the socket and ends; any other error ends the operation with it.
// The plain text is copied into the caller's buffer, the record's header, text and trailer are dropped from the read
// buffer. The operation is complete when the caller's buffer is full or its test says it has enough (without a test:
// anything was read); otherwise it decrypts the next record (sub_141480ca0) as a child operation.
#include "bnet_b_message_callback.h"
#include "bnet_b_operation.h"
#include "global_names.h"  // global names

extern "C" char DAT_141b20c80[];  // vtable of the decryption callback
extern "C" char DAT_141b21360[];  // vtable of its lambda

namespace {

// The Windows SSPI types; src: SHAPE (the Windows SDK's SecBuffer, SecBufferDesc)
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

const unsigned long kBufferData = 1;  // SECBUFFER_DATA
const unsigned long kBufferExtra = 5;  // SECBUFFER_EXTRA
const unsigned long kBufferStreamTrailer = 6;  // SECBUFFER_STREAM_TRAILER
const unsigned long kBufferStreamHeader = 7;  // SECBUFFER_STREAM_HEADER
const long long kClosed = (long long)0x8000BAD0F00D0001;  // the library's "context expired"
const long long kRenegotiate = (long long)0x8000BAD0F00D0002;  // the library's "renegotiate"
const long long kExtraMismatch = 0x2000000000012;
const size_t kReadRoom = 0x1000;

// The answer of a decryption step: the four buffers DecryptMessage worked on. src: SHAPE
struct DecryptAnswer {
    SecurityBuffer buffers[4];          // 00
    SecurityBufferList list;            // 40

    __forceinline void Describe() {  // the list of the four buffers; the buffers themselves are filled in later
        list.version = 0;
        list.count = 4;
        list.buffers = buffers;
    }
};
static_assert(sizeof(DecryptAnswer) == 0x50, "DecryptAnswer layout");

struct DecryptResult {  // the parameters of the callback; src: SHAPE
    unsigned long long operationId;     // 000
    DecryptAnswer answer;               // 008
    long long error;                    // 058
    bnet::FixedString<512> message;     // 060
    void* userData;                     // 280
};
static_assert(offsetof(DecryptResult, error) == 0x58 && offsetof(DecryptResult, userData) == 0x280, "DecryptResult layout");

struct DecryptStepCallback {
    const void* vtbl;                   // 000
    bnet::OwnedPointer callable;        // 008
    char callableBuffer[0x60];          // 018
    DecryptResult params;               // 078
    bool hasAnswer;
};
static_assert(offsetof(DecryptStepCallback, params) == 0x78 && sizeof(DecryptStepCallback) == 0x308, "DecryptStepCallback layout");

struct ReadBuffer {  // see sub_141482fb0
    bnet::SmallVector<char, 0x1000> bytes;  // 0000
    size_t readyCount;                      // 1020  bytes at the front that can be read
    size_t pendingCount;                    // 1028  bytes after them
};
static_assert(offsetof(ReadBuffer, readyCount) == 0x1020, "ReadBuffer layout");

// The operation's base classes with a vtable of their own. src: SHAPE
struct ChildList {
    struct Vtbl {
        void (*Add)(ChildList* self, bnet::OwnedPointer* child);  // 00  takes the operation over
    };
    const Vtbl* vtbl;
};
struct ClosedHandler {
    struct Vtbl {
        void (*OnClosed)(ClosedHandler* self);  // 00
    };
    const Vtbl* vtbl;
};
struct EnoughTest {  // the callable of a bnet functional: bool(size_t& received)
    struct Vtbl {
        void* Destroy;                                     // 00
        bool (*Call)(EnoughTest* self, size_t* received);  // 08
    };
    const Vtbl* vtbl;
};

struct ReceiveOperation {  // src: SHAPE
    const bnet::OperationVtbl* vtbl;    // 000
    volatile long long error;           // 008
    volatile char isStarted;            // 010
    volatile char isFinished;           // 011
    unsigned char _pad_012[0x6];
    ChildList children;  // 018
    unsigned char _pad_020[0x100];
    ClosedHandler closed;  // 120
    unsigned char _pad_128[0x20];
    void* socket;                       // 148
    void* sspi;                         // 150  the SSPI function table
    void* credentials;                  // 158
    void* context;                      // 160
    ReadBuffer* readBuffer;             // 168
    char* out;                          // 170  the caller's buffer
    size_t outSize;                     // 178
    size_t outCount;                    // 180  bytes in it so far
    unsigned char _pad_188[0x18];
    EnoughTest* isEnough;  // 1A0  the functional's callable, or none
};
static_assert(offsetof(ReceiveOperation, children) == 0x18 && offsetof(ReceiveOperation, closed) == 0x120, "ReceiveOperation layout");
static_assert(offsetof(ReceiveOperation, socket) == 0x148 && offsetof(ReceiveOperation, isEnough) == 0x1A0, "ReceiveOperation layout");

struct DecryptFunctor {  // the lambda of the callback: it keeps the operation
    const void* vtbl;
    ReceiveOperation* operation;
};

}  // namespace

extern "C" void bnet_SecureSocket_ReportError_Receive(ReceiveOperation* self, long long error, const char* message);  // 141486810: ends the operation with an error
extern "C" char bnet_SocketHolder_Close(void* socket);  // 14147bfd0: closes the socket
extern "C" void* sub_14147f580(void* socket, void* sspi, void* credentials, void* context, unsigned long long* unk,
                               ReceiveOperation** owner);  // makes a handshake operation; unk is passed by value
extern "C" void bnet_DeleteObject_8be50(void* operation);  // 14138be50: deletes an operation
extern "C" void* crt_memmove(void* to, const void* from, size_t size);  // 1415a97f2: memmove
extern "C" void ReadBuffer_ConsumePending(ReadBuffer* self, size_t count);  // 141483020: drops bytes from the front of the pending part
extern "C" void ReadBuffer_Consume(ReadBuffer* self, size_t count);  // 141482fb0: drops bytes from the front of the ready part
extern "C" void FixedVector_resize_6e500(bnet::SmallVector<char, 0x1000>* self, size_t size);  // 14146e500: FixedVector::resize
extern "C" void sub_1414861d0(ReceiveOperation* self);  // completes the operation
extern "C" void DestroyObject_86c50(void* functor);  // 141486c50: destroys the lambda in its buffer
extern "C" void* sub_141480ca0(void* memory, void* socket, void* sspi, void* context, ReadBuffer* readBuffer, unsigned long long* unk,
                               DecryptStepCallback* callback);  // the decryption operation's constructor; unk and callback are passed by value

namespace {

__forceinline SecurityBuffer* FindBuffer(SecurityBuffer* first, SecurityBuffer* last, unsigned long type) {
    SecurityBuffer* buffer = first;
    while (buffer != last && buffer->type != type)
        ++buffer;
    return buffer != last ? buffer : nullptr;
}

__forceinline void AddChild(ReceiveOperation* self, void* operation) {
    alignas(16) bnet::OwnedPointer child = {operation, bnet_DeleteObject_8be50};  // 16-aligned, as retail passes it
    self->children.vtbl->Add(&self->children, &child);
}

// Decrypts the next record, as a child operation.
__forceinline void DecryptNext(ReceiveOperation* self) {
    unsigned long long unk = 0;
    ReadBuffer* readBuffer = self->readBuffer;
    void* context = self->context;
    void* sspi = self->sspi;
    void* socket = self->socket;
    void* memory = g_bnet_ModDetails_dtor_pItem(0xa0);
    DecryptStepCallback callback;
    DecryptFunctor* functor = (DecryptFunctor*)callback.callableBuffer;
    functor->operation = self;
    functor->vtbl = DAT_141b21360;
    callback.callable.object = functor;
    callback.callable.deleter = DestroyObject_86c50;
    callback.params.operationId = ~0ull;
    callback.params.answer.Describe();
    callback.params.error = 0;
    bnet::SetEmpty(&callback.params.message);
    callback.params.userData = nullptr;
    callback.hasAnswer = false;
    callback.vtbl = bnet_Callback_DecryptResult_vftable;
    void* operation = sub_141480ca0(memory, socket, sspi, context, readBuffer, &unk, &callback);
    ((bnet::Vector<char>*)&callback.params.message)->FreeBlock();
    if (callback.callable.deleter)
        callback.callable.deleter(callback.callable.object);
    AddChild(self, operation);
}

}  // namespace

extern "C" void sub_141486230(ReceiveOperation* self, DecryptResult* result) {
    const long long error = result->error;
    if (error != 0 && error != kRenegotiate) {
        if (error == kClosed) {
            bnet_SocketHolder_Close(self->socket);
            self->closed.vtbl->OnClosed(&self->closed);
        } else {
            bnet_SecureSocket_ReportError_Receive(self, error, result->message.Get());
        }
        return;
    }
    if (error == kRenegotiate) {
        alignas(16) ReceiveOperation* owner = self;  // 16-aligned, as retail passes it
        unsigned long long unk = 0;
        AddChild(self, sub_14147f580(self->socket, self->sspi, self->credentials, self->context, &unk, &owner));
    }

    SecurityBuffer* first = result->answer.buffers;
    SecurityBuffer* last = first + 4;
    SecurityBuffer* data = FindBuffer(first, last, kBufferData);
    size_t copied = 0;
    if (data) {
        copied = self->outSize - self->outCount;
        if (copied >= data->size)
            copied = data->size;
        char* to = self->out + self->outCount;
        if (copied)
            crt_memmove(to, data->data, copied);
        self->outCount += copied;
    }
    if (SecurityBuffer* header = FindBuffer(first, last, kBufferStreamHeader))
        ReadBuffer_ConsumePending(self->readBuffer, header->size);
    if (data) {
        self->readBuffer->pendingCount -= data->size;
        self->readBuffer->readyCount += data->size;
    }
    ReadBuffer_Consume(self->readBuffer, copied);
    SecurityBuffer* extra = FindBuffer(first, last, kBufferExtra);
    const unsigned long extraSize = extra ? extra->size : 0;
    if (SecurityBuffer* trailer = FindBuffer(first, last, kBufferStreamTrailer)) {
        if (extraSize > trailer->size)
            bnet_SecureSocket_ReportError_Receive(self, kExtraMismatch, "Decode Extra Buffer Size Mismatch");
        ReadBuffer_ConsumePending(self->readBuffer, trailer->size - extraSize);
    }
    if (self->readBuffer->pendingCount + self->readBuffer->readyCount == 0)
        FixedVector_resize_6e500(&self->readBuffer->bytes, kReadRoom);

    size_t received = copied;
    if (self->outCount == self->outSize) {
        sub_1414861d0(self);
        return;
    }
    const bool enough = self->isEnough ? self->isEnough->vtbl->Call(self->isEnough, &received) : received != 0;
    if (enough) {
        sub_1414861d0(self);
        return;
    }
    if (self->isFinished)
        return;
    DecryptNext(self);
}
