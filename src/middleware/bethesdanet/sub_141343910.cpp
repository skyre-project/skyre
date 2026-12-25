// name: WinHttpRequest::SendBody  // src: GUESS (confidence: medium) (calls WinHttpWriteData with the whole body)
// Sends the body once all of it is there; before that it is an error. Returns the value at +8.
#include <windows.h>
#include <winhttp.h>

struct Request {
    struct Vtbl {
        void* slots00[5];                                  // 00
        void (*SetError)(Request* self, long long error);  // 28
    };
    const Vtbl* vtbl;                   // 0000
    void* unk0008;                      // 0008
    char unk0010[0x170];                // 0010
    const char* body;                   // 0180
    size_t bodySize;                    // 0188
    size_t bodyFilled;                  // 0190
    char unk0198[0x70];                 // 0198
    volatile LONG state;                // 0208
    char unk020c[0x2F84];               // 020c
    HINTERNET handle;                   // 3190
};
static_assert(offsetof(Request, state) == 0x208 && offsetof(Request, handle) == 0x3190, "Request layout");
constexpr LONG kSending = 1;
constexpr long long kBodyIncomplete = 0x2000000000016;
extern "C" void bnet_WinHttpTransport_OnFailed(Request* self, DWORD error);  // 141344070: keeps the first error and closes the request

extern "C" void* sub_141343910(Request* self) {
    if (self->bodyFilled == 0 || self->bodyFilled < self->bodySize) {
        self->vtbl->SetError(self, kBodyIncomplete);
        return self->unk0008;
    }
    InterlockedExchange(&self->state, kSending);
    if (!WinHttpWriteData(self->handle, self->body, (DWORD)self->bodySize, nullptr))
        bnet_WinHttpTransport_OnFailed(self, GetLastError());
    return self->unk0008;
}
