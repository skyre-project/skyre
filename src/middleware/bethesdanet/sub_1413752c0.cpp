// name: WinHttpFileRequest::ReadNext  // src: GUESS (confidence: medium) (its message: "Reading file: %ls"; calls WinHttpQueryDataAvailable)
// Asks for the next part of the file. Returns an error if the request is finished, else the value at +8.
#include <windows.h>
#include <winhttp.h>
#include "bnet_support.h"
#include "global_names.h"  // global names

struct File {
    struct Vtbl {
        void* slots00[14];                      // 00
        const wchar_t* (*GetName)(File* self);  // 70
    };
    const Vtbl* vtbl;
};
struct Request {
    struct Vtbl {
        void* slots00[5];                                  // 00
        void (*SetError)(Request* self, long long error);  // 28
    };
    const Vtbl* vtbl;                   // 000
    long long unk008;                   // 008
    char unk010[0x158];                 // 010
    File* file;                         // 168
    char unk170[0x28];                  // 170
    void* buffer;                       // 198
    char unk1a0[0x70];                  // 1a0
    volatile LONG state;                // 210
    char unk214[4];                     // 214
    HINTERNET handle;                   // 218
    char unk220[4];                     // 220
    DWORD error;                        // 224
};
static_assert(offsetof(Request, file) == 0x168 && offsetof(Request, buffer) == 0x198, "Request layout");
static_assert(offsetof(Request, state) == 0x210 && offsetof(Request, error) == 0x224, "Request layout");
constexpr LONG kReading = 1;
constexpr LONG kFinished = 2;
constexpr long long kAlreadyFinished = 0x200000000000b;
constexpr long long kNoBuffer = 0x2000000000016;
extern "C" int DAT_1420d5020;  // the log channel's number, "BDK Network"
extern "C" void bnet_Log_BDK_Network_74e30(int level, const wchar_t* text, ...);  // 141374e30: log
extern "C" void bnet_ReportLog_bdk_network_74e70(int level, const wchar_t* text, ...);  // 141374e70: report, the same channel
extern "C" void bnet_WinHttpFileTransport_CloseRequestHandle(Request* self);  // 141375120: closes the request

static __forceinline void LogReading(const Request* self) {
    const wchar_t* text = L"Reading file: %ls";
    if (bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0)
        bnet_Log_BDK_Network_74e30(0, text, self->file->vtbl->GetName(self->file));
    if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index))
        bnet_ReportLog_bdk_network_74e70(0, text, self->file->vtbl->GetName(self->file));
}

extern "C" long long sub_1413752c0(Request* self) {
    if (self->state == kFinished)
        return kAlreadyFinished;
    InterlockedExchange(&self->state, kReading);
    if (!self->buffer) {
        self->vtbl->SetError(self, kNoBuffer);
        return self->unk008;
    }
    LogReading(self);
    if (!WinHttpQueryDataAvailable(self->handle, nullptr)) {
        DWORD error = GetLastError();
        if (self->error == 0 && error != 0) {
            self->error = error;
            bnet_WinHttpFileTransport_CloseRequestHandle(self);
        }
    }
    return self->unk008;
}
