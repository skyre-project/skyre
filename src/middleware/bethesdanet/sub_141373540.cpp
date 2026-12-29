// name: bnet::Request::AddAgentHeader_141373540  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141373540: builds a "X-BNET-Agent" header string, invokes the request helper, and releases the callback slots.
#include "global_names.h"  // global names
#pragma strict_gs_check(on)
struct WOut;
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" unsigned short DAT_141af2148[];
extern "C" void* DAT_143356370;
extern "C" void* DAT_143356368;

namespace {
struct HdrTmp {
    unsigned long long a, b;
    unsigned long long c, d;
    unsigned short e;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
};
}

extern "C" void* sub_141373540(char* object /* src: GUESS (low) */) {
    unsigned long long agentStorage[1016];
    HdrTmp t;
    void* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    t.a = 0;
    t.b = 0;
    t.c = 0;
    t.d = 0;
    t.e = 0;
    unsigned long long n = wcslen16(wstr_XBNETAgent);
    FixedStringW_48_Append((long long*)&t, wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(object, &t, agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (t.a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(t.a);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        t.a = 0;
        t.b = 0;
        t.c = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(unsigned long long))result)(agentStorage[0]);
    }
    return result;
}
