// name: bnet::WinHttpFileTransport::OnHeaders  // src: GUESS (confidence: high) (HTTP response header / Content-Length check and WinHttpQueryDataAvailable trigger)
// Reconstruct sub_141375500: HTTP response header / Content-Length check and WinHttpQueryDataAvailable trigger.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141375500_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141375500_v5 {
    void* chars;                        // 00  src: GUESS (medium)
    unsigned char length[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141375500_v5) == 0x10, "Struct_141375500_v5 layout");
}

namespace {
// Struct_141375500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141375500_a1 {
    unsigned char _pad_0[0x120];
    unsigned char unk120[0x48];         // 120  src: SHAPE (embedded object: address only)
    void* req;                       // 168  src: GUESS (low)
    unsigned char _pad_170[0x20];
    unsigned long long expected;  // 190  src: GUESS (low)
    unsigned char _pad_198[0x80];
    void* requestHandle;  // 218  src: GUESS (medium)
    unsigned char _pad_220[0x4];
    unsigned int errorCode;                // 224  src: GUESS (medium)
    char* headerText;                       // 228  src: GUESS (low)
    char* headerTextCapacityEnd;                       // 230  src: GUESS (low)
    unsigned char _pad_238[0x10];
    unsigned char inlineHeaderText[0xFA3];        // 248  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isReadPending[0x5];         // 11EB  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141375500_a1) == 0x11F0, "Struct_141375500_a1 layout");
}

extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_HttpTransport_ReleaseBuffers(char* self);  // 1413435c0
extern "C" void bnet_Log_BDK_Network_74e30(unsigned int level, wchar_t* format, ...);  // 141374e30
extern "C" void bnet_ReportLog_bdk_network_74e70(void* level, wchar_t* format, ...);  // 141374e70
extern "C" void bnet_WinHttpFileTransport_CloseRequestHandle(char* self);  // 141375120
extern "C" unsigned long long bnet_GetNetwork_B618_7b480();  // 14137b480
extern "C" void sub_1413da870(char* a);
extern "C" int bnet_WinHttp_ReadHeaders(void* handle, void* dest);  // 1413de660
extern "C" long long HttpResponse_ctor(char* self, long long unk00, char* headers, long long content, long long contentLength, unsigned long long* unk0);  // 1413dfd20
extern "C" char* bnet_HttpResponse_FindHeader(void* self, const void* str);  // 1413e0d00
extern "C" void crt_report_rangecheckfailure(void);  // 1415a8630
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" __declspec(dllimport) int __stdcall WinHttpQueryDataAvailable(void* hRequest, unsigned long* lpdwNumberOfBytesAvailable);

extern "C" unsigned long long DAT_141afbde8;
extern "C" unsigned int DAT_1420d5020;

namespace {

struct HeaderMap {
    char data[0x1E40];

    __forceinline HeaderMap(long long a2, char* a3, long long a4, long long a5, unsigned long long* a6) {
        HttpResponse_ctor(data, a2, a3, a4, a5, a6);
    }

    __forceinline ~HeaderMap() {
        bnet_HttpTransport_ReleaseBuffers(data);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141375500(Struct_141375500_a1* self /* src: GUESS (medium) */) {
    int err = bnet_WinHttp_ReadHeaders(self->requestHandle, &self->headerText);
    if (err) {
        if (self->errorCode == 0) {
            self->errorCode = err;
            bnet_WinHttpFileTransport_CloseRequestHandle((char*)self);
        }
        return;
    }

    if (self->expected != kUnknownFileSize) {
        unsigned long long networkId = bnet_GetNetwork_B618_7b480();
        char* headerText = self->headerText;
        if (headerText == self->headerTextCapacityEnd) {
            headerText = (char*)&self->inlineHeaderText;
        }
        void* subObj = &self->unk120;
        long long headerCount = (*(long long (**)(void*))(*(char**)subObj + 0x10))(subObj);

        HeaderMap hdr(headerCount, headerText, 0, 0, &networkId);

        Struct_141375500_v5* contentLengthHeader = (Struct_141375500_v5*)bnet_HttpResponse_FindHeader(hdr.data, "Content-Length");
        if (contentLengthHeader) {
            size_t len = *(size_t*)&contentLengthHeader->length;
            if (len > 0x1F) {
                len = 0x1F;
            }
            const void* src = contentLengthHeader->chars;
            char buf[32];
            if (len) {
                if (src && len <= 0x20) {
                    memcpy(buf, src, len);
                } else {
                    memset(buf, 0, sizeof(buf));
                    if (!src) {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    } else if (len > 0x20) {
                        *_errno() = 0x22;
                        _invalid_parameter_noinfo();
                    }
                }
            }
            if (len >= 0x20) {
                crt_report_rangecheckfailure();
            }
            buf[len] = 0;

            unsigned long long parsed = ((unsigned long long (*)(char*))sub_1413da870)(buf);
            if (parsed != self->expected) {
                if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 3)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 3) {
                        void* req = self->req;
                        unsigned long long expected = self->expected;
                        long long url = (*(long long (**)(void*))(*(char**)req + 0x70))(req);
                        bnet_Log_BDK_Network_74e30(
                            3u,
                            L"Content-Length mismatch for %ls: expected %llu but server reports %llu",
                            url,
                            expected,
                            parsed);
                    }
                    if (bnet_Logger_GoesToReport(3, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                        void* req = self->req;
                        unsigned long long expected = self->expected;
                        long long url = (*(long long (**)(void*))(*(char**)req + 0x70))(req);
                        bnet_ReportLog_bdk_network_74e70(
                            (void*)3,
                            L"Content-Length mismatch for %ls: expected %llu but server reports %llu",
                            url,
                            expected,
                            parsed);
                    }
                }
                if (self->errorCode == 0) {
                    self->errorCode = 0xD;
                    bnet_WinHttpFileTransport_CloseRequestHandle((char*)self);
                }
                return;
            }
        }
    }

    if (!WinHttpQueryDataAvailable(self->requestHandle, nullptr)) {
        DWORD lastErr = GetLastError();
        if (self->errorCode == 0 && lastErr != 0) {
            self->errorCode = lastErr;
            bnet_WinHttpFileTransport_CloseRequestHandle((char*)self);
        }
    }
    _InterlockedExchange8((char*)&self->isReadPending, 1);
}
