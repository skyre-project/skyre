// name: WinHttpRequest::OnDataAvailable  // src: GUESS (confidence: medium) (no more bytes: closes the request; otherwise grows the buffer and reads them, and notes the last error)
// The server has sent `size` more bytes: reads them behind the others. A size of 0 is the end, then the request is closed.
#include <intrin.h>
#include "bnet_support.h"

extern "C" __declspec(dllimport) int __stdcall WinHttpReadData(void* request, void* buffer, unsigned long size, unsigned long* readSize);
extern "C" __declspec(dllimport) int __stdcall WinHttpCloseHandle(void* handle);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

struct WinHttpRequest {
    char unk0000[0x68];                   // 0000
    void* request;                        // 0068
    volatile char isClosed;               // 0070
    char unk0071;                         // 0071
    volatile char isOpen;                 // 0072
    char pad0073;                         // 0073
    unsigned long error;                  // 0074  the first one
    char unk0078[0xFC0];                  // 0078
    bnet::SmallVector<char, 1> received;  // 1038  how many bytes fit into it does not matter here
};
static_assert(offsetof(WinHttpRequest, received) == 0x1038, "WinHttpRequest layout");

extern "C" void bnet_FixedVector_resize_44500(bnet::SmallVector<char, 1>* self, size_t size);  // 141344500: resize
extern "C" void bnet_WinHttpDownloadRequest_CloseRequestHandle(WinHttpRequest* self);  // 141446a90: ends the request

static __forceinline void NoteLastError(WinHttpRequest* self) {
    const unsigned long error = GetLastError();
    if (self->error == 0 && error != 0) {
        self->error = error;
        bnet_WinHttpDownloadRequest_CloseRequestHandle(self);
    }
}

extern "C" void sub_141446dc0(WinHttpRequest* self, unsigned int size) {
    if (size == 0) {
        if (self->request && !_InterlockedExchange8(&self->isClosed, 1) && !WinHttpCloseHandle(self->request)) {
            NoteLastError(self);
            _InterlockedExchange8(&self->isOpen, 0);
        }
        return;
    }
    const size_t oldSize = self->received.size;
    bnet_FixedVector_resize_44500(&self->received, size + oldSize);
    char* buffer = self->received.IsInline() ? self->received.inlineItems : self->received.first;
    if (!WinHttpReadData(self->request, buffer + oldSize, size, nullptr))
        NoteLastError(self);
}
