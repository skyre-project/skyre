// name: bnet::Request::AddAgentHeader_1413b8930  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds an X-BNET-Agent header into a local buffer, forwards it, runs guarded callbacks, and returns the callback slot.
#include "global_names.h"  // global names
struct WOut;
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_141af2148[];
extern "C" unsigned long long DAT_1420da488;
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Guard {
    char* p;
    ~Guard() { p = 0; }
};
struct Frame {
    char pad0[0x30];
    long long v5[2];
    long long v6;
    long long v7;
    short v8;
    char pad1[0xb0 - 0x52];
    unsigned long long v9[1016];
    unsigned long long ck;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413b8930(char* object /* src: GUESS (low) */) {
    Frame f;
    Guard g;
    g.p = object;
    f.ck = security_cookie;
    WOut* agentText = bnet_Request_BuildAgentText((WOut*)f.v9);
    f.v5[0] = 0;
    f.v5[1] = 0;
    f.v6 = 0;
    f.v7 = 0;
    f.v8 = 0;
    unsigned long long headerLen = wcslen16((const unsigned short*)wstr_XBNETAgent);
    FixedStringW_48_Append(f.v5, (const unsigned short*)wstr_XBNETAgent, headerLen);
    bnet_Request_AddHeader_49860(object, f.v5, agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (f.v5[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)f.v5[0]);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        f.v5[0] = 0;
        f.v5[1] = 0;
        f.v6 = 0;
    }
    if (f.v9[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            result = ((void* (*)(void*))result)((void*)f.v9[0]);
    }
    crt_security_check_cookie(f.ck ^ (unsigned long long)&f.ck);
    return result;
}
