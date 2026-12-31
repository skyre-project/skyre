// name: WinHttpFileRequest::OnRead  // src: GUESS (confidence: medium) (its message: "The file was bigger than the size returned by the server: %ls")
// A part of the file has arrived: counts it, then asks for more or ends the request. No bytes mean that the server has sent everything.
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
    const Vtbl* vtbl;                   // 0000
    char unk0008[0x160];                // 0008
    File* file;                         // 0168
    char unk0170[0x18];                 // 0170
    DWORD wantedBytes;                  // 0188
    char unk018c[4];                    // 018c
    size_t fileSize;                    // 0190  kUnknownSize if the server did not tell
    size_t bytesLeft;                   // 0198
    char unk01a0[0x70];                 // 01a0
    volatile LONG state;                // 0210
    char unk0214[4];                    // 0214
    HINTERNET handle;                   // 0218
    DWORD receivedBytes;                // 0220
    DWORD error;                        // 0224
    char unk0228[0xFC2];                // 0228
    volatile char isPartDone;           // 11ea
};
static_assert(offsetof(Request, wantedBytes) == 0x188 && offsetof(Request, state) == 0x210, "Request layout");
static_assert(offsetof(Request, error) == 0x224 && offsetof(Request, isPartDone) == 0x11EA, "Request layout");
constexpr LONG kDone = 4;
constexpr long long kFileTooBig = 0x2000000000004;
constexpr long long kFileTooShort = 0x2000000000015;
extern "C" size_t DAT_141afbde8;  // kUnknownSize
extern "C" int DAT_1420d5020;  // the log channel's number, "BDK Network"
extern "C" void bnet_Log_BDK_Network_74e30(int level, const wchar_t* text, ...);  // 141374e30: log
extern "C" void bnet_ReportLog_bdk_network_74e70(int level, const wchar_t* text, ...);  // 141374e70: report, the same channel
extern "C" void bnet_WinHttpFileTransport_CloseRequestHandle(Request* self);  // 141375120: closes the request
extern "C" void sub_141375460(Request* self, long long error);  // ends the request with an error

static __forceinline void LogFileTooBig(const Request* self) {
    const wchar_t* text = L"The file was bigger than the size returned by the server: %ls";
    if (bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 3))
        return;
    if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 3)
        bnet_Log_BDK_Network_74e30(3, text, self->file->vtbl->GetName(self->file));
    if (bnet_Logger_GoesToReport(3, g_bnet_WebSocketJob_CheckReceiveFrame_index))
        bnet_ReportLog_bdk_network_74e70(3, text, self->file->vtbl->GetName(self->file));
}

static __forceinline void CountBytes(Request* self, DWORD bytes) {
    size_t fileSize = self->fileSize;
    self->receivedBytes += bytes;
    if (fileSize == kUnknownFileSize)
        return;
    if (self->bytesLeft < bytes) {
        LogFileTooBig(self);
        self->vtbl->SetError(self, kFileTooBig);
    } else {
        self->bytesLeft -= bytes;
    }
}

static __forceinline void AskForMore(Request* self) {
    if (WinHttpQueryDataAvailable(self->handle, nullptr))
        return;
    DWORD error = GetLastError();
    if (self->error == 0 && error != 0) {
        self->error = error;
        bnet_WinHttpFileTransport_CloseRequestHandle(self);
    }
}

static __forceinline void OnEndOfFile(Request* self) {
    if (self->fileSize == kUnknownFileSize) {
        self->bytesLeft = self->receivedBytes;
    } else if (self->bytesLeft > 0) {
        sub_141375460(self, kFileTooShort);
        return;
    }
    InterlockedExchange8(&self->isPartDone, 1);
}

extern "C" void sub_1413757f0(Request* self, DWORD bytes) {
    if (bytes == 0) {
        OnEndOfFile(self);
        return;
    }
    CountBytes(self, bytes);
    if (self->wantedBytes != self->receivedBytes) {
        AskForMore(self);
        return;
    }
    InterlockedExchange8(&self->isPartDone, 1);
    if (self->bytesLeft == 0) {
        InterlockedExchange(&self->state, kDone);
        bnet_WinHttpFileTransport_CloseRequestHandle(self);
    }
}
