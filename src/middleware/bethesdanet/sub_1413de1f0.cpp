// name: bnet::WinHttp::OpenRequest  // src: GUESS (confidence: high) (initializes a WinHttp request handle, configures client certs, timeouts, security options, headers, and status callback)
// sub_1413de1f0: initializes a WinHttp request handle, configures client certs, timeouts, security options, headers, and status callback.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413de1f0_it_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413de1f0_it_2 {
    unsigned char _pad_0[0x20];
    unsigned short inlineKey;  // 20  src: GUESS (medium)
    unsigned char _pad_22[0x7E];
    unsigned short inlineValue;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413de1f0_it_2) == 0xA2, "Struct_1413de1f0_it_2 layout");
}

namespace {
// Struct_1413de1f0_it: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1413de1f0_it {
    unsigned char _pad_0[0x10];
    char* keyEnd;                        // 10  src: GUESS (medium)
    unsigned long long keyLength;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x60];
    void* vPtr;  // 80  src: GUESS (low)
    unsigned char _pad_88[0x8];
    char* valueEnd;                        // 90  src: GUESS (medium)
    unsigned long long valueLength;           // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x1FA0];
};
static_assert(sizeof(Struct_1413de1f0_it) == 0x2040, "Struct_1413de1f0_it layout");
}

namespace {
// Struct_1413de1f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413de1f0_a1 {
    unsigned char _pad_0[0x3B0];
    int method;  // 3B0  src: GUESS (medium)
    unsigned char _pad_3B4[0xFC4];
    char* headersBegin;                      // 1378  src: GUESS (medium)
    char* headersEnd;                      // 1380  src: GUESS (medium)
    unsigned char _pad_1388[0x8];
    unsigned long long headerCount;         // 1390  src: GUESS (medium)
    unsigned char inlineHeaders[0x20400];     // 1398  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hasInfiniteTimeout;             // 21798  src: GUESS (medium)
    unsigned char _pad_21799[0x7];
    unsigned long long timeoutMs;        // 217A0  src: GUESS (medium)
    unsigned char hasTimeout;             // 217A8  src: GUESS (medium)
    unsigned char _pad_217A9[0x7EF];
    unsigned char skipsClientCert;  // 21F98  src: GUESS (medium)
    unsigned char _pad_21F99[0x7];
};
static_assert(sizeof(Struct_1413de1f0_a1) == 0x21FA0, "Struct_1413de1f0_a1 layout");
}

namespace {
// Struct_1413de1f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413de1f0_a2 {
    unsigned char _pad_0[0x8];
    void* hConnect;                        // 08  src: GUESS (low)
    unsigned char isSecure;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413de1f0_a2) == 0x18, "Struct_1413de1f0_a2 layout");
}

namespace {
// Struct_1413de1f0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413de1f0_v15 {
    unsigned char _pad_0[0x1A70];
    char* unk1A70;  // 1A70
};
static_assert(sizeof(Struct_1413de1f0_v15) == 0x1A78, "Struct_1413de1f0_v15 layout");
}

namespace {
// Struct_1413de1f0_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413de1f0_v20 {
    unsigned char _pad_0[0x1A70];
    char* unk1A70;  // 1A70
};
static_assert(sizeof(Struct_1413de1f0_v20) == 0x1A78, "Struct_1413de1f0_v20 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_FindClientCertificate(char* self, long long* error);  // 1412fc620
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" void sub_1412fd790(char* a, char* b);
extern "C" bool sub_1412fe130(char* a);
extern "C" void FixedString_Append_dde60(long long* self, const unsigned short* text, unsigned long long length);  // 1413dde60
extern "C" long long bnet_ErrorFromLastWindowsError(void);  // 1413e2fc0

extern "C" __declspec(dllimport) void* __stdcall WinHttpOpenRequest(
    void* hConnect,
    const wchar_t* pwszVerb,
    const wchar_t* pwszObjectName,
    const wchar_t* pwszVersion,
    const wchar_t* pwszReferrer,
    const wchar_t** ppwszAcceptTypes,
    unsigned long dwFlags);
extern "C" __declspec(dllimport) int __stdcall WinHttpCloseHandle(void* hInternet);
extern "C" __declspec(dllimport) int __stdcall WinHttpSetOption(
    void* hInternet,
    unsigned long dwOption,
    void* lpBuffer,
    unsigned long dwBufferLength);
extern "C" __declspec(dllimport) int __stdcall WinHttpSetTimeouts(
    void* hInternet,
    int nResolveTimeout,
    int nConnectTimeout,
    int nSendTimeout,
    int nReceiveTimeout);
extern "C" __declspec(dllimport) int __stdcall WinHttpAddRequestHeaders(
    void* hRequest,
    const wchar_t* lpszHeaders,
    unsigned long dwHeadersLength,
    unsigned long dwModifiers);
extern "C" __declspec(dllimport) void* __stdcall WinHttpSetStatusCallback(
    void* hInternet,
    void* lpfnInternetCallback,
    unsigned long dwNotificationFlags,
    uintptr_t dwReserved);

extern "C" unsigned int DAT_1420d5024;
extern "C" const wchar_t* DAT_1420d61a0[];
extern "C" const wchar_t* DAT_1420d6248;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct HeaderFixedWString {
    unsigned short* data;
    unsigned short* end1;
    unsigned short* cap;
    unsigned long long len;
    unsigned short buf[3024];

    __forceinline HeaderFixedWString() {
        data = nullptr;
        cap = nullptr;
        len = 0;
        buf[0] = 0;
        end1 = nullptr;
    }

    __forceinline ~HeaderFixedWString() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(data);
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413de1f0(
    Struct_1413de1f0_a1* self /* src: GUESS (medium) */,
    Struct_1413de1f0_a2* connection /* src: GUESS (medium) */,
    void* callback /* src: GUESS (medium) */,
    unsigned char flags /* src: GUESS (medium) */,
    void** requestHandle /* src: GUESS (medium) */) {
    const wchar_t* verb = g_HttpMethodNames[self->method];
    void* hConnect = connection->hConnect;
    unsigned long dwFlags = ((unsigned long)flags << 8) | (connection->isSecure != 0 ? 0x800000u : 0u);
    const wchar_t* objName = (*(const wchar_t* (**)(char*))(*(unsigned long long*)self + 0x70))((char*)self);

    void* hReq = WinHttpOpenRequest(hConnect, verb, objName, nullptr, nullptr, nullptr, dwFlags);
    *requestHandle = hReq;
    if (!hReq) {
        long long err = bnet_ErrorFromLastWindowsError();
        if (*requestHandle) {
            WinHttpCloseHandle(*requestHandle);
        }
        *requestHandle = nullptr;
        return err;
    }

    if (connection->isSecure && !self->skipsClientCert) {
        char* librarySettings = (char*)bnet_GetLibrarySettings();
        if (sub_1412fe130(librarySettings)) {
            long long certErr = 0;
            Struct_1413de1f0_v15* globalContext = (Struct_1413de1f0_v15*)bnet_GetGlobalContext();
            void* certCtx = bnet_FindClientCertificate(globalContext->unk1A70, &certErr);
            void* curHandle = *requestHandle;
            if (!certCtx) {
                if (curHandle) {
                    WinHttpCloseHandle(curHandle);
                }
                *requestHandle = nullptr;
                return certErr;
            }
            if (!WinHttpSetOption(curHandle, 0x2Fu, certCtx, 0x28u)) {
                certErr = bnet_ErrorFromLastWindowsError();
                if (*requestHandle) {
                    WinHttpCloseHandle(*requestHandle);
                }
                *requestHandle = nullptr;
                return certErr;
            }
            Struct_1413de1f0_v20* context = (Struct_1413de1f0_v20*)bnet_GetGlobalContext();
            sub_1412fd790(context->unk1A70, (char*)certCtx);
        }
    }

    if (self->hasInfiniteTimeout) {
        if (!WinHttpSetTimeouts(*requestHandle, -1, -1, -1, -1)) {
            long long err = bnet_ErrorFromLastWindowsError();
            if (*requestHandle) {
                WinHttpCloseHandle(*requestHandle);
            }
            *requestHandle = nullptr;
            return err;
        }
    } else if (self->hasTimeout) {
        int timeout = self->timeoutMs;
        if (!WinHttpSetTimeouts(*requestHandle, -1, timeout, timeout, timeout)) {
            long long err = bnet_ErrorFromLastWindowsError();
            if (*requestHandle) {
                WinHttpCloseHandle(*requestHandle);
            }
            *requestHandle = nullptr;
            return err;
        }
    }

    if ((*(bool (**)(char*))(*(unsigned long long*)self + 0x78))((char*)self)) {
        unsigned int secFlags = 0x3300;
        WinHttpSetOption(*requestHandle, 0x1Fu, &secFlags, 4u);
    }

    HeaderFixedWString hdrStr;
    unsigned short* curData = nullptr;

    char* begin = self->headersBegin;
    char* end;
    if (begin == self->headersEnd) {
        begin = (char*)&self->inlineHeaders;
        end = (char*)&self->inlineHeaders + (self->headerCount * 0x2040ull);
    } else {
        end = begin + (self->headerCount * 0x2040ull);
    }

    for (Struct_1413de1f0_it* it = (Struct_1413de1f0_it*)begin; (char*)it != end;) {
        hdrStr.len = 0;
        hdrStr.buf[0] = 0;
        hdrStr.end1 = curData;

        const unsigned short* kPtr = *(const unsigned short**)it;
        if ((((const char*)it->keyEnd - (const char*)kPtr) >> 1) == 0) {
            kPtr = &((Struct_1413de1f0_it_2*)it)->inlineKey;
        }
        FixedString_Append_dde60((long long*)&hdrStr, kPtr, it->keyLength);

        const wchar_t* sep = DAT_1420d6248;
        if (sep) {
            unsigned long long sepLen = wcslen16((const unsigned short*)sep);
            FixedString_Append_dde60((long long*)&hdrStr, (const unsigned short*)sep, sepLen);
        } else if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
                bnet_Logger_Log_bnet_BdkMemoryLogT(
                    (void*)3,
                    "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                    "Appending FixedString with nullptr");
            }
            if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                bnet_ReportLog_bdk_memory(
                    (void*)3,
                    "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                    "Appending FixedString with nullptr");
            }
        }

        const unsigned short* vPtr = (const unsigned short*)it->vPtr;
        if ((((const char*)it->valueEnd - (const char*)vPtr) >> 1) == 0) {
            vPtr = &((Struct_1413de1f0_it_2*)it)->inlineValue;
        }
        FixedString_Append_dde60((long long*)&hdrStr, vPtr, it->valueLength);

        const wchar_t* hPtr = (const wchar_t*)hdrStr.buf;
        if (((char*)hdrStr.cap - (char*)hdrStr.data) >> 1) {
            hPtr = (const wchar_t*)hdrStr.data;
        }

        if (WinHttpAddRequestHeaders(*requestHandle, hPtr, hdrStr.len, 0x10000000u) < 0) {
            long long err = bnet_ErrorFromLastWindowsError();
            if (*requestHandle) {
                WinHttpCloseHandle(*requestHandle);
            }
            *requestHandle = nullptr;
            return err;
        }

        ++it;
        if ((char*)it == end) {
            break;
        }
        curData = hdrStr.data;
    }

    if (WinHttpSetStatusCallback(*requestHandle, callback, 0x97E0C00u, 0) == (void*)-1LL) {
        long long err = bnet_ErrorFromLastWindowsError();
        if (*requestHandle) {
            WinHttpCloseHandle(*requestHandle);
        }
        *requestHandle = nullptr;
        return err;
    }

    return 0;
}
