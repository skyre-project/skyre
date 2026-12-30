// name: bnet::Request::AddAgentHeader_141371570  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// Builds the "X-BNET-Agent" header into a local buffer, forwards it to sub_141349860, and releases handles via global hooks.
#include "global_names.h"  // global names
#pragma strict_gs_check(on)

struct WOut;
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const void* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" char DAT_141af2148[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Hdr {
    unsigned long long a, b;
    unsigned long long c, d;
    unsigned short e;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141371570(char* self /* src: GUESS (medium) */) {
    unsigned long long agentStorage[1016];
    Hdr h;
    WOut* rb = bnet_Request_BuildAgentText((WOut*)agentStorage);
    h.a = 0;
    h.b = 0;
    h.c = 0;
    h.d = 0;
    h.e = 0;
    unsigned long long n = wcslen16(wstr_XBNETAgent);
    FixedStringW_48_Append((long long*)&h, (const unsigned short*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(self, &h, rb);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (h.a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)h.a);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        h.a = 0;
        h.b = 0;
        h.c = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(void*))result)((void*)agentStorage[0]);
    }
    return result;
}
