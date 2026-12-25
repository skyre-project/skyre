// name: WinHttpFileRequest::OnStatus  // src: GUESS (confidence: high) (a WINHTTP_STATUS_CALLBACK: its parameters and status numbers)
// WinHTTP calls this when a step of the download is done. Starts the next step, or records the error and closes the request.
#include <windows.h>
#include <winhttp.h>
#include <stddef.h>

struct Request {
    char unk0000[0x180];                // 0000
    char* buffer;                       // 0180
    DWORD expectedBytes;                // 0188
    char unk018c[0x8C];                 // 018c
    HINTERNET handle;                   // 0218
    DWORD receivedBytes;                // 0220
    DWORD error;                        // 0224
    char unk0228[0xFC1];                // 0228
    volatile char isOpen;               // 11e9
};
static_assert(offsetof(Request, handle) == 0x218 && offsetof(Request, isOpen) == 0x11E9, "Request layout");
extern "C" void bnet_WinHttpFileTransport_CloseRequestHandle(Request* self);  // 141375120: closes the request
extern "C" void bnet_WinHttpFileTransport_OnHeaders(Request* self);  // 141375500: looks at the headers of the answer
extern "C" void WinHttpFileRequest_OnRead(Request* self, DWORD bytes);  // 1413757f0: a part of the answer has arrived

static __forceinline void SetError(Request* self, DWORD error) {
    if (self->error == 0 && error != 0) {
        self->error = error;
        bnet_WinHttpFileTransport_CloseRequestHandle(self);
    }
}

static __forceinline void ReadNext(Request* self, DWORD available) {
    DWORD wanted = self->expectedBytes - self->receivedBytes;
    if (wanted == 0)
        return;
    if (wanted >= available)
        wanted = available;
    if (!WinHttpReadData(self->handle, self->buffer + self->receivedBytes, wanted, nullptr))
        SetError(self, GetLastError());
}

extern "C" void sub_141375fc0(HINTERNET handle, Request* self, DWORD status, const void* info, DWORD infoLength) {
    if (!self)
        return;
    switch (status) {
    case WINHTTP_CALLBACK_STATUS_SENDREQUEST_COMPLETE:
        if (!WinHttpReceiveResponse(self->handle, nullptr))
            SetError(self, GetLastError());
        break;
    case WINHTTP_CALLBACK_STATUS_HEADERS_AVAILABLE:
        bnet_WinHttpFileTransport_OnHeaders(self);
        break;
    case WINHTTP_CALLBACK_STATUS_DATA_AVAILABLE:
        ReadNext(self, *(const DWORD*)info);
        break;
    case WINHTTP_CALLBACK_STATUS_READ_COMPLETE:
        WinHttpFileRequest_OnRead(self, infoLength);
        break;
    case WINHTTP_CALLBACK_STATUS_HANDLE_CLOSING:
        if (*(const HINTERNET*)info == self->handle) {
            _InterlockedExchange8(&self->isOpen, 0);
            self->handle = nullptr;
        }
        break;
    case WINHTTP_CALLBACK_STATUS_REQUEST_ERROR:
        if (self->error == 0)
            SetError(self, ((const WINHTTP_ASYNC_RESULT*)info)->dwError);
        break;
    }
}
