// name: bnet::Request::AddAgentHeader_14143dd60  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_14143dd60: build "X-BNET-Agent" header into a local buffer, dispatch via global hooks, return hook ptr.
#include "global_names.h"  // global names
#pragma strict_gs_check(on)
typedef void (*FnP)(unsigned long long);
struct WOut;
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const wchar_t* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long DAT_143356368;
extern "C" FnP DAT_143356370;
extern "C" const wchar_t DAT_141af2148[];

namespace {
struct HdrCtx {
    unsigned long long lo;
    unsigned long long hi;
    unsigned long long v6;
    unsigned long long v7;
    unsigned short v8;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
};

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" FnP sub_14143dd60(void* self /* src: GUESS (medium) */) {
    unsigned long long agentBuffer[1016];
    WOut* rb = bnet_Request_BuildAgentText((WOut*)agentBuffer);
    HdrCtx c;
    c.lo = 0;
    c.hi = 0;
    c.v7 = 0;
    c.v6 = 0;
    c.v8 = 0;
    unsigned long long n = wcslen16(wstr_XBNETAgent);
    FixedStringW_48_Append((long long*)&c, (const unsigned short*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860((char*)self, &c, rb);
    FnP fp = g_bnet_ModDetails_dtor_ptr;
    if (c.lo) {
        if (g_bnet_ModDetails_dtor_pItem && fp) {
            fp(c.lo);
        }
        fp = g_bnet_ModDetails_dtor_ptr;
        c.lo = 0;
        c.hi = 0;
        c.v6 = 0;
    }
    if (agentBuffer[0] && g_bnet_ModDetails_dtor_pItem) {
        if (fp) {
            fp(agentBuffer[0]);
        }
    }
    crt_security_check_cookie(agentBuffer[1015]);
    return fp;
}
