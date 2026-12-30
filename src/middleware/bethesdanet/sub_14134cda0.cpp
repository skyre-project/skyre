// name: bnet::Request::AddAgentHeader_14134cda0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// Builds the X-BNET-Agent header via helper calls, invokes the 0x141349860 sink, then runs the global release callbacks.
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned long long wcslen16(const wchar_t* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void* bnet_Request_BuildAgentText(void* out);  // 141349950
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* DAT_143356370;
extern "C" void* DAT_143356368;

namespace {
struct HdrFrame {
    unsigned long long v5lo;
    unsigned long long v5hi;
    unsigned long long v6;
    unsigned long long v7;
    unsigned short v8;
    unsigned char pad[0x80 - 0x22];
    unsigned long long v9[1016];
};
}

// locals: src: GUESS (confidence: high) (named from their use)
#pragma strict_gs_check(on)
extern "C" void* sub_14134cda0(char* self /* src: GUESS (medium) */) {
    HdrFrame f;
    void* agentText = bnet_Request_BuildAgentText(f.v9);
    f.v5lo = 0;
    f.v5hi = 0;
    f.v6 = 0;
    f.v7 = 0;
    f.v8 = 0;
    unsigned long long n = wcslen16(L"X-BNET-Agent");
    FixedStringW_48_Append((long long*)&f.v5lo, (const unsigned short*)L"X-BNET-Agent", n);
    bnet_Request_AddHeader_49860(self, &f.v5lo, agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (f.v5lo) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(f.v5lo);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        f.v5lo = 0;
        f.v6 = 0;
    }
    if (f.v9[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(unsigned long long))result)(f.v9[0]);
    }
    return result;
}
