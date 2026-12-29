// name: bnet::Request::AddAgentHeader_14139d700  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_14139d700: builds the "X-BNET-Agent" header into a local buffer, forwards it, then releases two guarded handles.
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct WOut;
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" unsigned short DAT_141af2148[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct ScopeGuard {
    ~ScopeGuard() {}
};
struct Buf {
    unsigned long long lo;
    unsigned long long hi;
    unsigned long long v6;
    unsigned long long v7;
    unsigned short v8;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
};
typedef void* (*FnP)(void*);
}

extern "C" void* sub_14139d700(char* self /* src: GUESS (medium) */) {
    ScopeGuard g;
    void* v9[1016];
    WOut* r = bnet_Request_BuildAgentText((WOut*)v9);
    Buf v5;
    v5.lo = 0;
    v5.v6 = 0;
    v5.v7 = 0;
    v5.v8 = 0;
    v5.hi = 0;
    unsigned long long n = wcslen16(wstr_XBNETAgent);
    FixedStringW_48_Append((long long*)&v5, wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(self, &v5, r);
    void* res = g_bnet_ModDetails_dtor_ptr;
    if (v5.lo) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((FnP)g_bnet_ModDetails_dtor_ptr)((void*)v5.lo);
            res = g_bnet_ModDetails_dtor_ptr;
        }
        v5.lo = 0;
        v5.hi = 0;
        v5.v6 = 0;
    }
    if (v9[0] && g_bnet_ModDetails_dtor_pItem) {
        if (res)
            return ((FnP)res)(v9[0]);
    }
    return res;
}
