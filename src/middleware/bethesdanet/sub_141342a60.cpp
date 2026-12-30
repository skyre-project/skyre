// name: bnet::UploadChunkRequest::CheckRequest  // src: GUESS (confidence: low) (slot 2 of its vtable: checks the request before it is sent; class from callers: UploadChunk; Content-Length and application/octet-stream)
// sub_141342a60: builds a "Content-Length" header from a vtable size query and invokes the optional callback.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct WStr {
    wchar_t* p;
    unsigned long long pad;
    long long size;
    unsigned long long cap;
    wchar_t buf[8];
};
}

extern "C" void sub_1413dbbb0(char* a, unsigned long long b);
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void FixedString_FixedString_Format_43050(void* s, const wchar_t* fmt, unsigned long long v);  // 141343050
extern "C" void WinHttpRequest_AddHeader(char* a, const wchar_t* name, const wchar_t** val);  // 1413423d0
extern "C" void bnet_Request_CheckRequest(char* a);  // 1413d6b30
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141342a60(char* self /* src: GUESS (medium) */) {
    if (!(*(unsigned long long (**)(char*))(*(char**)self + 0x50))(self)) {
        sub_1413dbbb0(self, 0x1000000000001ULL);
        return;
    }
    WStr s;
    s.p = 0;
    s.size = 0;
    s.cap = 0;
    s.buf[0] = 0;
    s.pad = 0;
    unsigned long long n = (*(unsigned long long (**)(char*))(*(char**)self + 0x50))(self);
    FixedString_FixedString_Format_43050(&s, L"%zu", n);
    long long d = s.size - (long long)s.p;
    const wchar_t* v = (d >> 1) ? s.p : s.buf;
    WinHttpRequest_AddHeader(self, L"Content-Length", &v);
    bnet_Request_CheckRequest(self);
    if (s.p && g_bnet_ModDetails_dtor_pItem) {
        void* fn = g_bnet_ModDetails_dtor_ptr;
        if (fn)
            ((void (*)(wchar_t*))fn)(s.p);
    }
}
