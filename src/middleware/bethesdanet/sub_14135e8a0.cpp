// name: bnet::Request::AddAgentHeader_14135e8a0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_14135e8a0: builds X-BNET-Agent header into a temp string, calls sub_141349860, then releases handles.
#include <stdint.h>
#include "global_names.h"  // global names
struct WOut;
namespace {
// FixedString<wchar_t, 48>: begin, end, cap, count, then the 0x60-byte inline buffer (0x80 bytes, retail rsp+0x30).
// Declared as 0x28 bytes it let sub_1412ddcc0's key text ("X-BNET-Agent") overwrite the value temp's descriptor.
struct Str {
    unsigned long long a, b, c, d;
    unsigned short e[0x30];
    ~Str() {}
};
}
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const void* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_141af2148[];
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
#pragma strict_gs_check(on)
extern "C" void* sub_14135e8a0(char* self /* src: GUESS (medium) */) {
    unsigned long long agentStorage[1016];
    WOut* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    Str t;
    t.a = 0;
    t.c = 0;
    t.d = 0;
    t.e[0] = 0;
    t.b = 0;
    unsigned long long n = wcslen16(wstr_XBNETAgent);
    FixedStringW_48_Append((long long*)&t, (const unsigned short*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(self, &t, agentText);
    void* r = g_bnet_ModDetails_dtor_ptr;
    if (t.a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)t.a);
            r = g_bnet_ModDetails_dtor_ptr;
        }
        t.a = 0;
        t.b = 0;
        t.c = 0;
    }
    void* res = r;
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (r)
            res = ((void* (*)(void*))r)((void*)agentStorage[0]);
    }
    return res;
}
