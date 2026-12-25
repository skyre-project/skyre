// name: WinHttpRequest::OnStatus  // src: GUESS (confidence: high) (the cases are the notifications of a WinHTTP status callback)
// What to do when WinHTTP reports that a step of a request is done: sends the body piece by piece, then reads the answer piece by piece.
// A request that is closed only waits for its handle to go or an error.
#include "bnet_b_win_http.h"

enum Status : unsigned long {  // WINHTTP_CALLBACK_STATUS_...
    kHandleClosing = 0x800,
    kHeadersAvailable = 0x20000,
    kDataAvailable = 0x40000,
    kReadComplete = 0x80000,
    kWriteComplete = 0x100000,
    kRequestError = 0x200000,
    kSendRequestComplete = 0x400000,
};

extern "C" __declspec(dllimport) int __stdcall WinHttpCloseHandle(void* handle);
extern "C" __declspec(dllimport) int __stdcall WinHttpQueryDataAvailable(void* request, unsigned long* size);
extern "C" __declspec(dllimport) int __stdcall WinHttpReadData(void* request, void* buffer, unsigned long size, unsigned long* readSize);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
extern "C" void bnet_WinHttpDownloadRequest_CloseRequestHandle(bnet::WinHttpRequest* self);  // 141446a90: ends the request
extern "C" size_t sub_141446b80(bnet::WinHttpRequest* self, size_t chunk);  // the size of a piece of the body
extern "C" void bnet_WinHttpTransport_OnRequestError(bnet::WinHttpRequest* self, const void* asyncResult);  // 141446f80: notes the error
extern "C" void bnet_WinHttpDownloadRequest_ReceiveResponse(bnet::WinHttpRequest* self);  // 141447170: the body is sent: asks for the answer
extern "C" bool WinHttpRequest_SendNextChunk(bnet::WinHttpRequest* self);  // 141447770: sends the next piece of the body
extern "C" unsigned long bnet_WinHttp_ReadHeaders(void* handle, bnet::SmallVector<char, 4000>* headers);  // 1413de660: reads the headers; returns an error
extern "C" void bnet_FixedVector_resize_44500(bnet::SmallVector<char, 8096>* self, size_t size);  // 141344500: resize

// How many bytes of the body have gone out.

static __forceinline void Fail(bnet::WinHttpRequest* self, unsigned long error) {
    if (self->lastError == 0 && error != 0) {
        self->lastError = error;
        bnet_WinHttpDownloadRequest_CloseRequestHandle(self);
    }
}

static __forceinline void ContinueBody(bnet::WinHttpRequest* self) {
    if (!WinHttpRequest_SendNextChunk(self))
        bnet_WinHttpDownloadRequest_ReceiveResponse(self);
}

static __forceinline void AskForData(bnet::WinHttpRequest* self) {
    if (!WinHttpQueryDataAvailable(self->handle, nullptr))
        Fail(self, GetLastError());
}

static __forceinline void Close(bnet::WinHttpRequest* self) {
    if (!self->handle || _InterlockedExchange8(&self->isClosed, 1))
        return;
    if (!WinHttpCloseHandle(self->handle)) {
        Fail(self, GetLastError());
        _InterlockedExchange8(&self->isOpen, 0);
    }
}

static __forceinline void ReadData(bnet::WinHttpRequest* self, unsigned long size) {
    const size_t oldSize = self->received.size;
    bnet_FixedVector_resize_44500(&self->received, size + oldSize);
    char* bytes = self->received.IsInline() ? self->received.inlineItems : self->received.first;
    if (!WinHttpReadData(self->handle, bytes + oldSize, size, nullptr))
        Fail(self, GetLastError());
}

extern "C" void sub_1414474f0(bnet::WinHttpRequest* self, unsigned long status, const void* information) {
    if (self->isClosed && status != kHandleClosing && status != kRequestError)
        return;

    switch (status) {
    case kWriteComplete:
        self->numBodyBytesSent += sub_141446b80(self, self->chunk);
        ContinueBody(self);
        break;
    case kSendRequestComplete:
        ContinueBody(self);
        break;
    case kHeadersAvailable:
        if (const unsigned long error = bnet_WinHttp_ReadHeaders(self->handle, &self->unk0078))
            Fail(self, error);
        else
            AskForData(self);
        break;
    case kDataAvailable:
        if (const unsigned long size = *(const unsigned long*)information)
            ReadData(self, size);
        else
            Close(self);
        break;
    case kReadComplete:
        AskForData(self);
        break;
    case kHandleClosing:
        if (*(void* const*)information == self->handle) {
            _InterlockedExchange8(&self->isOpen, 0);
            self->handle = nullptr;
        }
        break;
    case kRequestError:
        bnet_WinHttpTransport_OnRequestError(self, information);
        break;
    }
}
