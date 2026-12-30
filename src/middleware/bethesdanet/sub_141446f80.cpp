// name: bnet::WinHttpTransport::OnRequestError  // src: FO4_PDB (bnet::WinHttpTransport::OnRequestError, obj ?, string sim 0.77)
// sub_141446f80: WinHTTP request error handler and retry dispatcher
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141446f80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141446f80_a1 {
    unsigned char _pad_0[0x40];
    char* context;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x14];
    unsigned char isCancelled;  // 5C  src: GUESS (low)
    unsigned char _pad_5D[0x17];
    unsigned int err;  // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_141446f80_a1) == 0x78, "Struct_141446f80_a1 layout");
}

namespace {
// Struct_141446f80_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141446f80_a2 {
    unsigned char _pad_0[0x8];
    unsigned int err;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141446f80_a2) == 0xC, "Struct_141446f80_a2 layout");
}

namespace {
struct Str {
    void* p0;
    void* p1;
    void* p2;
    uint64_t len;
    char sso[512];
};
}

extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" Str* bnet_Request_GetUrlText(char* self, Str* a2);  // 1413d69e0
extern "C" void FixedString_Assign_Wide_e4c10(long long* dest, const wchar_t* text, unsigned long long length);  // 1413e4c10
extern "C" void bnet_WinHttpDownloadRequest_CloseRequestHandle(void* a1);  // 141446a90
extern "C" void* FixedString_FixedString_Format_47890(void* self, const char* format, ...);  // 141447890
extern "C" void* Request_Retry(char* request);  // 1414766d0

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct ScopedBuf {
    void* p0;
    void* p1;
    void* p2;
    uint64_t len;
    char sso[256];

    __forceinline ScopedBuf() : p0(nullptr), p1(nullptr), p2(nullptr), len(0) {
        sso[0] = 0;
    }
    __forceinline ~ScopedBuf() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141446f80(Struct_141446f80_a1* request /* src: GUESS (medium) */, Struct_141446f80_a2* asyncResult /* src: GUESS (low) */) {
    if (((uint64_t*)asyncResult)[0] == 5) {
        uint32_t errorCode = asyncResult->err - 0x2EE4u;
        int retryMask = 0x16000801;
        if (errorCode <= 0x1Cu && _bittest((const long*)&retryMask, errorCode) && request->isCancelled == 0) {
            void* retry = Request_Retry((char*)request);
            if (retry) {
                (*(void (**)(char*, void*))(*(uint64_t*)request + 0x28))((char*)request, retry);
            }
            return;
        }
    }

    ScopedBuf msg;
    Str urlStr;
    Str* urlText = bnet_Request_GetUrlText(request->context, &urlStr);
    const wchar_t* urlPtr = (const wchar_t*)urlText->p0;
    int64_t diff = (char*)urlText->p2 - (char*)urlText->p0;
    if ((diff >> 1) == 0) {
        urlPtr = (const wchar_t*)urlText->sso;
    }

    ScopedBuf conv;
    unsigned long long len = wcslen16((const unsigned short*)urlPtr);
    FixedString_Assign_Wide_e4c10((long long*)&conv, urlPtr, len + 1);

    const char* s = conv.sso;
    if (conv.p2 != conv.p0) {
        s = (const char*)conv.p0;
    }
    FixedString_FixedString_Format_47890(&msg, "Request failure to %s", s);

    void (*freeFn)(void*) = g_bnet_ModDetails_dtor_ptr;
    if (conv.p0) {
        if (g_bnet_ModDetails_dtor_pItem && freeFn) {
            freeFn(conv.p0);
            freeFn = g_bnet_ModDetails_dtor_ptr;
        }
        conv.p0 = nullptr;
        conv.p1 = nullptr;
        conv.p2 = nullptr;
    }

    if (urlStr.p0 && g_bnet_ModDetails_dtor_pItem && freeFn) {
        freeFn(urlStr.p0);
    }

    char* msgPtr = msg.sso;
    if (msg.p2 != msg.p0) {
        msgPtr = (char*)msg.p0;
    }
    char* ctx = request->context;
    (*(void (**)(char*, char*))(*(uint64_t*)ctx + 0x30))(ctx, msgPtr);

    uint32_t err = asyncResult->err;
    if (request->err == 0 && err != 0) {
        request->err = err;
        bnet_WinHttpDownloadRequest_CloseRequestHandle(request);
    }
}
