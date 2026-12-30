// name: bnet::Request::AddAgentHeader_1413583a0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names
#pragma strict_gs_check(on)
// sub_1413583a0: builds "X-BNET-Agent" header into a scratch frame object, dispatches it, releases via global hooks.
struct WOut;
typedef unsigned short u16;
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const u16* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const u16* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_141af2148[];
extern "C" unsigned long long DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Frame {
    long long v5[2];
    long long v6;
    long long v7;
    unsigned short v8;
    char pad[0x80 - 0x22];
    unsigned long long v9[1016];
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_1413583a0(char* object /* src: GUESS (low) */) {
    Frame f;
    WOut* agentText = bnet_Request_BuildAgentText((WOut*)f.v9);
    f.v5[0] = 0;
    f.v5[1] = 0;
    f.v6 = 0;
    f.v7 = 0;
    f.v8 = 0;
    unsigned long long nameLength = wcslen16((const u16*)wstr_XBNETAgent);
    FixedStringW_48_Append(f.v5, (const u16*)wstr_XBNETAgent, nameLength);
    bnet_Request_AddHeader_49860(object, f.v5, agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (f.v5[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(f.v5[0]);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        f.v5[0] = 0;
        f.v5[1] = 0;
        f.v6 = 0;
    }
    if (f.v9[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(unsigned long long))result)(f.v9[0]);
    }
    return result;
}
