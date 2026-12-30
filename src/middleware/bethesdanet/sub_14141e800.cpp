// name: bnet::BethesdaNetClient::Connect  // src: GUESS (confidence: high) (builds the ws/wss endpoint and query string and invokes the /v1/connect request)
// sub_14141e800: builds the ws/wss endpoint and query string and invokes the /v1/connect request.
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14141e800_cfg_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14141e800_cfg_2 {
    unsigned char _pad_0[0x10];
    unsigned char hostEnd[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14141e800_cfg_2) == 0x18, "Struct_14141e800_cfg_2 layout");
}

namespace {
// Struct_14141e800_cfg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141e800_cfg {
    unsigned char _pad_0[0x10];
    unsigned char hostEnd[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hostBuffer[0x420];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char port[0x2];          // 440  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isSecure[0x6];          // 442  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14141e800_cfg) == 0x448, "Struct_14141e800_cfg layout");
}

extern "C" unsigned int DAT_1420d5024;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" __int64 sub_141418900(__int64* socket, __int64 proxyOut, const unsigned short* urlText, int port, const wchar_t* text, __m128i* callbackPtr, __int64 queue, __int64 onDone);
extern "C" void FixedString_Append_1dc00(long long* self, const unsigned short* text, unsigned long long length);  // 14141dc00
extern "C" void* bnet_WebSocket_FillConnectHeaders(void* a1, __int64 user);  // 14141ef00
extern "C" void bnet_FixedString_1024_wchar_t_Assign(void* self, const char* source, unsigned long long count);  // 14141fc80
extern "C" void* sub_141420330(void* result, void* list);

namespace {

struct WideFixedString1024 {
    unsigned short* begin;
    unsigned short* end;
    unsigned short* cap;
    unsigned long long len;
    unsigned short buf[1024];

    __forceinline WideFixedString1024(const char* s) {
        begin = nullptr;
        cap = nullptr;
        len = 0;
        buf[0] = 0;
        end = nullptr;
        unsigned long long slen = bnet_StringLength(s);
        bnet_FixedString_1024_wchar_t_Assign(this, s, slen + 1);
    }

    __forceinline ~WideFixedString1024() {
        if (begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};

struct QueryParamElem {
    unsigned long long pad[2];
    void* begin;
    void* end;
    void* cap;
    char storage[0x138];
};

struct QueryParamList {
    unsigned long long count;
    QueryParamElem elems[8];

    __forceinline QueryParamList(__int64 a3) {
        bnet_WebSocket_FillConnectHeaders(this, a3);
    }

    __forceinline ~QueryParamList() {
        unsigned long long i = 0;
        unsigned long long n = count;
        if (n) {
            QueryParamElem* e = elems;
            do {
                if (e->begin) {
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                        g_bnet_ModDetails_dtor_ptr(e->begin);
                    }
                    e->begin = nullptr;
                    e->end = nullptr;
                    e->cap = nullptr;
                    n = count;
                }
                ++i;
                ++e;
            } while (i < n);
        }
        count = 0;
    }
};

struct QueryStringBuf {
    void* begin;
    void* end;
    void* cap;
    unsigned long long len;
    char buf[0xE0];

    __forceinline QueryStringBuf(void* list) {
        sub_141420330(this, list);
    }

    __forceinline ~QueryStringBuf() {
        void* p = begin;
        if (p != end) {
            end = p;
        }
        len = 0;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(p);
            }
            begin = nullptr;
            end = nullptr;
            cap = nullptr;
        }
    }
};

}  // namespace

extern "C" __int64 sub_14141e800(__int64* socket /* src: GUESS (low) */, __int64 proxyOut /* src: GUESS (medium) */, __int64 address /* src: GUESS (low) */, __int64 settings /* src: GUESS (low) */, __int64 queue /* src: GUESS (medium) */, __int64 onDone /* src: GUESS (medium) */) {
    __m128i view;
    *reinterpret_cast<__int64*>(&view) = proxyOut;

    Struct_14141e800_cfg* cfg = (Struct_14141e800_cfg*)(*(char* (**)(__int64, unsigned int))(*reinterpret_cast<__int64*>(settings) + 8))(settings, 0xC);
    const char* scheme = "ws://";
    if (*(unsigned char*)&cfg->isSecure != 0) {
        scheme = "wss://";
    }

    WideFixedString1024 url(scheme);

    const unsigned short* host = *reinterpret_cast<const unsigned short**>(cfg);
    if (((*reinterpret_cast<__int64*>((char*)((Struct_14141e800_cfg_2*)cfg)->hostEnd) - reinterpret_cast<__int64>(host)) >> 1) == 0) {
        host = reinterpret_cast<const unsigned short*>((char*)&cfg->hostBuffer);
    }

    if (host) {
        unsigned long long hostLen = wcslen16(host);
        FixedString_Append_1dc00(reinterpret_cast<long long*>(&url), host, hostLen);
    } else if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkMemory)))) <= 3) {
            bnet_Logger_Log_bnet_BdkMemoryLogT(
                reinterpret_cast<void*>(3),
                "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                "Appending FixedString with nullptr");
        }
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
            bnet_ReportLog_bdk_memory(
                reinterpret_cast<void*>(3),
                "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                "Appending FixedString with nullptr");
        }
    }

    QueryParamList params(address);
    QueryStringBuf query(&params);

    unsigned long long qlen = query.len;
    const void* qptr = query.begin;
    if (query.begin == query.end) {
        qptr = query.buf;
    }

    *reinterpret_cast<const void**>(&view) = qptr;
    *(reinterpret_cast<unsigned long long*>(&view) + 1) = qlen;

    const unsigned short* urlStr = url.buf;
    if (((reinterpret_cast<__int64>(url.cap) - reinterpret_cast<__int64>(url.begin)) >> 1) != 0) {
        urlStr = url.begin;
    }

    sub_141418900(
        socket,
        proxyOut,
        urlStr,
        *(unsigned short*)&cfg->port,
        L"/v1/connect",
        &view,
        queue,
        onDone);

    return proxyOut;
}
