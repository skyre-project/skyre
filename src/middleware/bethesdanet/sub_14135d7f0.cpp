// name: bnet::Request::AddAgentHeader_14135d7f0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_14135d7f0: builds X-BNET-Agent header, invokes global hook pair, returns hook result.
#include "global_names.h"  // global names
#pragma strict_gs_check(on)

struct WOut;
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(void* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" char DAT_141af2148[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Frame {
    char p0[0x30];
    unsigned long long a;
    unsigned long long b;
    unsigned long long c;
    unsigned long long d;
    unsigned short e;
    char p1[0x5E];
    void* v9[1016];
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_14135d7f0(char* self /* src: GUESS (medium) */) {
    Frame f;
    WOut* agentText = bnet_Request_BuildAgentText((WOut*)f.v9);
    f.a = 0;
    f.c = 0;
    f.d = 0;
    f.e = 0;
    f.b = 0;
    unsigned long long n = wcslen16(wstr_XBNETAgent);
    FixedStringW_48_Append((long long*)&f.a, (const unsigned short*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(self, &f.a, agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (f.a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(f.a);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        f.a = 0;
        f.b = 0;
        f.c = 0;
    }
    if (f.v9[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(void*))result)(f.v9[0]);
    }
    return result;
}
