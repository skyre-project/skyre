// name: bnet::HttpConnection::Pump  // src: GUESS (confidence: medium) (one step of a connection: hands on the part of an answer that has arrived)
// Looks after a connection of the network thread: ends it after an error, or gives the part of the answer that has arrived since the last time
// to the request. With the last part the connection is closed.
#include <intrin.h>

#include "bnet_callback.h"
#include "bnet_shared_ptr.h"
#include "bnet_support.h"
#include "global_names.h"  // global names

struct Arena {  // the thread's memory for one step
    char unk00[0x10];                   // 00
    void* start;                        // 10
    char unk18[8];                      // 18
    void* at;                           // 20
    volatile char isBusy;               // 28
};
static_assert(offsetof(Arena, start) == 0x10 && offsetof(Arena, isBusy) == 0x28, "Arena layout");
struct Stream {
    char unk00[0x30];                   // 00
    const char* content;                // 30
    size_t length;                      // 38
    size_t remainingLength;             // 40  or kUnknownLength
};
static_assert(offsetof(Stream, remainingLength) == 0x40, "Stream layout");
struct HttpMessage {
    char unk00000[0x21BC8];             // 00000
    char unk21bc8[0x1E8];               // 21bc8
    char unk21db0[8];                   // 21db0
};
static_assert(offsetof(HttpMessage, unk21db0) == 0x21DB0, "HttpMessage layout");
struct Answer {  // an HttpResponse
    char bytes[0x1E40];
};
struct Socket;
struct SocketVtbl {
    void* slots00[2];                   // 00
    void* (*GetNumber)(Socket* self);   // 10
};
struct Socket {
    const SocketVtbl* vtbl;  // 00
};
struct HttpConnection;
struct HttpConnectionVtbl {
    void* slots00[5];                                       // 00
    void (*Finish)(HttpConnection* self, long long error);  // 28
};
struct ResultQueue;
struct HttpConnection {
    const HttpConnectionVtbl* vtbl;          // 0000
    long long error;                         // 0008
    char unk0010[0x110];                     // 0010
    Socket socket;                           // 0120
    char unk0128[0x39];                      // 0128
    volatile char isDone;                    // 0161
    char unk0162[6];                         // 0162
    HttpMessage* message;                    // 0168
    char unk0170[0x30];                      // 0170
    ResultQueue* results;                    // 01a0
    char unk01a8[0x68];                      // 01a8
    volatile long state;                     // 0210
    char unk0214[0x0C];                      // 0214
    unsigned receivedLength;                 // 0220
    int lastError;                           // 0224
    bnet::SmallVector<char, 0xFA0> headers;  // 0228
    char unk11e8;                            // 11e8
    volatile char isClosing;                 // 11e9
    volatile char hasNewPart;                // 11ea
    volatile char hasNewHeaders;             // 11eb
};
static_assert(offsetof(HttpConnection, socket) == 0x120 && offsetof(HttpConnection, isDone) == 0x161, "HttpConnection layout");
static_assert(offsetof(HttpConnection, results) == 0x1A0 && offsetof(HttpConnection, state) == 0x210, "HttpConnection layout");
static_assert(offsetof(HttpConnection, headers) == 0x228 && offsetof(HttpConnection, isClosing) == 0x11E9, "HttpConnection layout");

enum ConnectionState { kWaiting = 0,
                       kCancelled = 2,
                       kClosed = 3 };
constexpr long long kErrorCancelled = 0x200000000000B;
extern "C" size_t DAT_141ae4400;  // stands for an unknown length
extern "C" Arena* bnet_GetNetwork_B618_7b480();  // 14137b480
extern "C" long long ErrorFromWindows(unsigned windowsError);  // 1413e2b30: ErrorFromWindows
extern "C" void sub_141375460(HttpConnection* self, long long error);  // gives the error to the request
extern "C" msvc::SharedPointer* sub_14137b4a0(HttpConnection* self, msvc::SharedPointer* result, size_t length);  // MakeStream
extern "C" Answer* HttpResponse_ctor(Answer* self, void* number, const char* headers, const char* content, size_t contentLength, Arena* const* arena);  // 1413dfd20
extern "C" void bnet_HttpTransport_ReleaseBuffers(Answer* self);  // 1413435c0: destructor
extern "C" void bnet_HttpResponse_Log(const Answer* self, const void* unk1, const void* unk2);  // 1413e10d0: logs the answer
extern "C" bool sub_1413e2380(const Answer* self);
extern "C" void bnet_LogNetworkError(const Answer* self, HttpMessage* message);  // 1413e1ca0
extern "C" bool bnet_HttpResponse_HasError(const Answer* self);  // 1413e0e90: the answer is an error
extern "C" bnet::OwnedPointer* sub_14137ab00(HttpConnection* self, bnet::OwnedPointer* result, const msvc::SharedPointer* stream, const Answer* answer);
extern "C" bnet::OwnedPointer* bnet_HttpRequest_FinishWithAnswer_7aa60(HttpConnection* self, bnet::OwnedPointer* result, const msvc::SharedPointer* stream);  // 14137aa60
extern "C" void bnet_WinHttpFileTransport_CloseRequestHandle(HttpConnection* self);  // 141375120: closes the connection
extern "C" void bnet_JobQueueSet_Push_dd9e0(ResultQueue** queue, bnet::OwnedPointer* result);  // 1412dd9e0: puts a result into the queue

static __forceinline bool IsLastPart(const Stream* stream) {
    return stream->remainingLength == kInt64_0xFFFFFFFFFFFFFFFF ? stream->length == 0 : stream->remainingLength == 0;
}

// Reads the headers. If they are those of an error, `result` becomes the error's description.
static __forceinline bool ReadHeaders(HttpConnection* self, Arena* arena, const msvc::SharedPointer* shared, bnet::OwnedPointer* result) {
    const Stream* stream = (const Stream*)shared->object;
    const size_t contentLength = stream->length;
    const char* content = stream->content;
    const char* headers = self->headers.IsInline() ? self->headers.inlineItems : self->headers.first;
    Answer answer;
    HttpResponse_ctor(&answer, self->socket.vtbl->GetNumber(&self->socket), headers, content, contentLength, &arena);
    bnet_HttpResponse_Log(&answer, self->message->unk21bc8, self->message->unk21db0);
    if (sub_1413e2380(&answer))
        bnet_LogNetworkError(&answer, self->message);
    const bool isError = bnet_HttpResponse_HasError(&answer);
    if (isError) {
        bnet::TemporaryPointer description;
        result->TakeFrom(*sub_14137ab00(self, &description, shared, &answer));
    }
    bnet_HttpTransport_ReleaseBuffers(&answer);
    return isError;
}

static __forceinline void HandOnPart(HttpConnection* self, Arena* arena) {
    msvc::SharedPointer stream;
    sub_14137b4a0(self, &stream, self->receivedLength);
    self->receivedLength = 0;
    bnet::TemporaryPointer result;
    result.object = nullptr;
    result.deleter = nullptr;
    bool isLast = IsLastPart((const Stream*)stream.object);
    if (_InterlockedExchange8(&self->hasNewHeaders, 0) && ReadHeaders(self, arena, &stream, &result))
        isLast = true;
    if (!result.object) {
        bnet::TemporaryPointer part;
        result.TakeFrom(*bnet_HttpRequest_FinishWithAnswer_7aa60(self, &part, &stream));
    }
    if (isLast) {
        _InterlockedExchange(&self->state, kClosed);
        bnet_WinHttpFileTransport_CloseRequestHandle(self);
    } else {
        _InterlockedExchange(&self->state, kWaiting);
    }
    bnet_JobQueueSet_Push_dd9e0(&self->results, &result);
    if (isLast)
        _InterlockedExchange8(&self->isDone, 1);
    result.Reset();
    result.deleter = nullptr;
    if (stream.count)
        stream.count->Release();
}

static __forceinline void Step(HttpConnection* self, Arena* arena) {
    if (!self->isClosing) {
        if (self->lastError != 0 && !self->error)
            self->vtbl->Finish(self, ErrorFromWindows(self->lastError));
        if (self->error) {
            sub_141375460(self, self->error);
            return;
        }
    }
    if (self->state == kCancelled)
        self->vtbl->Finish(self, kErrorCancelled);
    else if (_InterlockedExchange8(&self->hasNewPart, 0))
        HandOnPart(self, arena);
}

extern "C" void sub_141375a10(HttpConnection* self) {
    Arena* arena = bnet_GetNetwork_B618_7b480();
    if (_InterlockedExchange8(&arena->isBusy, 1))
        return;
    arena->at = arena->start;
    Step(self, arena);
    _InterlockedExchange8(&arena->isBusy, 0);
}
