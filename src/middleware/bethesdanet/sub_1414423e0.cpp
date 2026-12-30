// name: bnet::Request::AddAgentHeader_1414423e0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_1414423e0: builds the X-BNET-Agent header block, forwards it via sub_141349860, releases the buffers through the global free hook.
#include "global_names.h"  // global names
struct WOut;
// FixedString<wchar_t, 48>: begin, end, cap, count + 0x30-wchar inline buffer (0x80 bytes, retail rsp+0x30).
struct Blk {
    unsigned long long v5lo, v5hi, v6, v7;
    unsigned short v8;
    unsigned short inl[0x2f];
};
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" char DAT_141af2148[];
extern "C" long long DAT_143356368;
extern "C" void* (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1414423e0(char* self /* src: GUESS (medium) */) {
    unsigned long long agentBuffer[1002];
    Blk b;
    WOut* r = bnet_Request_BuildAgentText((WOut*)agentBuffer);
    b.v5lo = 0;
    b.v5hi = 0;
    b.v6 = 0;
    b.v7 = 0;
    b.v8 = 0;
    unsigned long long n = wcslen16((const unsigned short*)wstr_XBNETAgent);
    FixedStringW_48_Append((long long*)&b, (const unsigned short*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(self, &b, r);
    void* result = (void*)g_bnet_ModDetails_dtor_ptr;
    if (b.v5lo) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr((void*)b.v5lo);
            result = (void*)g_bnet_ModDetails_dtor_ptr;
        }
        b.v5lo = 0;
        b.v6 = 0;
    }
    if (agentBuffer[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(void*))result)((void*)agentBuffer[0]);
    }
    return result;
}
