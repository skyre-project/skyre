// name: WebSocketJob::OnHandshakeReceived  // src: EXE (its messages "InitJob was aborted in OnHandshakeReceived(): !HandshakeCompleted" and "WebSocketJob OperationId")
// sub_14146a1e0: a piece of the server's answer to the WebSocket handshake has arrived. Until the whole HTTP head is in
// the buffer it reads on; then it wants status 101 and the right Sec-WebSocket-Accept header, drops the head from the
// buffer and reports the connection as open. Any failure ends the job with an error and a message.
#include <intrin.h>
#include "bnet_b_fixed_string.h"
#include "global_names.h"  // global names

extern "C" int DAT_1420d5020;  // the number of the HTTP log channel

namespace {

using Message = bnet::FixedString<512>;
using Bytes = bnet::SmallVector<char, 0x1000>;

struct Span {  // a piece of text that is not owned; src: SHAPE
    const char* data;                   // 00
    size_t size;                        // 08
};
static_assert(sizeof(Span) == 0x10, "Span layout");

struct ReadResult {  // what the socket reports for one read; src: SHAPE
    unsigned long long operationId;  // 00
    unsigned char _pad_08[0x8];
    long long bytes;                    // 10
    unsigned long long error;           // 18  0: no error
    Message message;                    // 20
};
static_assert(offsetof(ReadResult, error) == 0x18 && offsetof(ReadResult, message) == 0x20, "ReadResult layout");

struct ReceiveBuffer {  // src: SHAPE
    unsigned char _pad_000[0x1D8];
    Bytes data;                         // 1D8
    size_t unk11F8;                     // 11F8
};
static_assert(offsetof(ReceiveBuffer, data) == 0x1D8 && offsetof(ReceiveBuffer, unk11F8) == 0x11F8, "ReceiveBuffer layout");

struct Header {  // a line of the HTTP head; src: SHAPE
    const char* name;                   // 00
    size_t nameLength;                  // 08
    const char* value;                  // 10
    size_t valueLength;                 // 18
};
static_assert(sizeof(Header) == 0x20, "Header layout");

struct Response {  // the parsed HTTP head; src: SHAPE (only the fields this function reads)
    unsigned char _pad_00[0x48];
    int status;  // 48
    unsigned char _pad_4C[0x4C];
    bnet::SmallVector<Header, 8> headers;  // 98  (inline count: src: GUESS (confidence: low))
};
static_assert(offsetof(Response, status) == 0x48 && offsetof(Response, headers) == 0x98, "Response layout");

struct Socket {  // src: SHAPE
    struct Vtbl {
        void* slots00[5];
        bool (*IsTerminated)(Socket* self);  // 28  src: GUESS (confidence: medium) (true: the job fails with "Socket was terminated")
    };
    const Vtbl* vtbl;
};

struct Task {  // a call for the executor to run; src: SHAPE
    void* object;                       // 00
    void* (*invoke)(void* self);        // 08
    unsigned char _pad_10[0x40];
    void* unk50;                        // 50
    void* unk58;                        // 58
};
static_assert(sizeof(Task) == 0x60, "Task layout");

struct Executor {  // src: SHAPE
    struct Vtbl {
        void (*Post)(Executor* self, Task* task);  // 00  src: GUESS (confidence: medium)
    };
    const Vtbl* vtbl;
};

struct OperationInfo {  // src: SHAPE
    struct Vtbl {
        void* slots00[2];
        unsigned long long (*GetOperationId)(OperationInfo* self);  // 10  src: GUESS (confidence: medium) (printed as the OperationId)
    };
    const Vtbl* vtbl;
};

struct JobStatus {  // src: SHAPE
    unsigned char _pad_00[0x78];
    unsigned long long operationId;  // 78
};

struct WebSocketJob {
    struct Vtbl {
        void* slots00[4];
        void (*OnOpened)(WebSocketJob* self);  // 20  src: GUESS (confidence: low)
    };
    const Vtbl* vtbl;  // 000
    unsigned char _pad_008[0x9];
    volatile char finished;  // 011  src: GUESS (confidence: medium) (set once; the handshake was aborted if it is set early)
    unsigned char _pad_012[0x6];
    Executor executor;  // 018
    unsigned char _pad_020[0x100];
    OperationInfo operation;  // 120
    unsigned char _pad_128[0x20];
    bool done;  // 148  src: GUESS (confidence: low) (Operation::Fail sets it too)
    unsigned char _pad_149[0x7];
    ReceiveBuffer* buffer;              // 150
    Socket* socket;                     // 158
    unsigned char _pad_160[0x8];
    JobStatus* status;  // 168
    unsigned char _pad_170[0x258];
    bnet::FixedString<0x40> key;  // 3C8  the Sec-WebSocket-Key that was sent (room: src: GUESS (confidence: low))
    unsigned char _pad_428[0xBC0];
    long long received;                 // FE8  bytes in the buffer
    float progress;                     // FF0
};
static_assert(offsetof(WebSocketJob, executor) == 0x18 && offsetof(WebSocketJob, operation) == 0x120, "WebSocketJob layout");
static_assert(offsetof(WebSocketJob, done) == 0x148 && offsetof(WebSocketJob, buffer) == 0x150, "WebSocketJob layout");
static_assert(offsetof(WebSocketJob, status) == 0x168 && offsetof(WebSocketJob, key) == 0x3C8, "WebSocketJob layout");
static_assert(offsetof(WebSocketJob, received) == 0xFE8 && offsetof(WebSocketJob, progress) == 0xFF0, "WebSocketJob layout");

using AcceptKey = bnet::FixedString<0x200>;  // room: src: GUESS (confidence: low)

}  // namespace

extern "C" void bnet_WebSocketJob_Fail(WebSocketJob* self, unsigned long long error, const Message* message);  // 14146a160: Operation::Fail
extern "C" Message* FixedString_ctor_90280(Message* self, const char* text);  // 141390280: FixedString::FixedString
extern "C" void std_vector_dtor_1d820(Message* self);  // 14141d820: FixedString::~FixedString
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_512_Append(Message* self, const char* text, size_t length);  // 1413049c0: FixedString::Append
extern "C" void* FixedString_FixedString_Format_8d960(bnet::FixedString<0x80>* self, const char* format, ...);  // 14128d960: FixedString::Format
extern "C" void FixedVector_resize_6e500(Bytes* self, size_t size);  // 14146e500: FixedVector::resize
extern "C" const char* bnet_FindHttpMessageEnd(Span text);  // 141467870: src: GUESS (confidence: medium) (the end of the HTTP head, or null while it is not all there)
extern "C" Span* sub_141467a70(ReceiveBuffer* buffer, Span* room, size_t size);  // src: GUESS (confidence: low) (room for the next read)
extern "C" void* sub_14145eda0(Socket** socket, Span* room, unsigned long long* flags, WebSocketJob** job, WebSocketJob** job2);  // src: GUESS (confidence: low) (sets up the next read)
extern "C" void* bnet_DeleteObject_5d0c0(void* read);  // 14145d0c0: src: GUESS (confidence: low) (runs that read)
extern "C" Response* HttpResponse_ParseHead(Response* self, const Span* text);  // 14147c580: src: GUESS (confidence: medium) (parses an HTTP head)
extern "C" void bnet_HandshakeBuffers_dtor(Response* self);  // 141461fe0: ~Response
extern "C" int crt_strnicmp(const char* a, const char* b, size_t length);  // 14128eb30: strnicmp
extern "C" int bnet_MemCompare(const char* a, const char* b, size_t length);  // 14128ec60: memcmp
extern "C" AcceptKey* bnet_WebSocket_MakeAcceptKey(AcceptKey* result, const char* key);  // 141465410: src: GUESS (confidence: high) (base64(SHA-1(key + the RFC 6455 GUID)))
extern "C" void std_vector_dtor_07df0(bnet::Vector<char>* self);  // 141407df0: std::vector::~vector
extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170: log, HTTP channel
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0: report, the same channel
extern "C" void* crt_memmove(void* to, const void* from, size_t size);  // 1415a97f2: memmove

namespace {

const int kSwitchingProtocols = 101;
const int kLogLevel = 0;
const size_t kReadSize = 0x1000;
const unsigned long long kHandshakeFailed = 0x2000000000012;  // src: GUESS (confidence: low)
const unsigned long long kNoAnswer = 0x2000000000006;  // status 0; src: GUESS (confidence: low)
const unsigned long long kGeneralError = 0x1000000000000;
const unsigned long long kClientError = 0x2000000010000;  // 4xx: + the status - 400
const unsigned long long kServerError = 0x2000000020000;  // 5xx: + the status - 500
const char kReceivedFormat[] = "WebSocket - Handshake: Received %.*s (WebSocketJob OperationId : %llu)";

// The library's error for an HTTP status other than 101.
__forceinline unsigned long long ErrorOfStatus(int status) {
    switch (status) {
    case 0: return kNoAnswer;
    case 400: return kClientError;
    case 401: return kClientError + 1;
    case 403: return kClientError + 3;
    case 404: return kClientError + 4;
    case 405: return kClientError + 5;
    case 406: return kClientError + 6;
    case 407: return kClientError + 7;
    case 408: return kClientError + 8;
    case 409: return kClientError + 9;
    case 413: return kClientError + 13;
    case 429: return kClientError + 29;
    case 431: return kClientError + 31;
    case 500: return kServerError;
    case 501: return kServerError + 1;
    case 502: return kServerError + 2;
    case 503: return kServerError + 3;
    case 504: return kServerError + 4;
    case 599: return kServerError + 99;
    }
    switch (status / 100) {
    case 4: return kClientError + 0xFFFF;
    case 5: return kServerError + 0xFFFF;
    }
    return kGeneralError;
}

__forceinline const char* DataOf(const Bytes& bytes) {
    return bytes.IsInline() ? bytes.inlineItems : bytes.first;
}

__forceinline void MakeMessage(Message* message, const char* text) {
    bnet::SetEmpty(message);
    FixedString_512_Append(message, text, bnet_StringLength(text));
}

__forceinline void Fail(WebSocketJob* self, const ReadResult* result, unsigned long long error, const Message* message) {
    self->status->operationId = result->operationId;
    bnet_WebSocketJob_Fail(self, error, message);
}

// Ends the job with one of the fixed messages above.
__forceinline void FailWith(WebSocketJob* self, const ReadResult* result, const char* text) {
    Message message;
    MakeMessage(&message, text);
    Fail(self, result, kHandshakeFailed, &message);
    bnet::FreeText(&message);
}

// Retail reads the buffer again for each sink.
__forceinline void LogReceived(WebSocketJob* self) {
    if (bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, kLogLevel))
        return;
    if (bnet::IsLogged(g_bnet_WebSocketJob_CheckReceiveFrame_index, kLogLevel)) {
        const char* data = DataOf(self->buffer->data);
        const int size = (int)self->buffer->data.size;
        bnet_Log_BDK_Network_f8170(kLogLevel, kReceivedFormat, size, data, self->operation.vtbl->GetOperationId(&self->operation));
    }
    if (bnet_Logger_GoesToReport(kLogLevel, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
        const char* data = DataOf(self->buffer->data);
        const int size = (int)self->buffer->data.size;
        bnet_ReportLog_bdk_network_f81e0(kLogLevel, kReceivedFormat, size, data, self->operation.vtbl->GetOperationId(&self->operation));
    }
}

// Asks the socket for the next piece and has the executor run the read.
__forceinline void ReadOn(WebSocketJob* self) {
    alignas(16) WebSocketJob* job = self;  // retail keeps it 16-aligned
    WebSocketJob* job2 = self;
    alignas(16) unsigned long long flags = 0;  // retail keeps it 16-aligned
    Span room;
    Task task;
    task.object = sub_14145eda0(&self->socket, sub_141467a70(self->buffer, &room, kReadSize), &flags, &job2, &job);
    task.invoke = bnet_DeleteObject_5d0c0;
    task.unk50 = nullptr;
    task.unk58 = nullptr;
    self->executor.vtbl->Post(&self->executor, &task);
}

// SmallVector<char>::erase(begin(), position), with retail's conversions between iterators and pointers.
__forceinline void EraseFront(Bytes* bytes, char* position) {
    char* const first = bytes->first;
    char* const items = bytes->inlineItems;
    if (bytes->IsInline()) {
        if (position == items + bytes->size) {
            bytes->size = 0;
            return;
        }
        if (position == items)
            return;
        const size_t count = position - items;
        crt_memmove(items, position, items + bytes->size - position);
        bytes->size -= count;
        return;
    }
    const ptrdiff_t shift = first - (bytes->size ? first : items);
    char* const to = first + shift;
    char* const from = position + shift;
    if (to == from) {
        bytes->size = bytes->last - bytes->first;
        return;
    }
    const size_t count = bytes->last - from;
    crt_memmove(to, from, count);
    bytes->last = to + count;
    bytes->size = bytes->last - bytes->first;
}

// The head is complete: drop it from the buffer and keep what came after it.
__forceinline void DropHead(WebSocketJob* self) {
    Bytes* bytes = &self->buffer->data;
    const Span text = {DataOf(*bytes), bytes->size};
    char* const begin = bytes->IsInline() ? bytes->inlineItems : bytes->first;
    const char* const data = text.size ? text.data : bytes->inlineItems;
    char* const headEnd = begin + (bnet_FindHttpMessageEnd(text) - data);

    bytes = &self->buffer->data;
    const long long headSize = headEnd - DataOf(*bytes);
    if (headSize >= self->received) {
        if (bytes->first != bytes->last)
            bytes->last = bytes->first;
        bytes->size = 0;
        return;
    }
    EraseFront(bytes, headEnd);
    FixedVector_resize_6e500(&self->buffer->data, self->received - headSize);
    self->buffer->unk11F8 = self->buffer->data.size;
}

// Equal texts of equal length; the second length check is retail's (std::string_view::compare after the size test).
__forceinline bool IsExpectedAccept(const Header* header, const AcceptKey* expected) {
    const size_t length = expected->length;
    const char* text = expected->Get();
    if (header->valueLength != length)
        return false;
    if (bnet_MemCompare(header->value, text, header->valueLength) != 0)
        return false;
    return header->valueLength == length;
}

// Status 101: the server must answer the key with the right Sec-WebSocket-Accept.
__forceinline void CheckAccept(WebSocketJob* self, const ReadResult* result, const Response* response) {
    const Header* headers = response->headers.IsInline() ? response->headers.inlineItems : response->headers.first;
    const Header* const end = headers + response->headers.size;
    const Header* header = headers;
    for (; header != end; ++header) {
        size_t length = bnet_StringLength("Sec-WebSocket-Accept");
        if (header->nameLength < length)
            length = header->nameLength;
        if (crt_strnicmp(header->name, "Sec-WebSocket-Accept", length) == 0)
            break;
    }
    if (header == end) {
        Message message;
        FixedString_ctor_90280(&message, "Missing Accept");
        Fail(self, result, kHandshakeFailed, &message);
        std_vector_dtor_1d820(&message);
        return;
    }
    AcceptKey expected;
    bnet_WebSocket_MakeAcceptKey(&expected, self->key.Get());
    if (IsExpectedAccept(header, &expected)) {
        DropHead(self);
        self->progress = 1.0f;
        self->done = true;
        if (!_InterlockedExchange8(&self->finished, 1))
            self->vtbl->OnOpened(self);
    } else {
        Message message;
        FixedString_ctor_90280(&message, "Invalid Accept");
        Fail(self, result, kHandshakeFailed, &message);
        std_vector_dtor_1d820(&message);
    }
    std_vector_dtor_07df0((bnet::Vector<char>*)&expected);
}

// Any other status: the job fails with the status in the message.
__forceinline void FailStatus(WebSocketJob* self, const ReadResult* result, int status) {
    bnet::FixedString<0x80> text;
    bnet::SetEmpty(&text);
    FixedString_FixedString_Format_8d960(&text, "Expected the Http Status 101, but received %d during handshake initialization", status);
    Message message;
    FixedString_ctor_90280(&message, text.Get());
    Fail(self, result, ErrorOfStatus(status), &message);
    bnet::FreeText(&message);
    bnet::FreeText(&text);
}

}  // namespace

extern "C" void sub_14146a1e0(WebSocketJob* self /* src: GUESS (high) */, const ReadResult* result /* src: GUESS (high) */) {
    if (result->error) {
        Message message;
        FixedString_ctor_90280(&message, result->message.Get());
        Fail(self, result, result->error, &message);
        bnet::FreeText(&message);
        return;
    }
    if (self->socket->vtbl->IsTerminated(self->socket)) {
        FailWith(self, result, "Socket was terminated during handshake");
        return;
    }
    self->received += result->bytes;
    FixedVector_resize_6e500(&self->buffer->data, self->received);
    const Span text = {DataOf(self->buffer->data), self->buffer->data.size};
    if (!bnet_FindHttpMessageEnd(text)) {
        if (self->finished)
            FailWith(self, result, "InitJob was aborted in OnHandshakeReceived(): !HandshakeCompleted");
        else
            ReadOn(self);
        return;
    }

    LogReceived(self);
    const Span head = {DataOf(self->buffer->data), (size_t)self->received};
    Response response;
    HttpResponse_ParseHead(&response, &head);
    const int status = response.status;
    if (status != kSwitchingProtocols)
        FailStatus(self, result, status);
    else
        CheckAccept(self, result, &response);
    bnet_HandshakeBuffers_dtor(&response);
}
