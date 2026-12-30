// name: bnet::Socket::StartConnect  // src: GUESS (confidence: high) (initialises a TCP socket, resolves host/port, sets WSAEventSelect, and starts an async connect)
// sub_14147bcf0: initialises a TCP socket, resolves host/port, sets WSAEventSelect, and starts an async connect
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14147bcf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147bcf0_a1 {
    unsigned char _pad_0[0x40];
    void* socketHandle;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xB0];
    void* eventHandle;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14147bcf0_a1) == 0x100, "Struct_14147bcf0_a1 layout");
}

namespace {
// Struct_14147bcf0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147bcf0_a2 {
    void* url;                        // 00  src: GUESS (medium)
    unsigned int urlLength;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14147bcf0_a2) == 0x10, "Struct_14147bcf0_a2 layout");
}

typedef uint64_t u64;

extern "C" unsigned int DAT_1420d5020;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" __declspec(dllimport) u64 __stdcall socket(int af, int type, int protocol);
extern "C" __declspec(dllimport) int __stdcall WSAEventSelect(u64 s, void* hEventObject, long lNetworkEvents);
extern "C" __declspec(dllimport) int __stdcall connect(u64 s, const void* name, int namelen);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError(void);

extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" long long bnet_ErrorFromLastWinSockError(void);  // 1413e2fe0
extern "C" u64 ErrorFromWinSock(int code);  // 1413e3200
extern "C" __int64 ResolveHost(__int64 self, __int64 result, __int64* url, const wchar_t* service);  // 14147b410
extern "C" unsigned long long ConnectOperation_Fail(unsigned long long* self, unsigned long long a2, long long text);  // 14147b5e0
extern "C" void* FixedString_FixedString_Format_7c280(void* self, void* format, ...);  // 14147c280

namespace {

struct PortWString {
    wchar_t* begin;
    u64 cap;
    wchar_t* end;
    u64 unk18;
    wchar_t empty;

    __forceinline PortWString() : begin(0), end(0), unk18(0), empty(0) {
        cap = 0;
    }

    __forceinline ~PortWString() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};

struct AddrInfoNode {
    int ai_flags;
    int ai_family;
    int ai_socktype;
    int ai_protocol;
    int ai_addrlen;
    int pad14;
    const wchar_t* ai_canonname;
    const void* ai_addr;
};

struct ScopedAddrInfo {
    void (*deleter)(AddrInfoNode*);
    AddrInfoNode* ptr;

    __forceinline ~ScopedAddrInfo() {
        if (ptr) {
            deleter(ptr);
        }
    }
};

}  // namespace

extern "C" void sub_14147bcf0(Struct_14147bcf0_a1* self /* src: GUESS (medium) */, Struct_14147bcf0_a2* rec /* src: GUESS (low) */, unsigned short port /* src: GUESS (medium) */) {
    *(u64*)self->socketHandle = socket(2, 1, 0);
    if (*(u64*)self->socketHandle == ~0ULL) {
        long long err = bnet_ErrorFromLastWinSockError();
        ConnectOperation_Fail((unsigned long long*)self, err, (long long)"Socket init");
        return;
    }

    if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
            bnet_Log_BDK_Network_f8170(
                (void*)1,
                "Socket - Starting Get Addr Info (url= %.*ls, port= %d)",
                rec->urlLength,
                (const wchar_t*)rec->url,
                (unsigned int)port);
        }
        if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
            bnet_ReportLog_bdk_network_f81e0(
                (void*)1,
                "Socket - Starting Get Addr Info (url= %.*ls, port= %d)",
                rec->urlLength,
                (const wchar_t*)rec->url,
                (unsigned int)port);
        }
    }

    PortWString portStr;
    FixedString_FixedString_Format_7c280(&portStr, L"%d", (unsigned int)port);

    const wchar_t* portPtr = &portStr.empty;
    if (portStr.end - portStr.begin != 0) {
        portPtr = portStr.begin;
    }

    __int64 urlView[2];
    urlView[0] = (long long)rec->url;
    urlView[1] = *(__int64*)((__int64)rec + 8);

    ScopedAddrInfo addrResult;
    ResolveHost((__int64)self, (__int64)&addrResult, urlView, portPtr);

    AddrInfoNode* ai = addrResult.ptr;
    if (ai) {
        if (WSAEventSelect(*(u64*)self->socketHandle, self->eventHandle, 0x10) == -1) {
            u64 err = bnet_ErrorFromLastWinSockError();
            ConnectOperation_Fail((unsigned long long*)self, err, (long long)"Event select");
        } else {
            if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
                const wchar_t* defName = L"(empty)";
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                    const wchar_t* cname = defName;
                    if (ai->ai_canonname) {
                        cname = ai->ai_canonname;
                    }
                    bnet_Log_BDK_Network_f8170(
                        (void*)1,
                        "Socket - Attempting connect (ai_flags=%d, ai_family=%d, ai_socktype=%d, ai_canonname=%ls)",
                        ai->ai_flags,
                        ai->ai_family,
                        ai->ai_socktype,
                        cname);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                    if (ai->ai_canonname) {
                        defName = ai->ai_canonname;
                    }
                    bnet_ReportLog_bdk_network_f81e0(
                        (void*)1,
                        "Socket - Attempting connect (ai_flags=%d, ai_family=%d, ai_socktype=%d, ai_canonname=%ls)",
                        ai->ai_flags,
                        ai->ai_family,
                        ai->ai_socktype,
                        defName);
                }
            }

            if (connect(*(u64*)self->socketHandle, ai->ai_addr, ai->ai_addrlen) == -1) {
                int wsaErr = WSAGetLastError();
                if (wsaErr != 10035) {
                    u64 err = ErrorFromWinSock(wsaErr);
                    ConnectOperation_Fail((unsigned long long*)self, err, (long long)"Connect start error");
                }
            }
        }
    }
}
