// name: WinHttpRequest::OnDataAvailable  // src: GUESS (confidence: high) (calls WinHttpReadData; nothing left to read: the answer is complete)
// More of the body has arrived: makes room for it and reads it. The first error closes the request.
#include <windows.h>
#include <winhttp.h>
#include "bnet_support.h"

using Body = bnet::SmallVector<char, 0x1FA0>;
struct Request {
    struct Vtbl {
        void* slots00[6];                    // 00
        bool (*HandleError)(Request* self);  // 30  true: the request goes on
    };
    const Vtbl* vtbl;                   // 0000
    char unk0008[0x200];                // 0008
    volatile LONG state;                // 0208
    volatile LONG answerState;          // 020c
    char unk0210[0xFC0];                // 0210
    char body[0x1FC0];                  // 11d0  a Body
    HINTERNET handle;                   // 3190
    char unk3198[4];                    // 3198
    DWORD error;                        // 319c
    char unk31a0[2];                    // 31a0
    volatile char isComplete;           // 31a2
};
static_assert(offsetof(Request, handle) == 0x3190 && offsetof(Request, isComplete) == 0x31A2, "Request layout");
static_assert(sizeof(Body) == 0x1FC0, "Body layout");
constexpr LONG kFinished = 2;
constexpr LONG kAnswerComplete = 3;
extern "C" void bnet_FixedVector_resize_44500(Body* self, size_t size);  // 141344500: resize
extern "C" void bnet_WinHttpTransport_CloseRequestHandle(Request* self);  // 1413437f0: closes the request

extern "C" void sub_1413439c0(Request* self, DWORD size) {
    if (size == 0) {
        InterlockedExchange(&self->answerState, kAnswerComplete);
        _InterlockedExchange8(&self->isComplete, 1);
        return;
    }
    Body* body = (Body*)self->body;
    size_t oldSize = body->size;
    bnet_FixedVector_resize_44500(body, oldSize + size);
    char* bytes = body->IsInline() ? body->inlineItems : body->first;
    if (WinHttpReadData(self->handle, bytes + oldSize, size, nullptr))
        return;
    DWORD error = GetLastError();
    if (self->error != 0 || error == 0)
        return;
    self->error = error;
    if (self->vtbl->HandleError(self))
        return;
    InterlockedExchange(&self->state, kFinished);
    bnet_WinHttpTransport_CloseRequestHandle(self);
}
