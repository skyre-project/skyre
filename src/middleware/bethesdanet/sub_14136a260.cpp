// name: bnet::Request::AddAgentHeader_14136a260  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a "X-BNET-Agent" header string into a temp and calls sub_141349860 with it; frees temps via global allocator.
#include "global_names.h"  // global names
#pragma strict_gs_check(on)
struct WOut;

extern "C" char DAT_141af2148[];
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" unsigned long long wcslen16(const void* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

namespace {
struct HdrTmp {
    unsigned long long a;
    unsigned long long b;
    unsigned long long c;
    unsigned long long d;
    unsigned short e;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
};
}

extern "C" void sub_14136a260(char* object /* src: GUESS (low) */) {
    unsigned long long agentStorage[1016];
    HdrTmp hdrTmp;
    void* rbx = bnet_Request_BuildAgentText((WOut*)agentStorage);
    hdrTmp.a = 0;
    hdrTmp.c = 0;
    hdrTmp.d = 0;
    hdrTmp.e = 0;
    hdrTmp.b = 0;
    unsigned long long n = wcslen16(wstr_XBNETAgent);
    FixedStringW_48_Append((long long*)&hdrTmp, (const unsigned short*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(object, &hdrTmp, rbx);
    if (hdrTmp.a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr((void*)hdrTmp.a);
        }
        hdrTmp.a = 0;
        hdrTmp.b = 0;
        hdrTmp.c = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr((void*)agentStorage[0]);
        }
    }
}
