// name: WinHttpRequest::OnStatus  // src: GUESS (confidence: medium) (sub_1413443e0, the WINHTTP_STATUS_CALLBACK, passes every status to it; the cases are WinHTTP's status codes)
// sub_1413440c0: a library HTTP request reacts to a WinHTTP status: the request was sent (start the body), some body was
// written (then wait for the answer), the headers or more of the answer arrived (read them), a read finished (ask for
// more), the handle closes, or an error. The first error is kept; if the request cannot go on it is closed.
#include <windows.h>
#include <winhttp.h>
#include "bnet_support.h"

namespace {

using Body = bnet::SmallVector<char, 0x1FA0>;

struct Request {
    struct Vtbl {
        void* slots00[6];                      // 00
        bool (*HandleError)(Request* self);    // 30  true: the request goes on
        void* slots38[3];                      // 38
        void (*OnRequestSent)(Request* self);  // 50  src: GUESS (confidence: medium) (called once WinHttpSendRequest is done)
    };
    const Vtbl* vtbl;                   // 0000
    char unk0008[0x188];                // 0008
    void* bodySource;                   // 0190  src: GUESS (confidence: low) (with it set, more of the body is sent later)
    char unk0198[0x70];                 // 0198
    volatile LONG state;                // 0208
    volatile LONG answerState;          // 020c
    char headers[0xFC0];                // 0210
    Body answer;                        // 11d0
    HINTERNET handle;                   // 3190
    DWORD bytesSent;                    // 3198
    DWORD error;                        // 319c
    char unk31a0;                       // 31a0
    volatile char isOpen;               // 31a1
    volatile char hasWork;              // 31a2  src: GUESS (confidence: low) (set when the worker has to go on with the request)
};
static_assert(offsetof(Request, bodySource) == 0x190 && offsetof(Request, state) == 0x208, "Request layout");
static_assert(offsetof(Request, answer) == 0x11D0 && offsetof(Request, handle) == 0x3190, "Request layout");
static_assert(offsetof(Request, error) == 0x319C && offsetof(Request, hasWork) == 0x31A2, "Request layout");
static_assert(sizeof(Body) == 0x1FC0, "Body layout");

constexpr LONG kFinished = 2;  // state
constexpr LONG kRequestSent = 1;  // answerState
constexpr LONG kWaitingForAnswer = 2;  // answerState
constexpr LONG kAnswerComplete = 3;  // answerState

}  // namespace

extern "C" DWORD bnet_WinHttp_ReadHeaders(HINTERNET handle, void* headers);  // 1413de660: reads the headers
extern "C" void bnet_FixedVector_resize_44500(Body* self, size_t size);  // 141344500: resize
extern "C" void bnet_HttpTransport_OnBytesWritten(Request* self, unsigned int bytes);  // 1413dd820: more of the body was sent
extern "C" void bnet_WinHttpTransport_OnFailed(Request* self, DWORD error);  // 141344070: keeps the first error and closes the request
extern "C" void bnet_WinHttpTransport_CloseRequestHandle(Request* self);  // 1413437f0: closes the request

namespace {

// Keeps the first error; a request that cannot go on with it is closed.
__forceinline void Fail(Request* self, DWORD error) {
    if (self->error != 0 || error == 0)
        return;
    self->error = error;
    if (self->vtbl->HandleError(self))
        return;
    InterlockedExchange(&self->state, kFinished);
    bnet_WinHttpTransport_CloseRequestHandle(self);
}

}  // namespace

extern "C" void sub_1413440c0(Request* self, DWORD status, void* information, DWORD informationLength) {
    switch (status) {
    case WINHTTP_CALLBACK_STATUS_DATA_AVAILABLE: {
        const DWORD size = *(const DWORD*)information;
        if (size == 0) {
            InterlockedExchange(&self->answerState, kAnswerComplete);
            _InterlockedExchange8(&self->hasWork, 1);
            return;
        }
        const size_t oldSize = self->answer.size;
        bnet_FixedVector_resize_44500(&self->answer, oldSize + size);
        char* bytes = self->answer.IsInline() ? self->answer.inlineItems : self->answer.first;
        if (!WinHttpReadData(self->handle, bytes + oldSize, size, nullptr))
            Fail(self, GetLastError());
        return;
    }
    case WINHTTP_CALLBACK_STATUS_HEADERS_AVAILABLE: {
        const DWORD error = bnet_WinHttp_ReadHeaders(self->handle, self->headers);
        if (error != 0)
            Fail(self, error);
        else if (!WinHttpQueryDataAvailable(self->handle, nullptr))
            Fail(self, GetLastError());
        return;
    }
    case WINHTTP_CALLBACK_STATUS_READ_COMPLETE:
        if (!WinHttpQueryDataAvailable(self->handle, nullptr))
            bnet_WinHttpTransport_OnFailed(self, GetLastError());
        // goes on as for a closing handle
    case WINHTTP_CALLBACK_STATUS_HANDLE_CLOSING:
        if (*(const HINTERNET*)information == self->handle) {
            _InterlockedExchange8(&self->isOpen, 0);
            self->handle = nullptr;
        }
        return;
    case WINHTTP_CALLBACK_STATUS_WRITE_COMPLETE: {
        const DWORD written = *(const DWORD*)information;
        (void)self->answerState;
        self->bytesSent += written;
        bnet_HttpTransport_OnBytesWritten(self, written);
        if (self->bodySource) {
            _InterlockedExchange8(&self->hasWork, 1);
            return;
        }
        InterlockedExchange(&self->answerState, kWaitingForAnswer);
        if (!WinHttpReceiveResponse(self->handle, nullptr))
            Fail(self, GetLastError());
        return;
    }
    case WINHTTP_CALLBACK_STATUS_REQUEST_ERROR:
        if (self->error == 0)
            Fail(self, ((const WINHTTP_ASYNC_RESULT*)information)->dwError);
        return;
    case WINHTTP_CALLBACK_STATUS_SENDREQUEST_COMPLETE:
        if (InterlockedExchange(&self->answerState, kRequestSent) == 0)
            self->vtbl->OnRequestSent(self);
        return;
    default:
        return;
    }
}
