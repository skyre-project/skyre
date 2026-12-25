// name: WinHttpRequest::OnHeadersAvailable  // src: GUESS (confidence: high) (reads the headers, then calls WinHttpQueryDataAvailable)
// The headers have arrived: reads them and asks for the body. The first error closes the request.
#include <windows.h>
#include <winhttp.h>

struct Request {
    struct Vtbl {
        void* slots00[6];                    // 00
        bool (*HandleError)(Request* self);  // 30  true: the request goes on
    };
    const Vtbl* vtbl;                   // 0000
    char unk0008[0x200];                // 0008
    volatile LONG state;                // 0208
    char unk020c[4];                    // 020c
    char headers[0x2F80];               // 0210
    HINTERNET handle;                   // 3190
    char unk3198[4];                    // 3198
    DWORD error;                        // 319c
};
static_assert(offsetof(Request, handle) == 0x3190 && offsetof(Request, error) == 0x319C, "Request layout");
constexpr LONG kFinished = 2;
extern "C" DWORD bnet_WinHttp_ReadHeaders(HINTERNET handle, void* headers);  // 1413de660: reads the headers
extern "C" void bnet_WinHttpTransport_CloseRequestHandle(Request* self);  // 1413437f0: closes the request

extern "C" void sub_141343ac0(Request* self) {
    DWORD error = bnet_WinHttp_ReadHeaders(self->handle, self->headers);
    if (error == 0 && !WinHttpQueryDataAvailable(self->handle, nullptr))
        error = GetLastError();
    if (error == 0 || self->error != 0)
        return;
    self->error = error;
    if (self->vtbl->HandleError(self))
        return;
    InterlockedExchange(&self->state, kFinished);
    bnet_WinHttpTransport_CloseRequestHandle(self);
}
