// name: bnet::Request::AddAgentHeader_1413bee80  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413bee80: builds the "X-BNET-Agent" header string, calls two helpers, then releases the held pointers.
#include "global_names.h"  // global names
struct WOut;
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_141af2148[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Locals {
    unsigned long long v5[2];
    unsigned long long v6;
    unsigned long long v7;
    unsigned short v8;
    char pad[0xB0 - 0x52];
    unsigned long long v9[1016];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413bee80(char* object /* src: GUESS (low) */) {
    Locals L;
    WOut* agentText = bnet_Request_BuildAgentText((WOut*)L.v9);
    L.v5[0] = 0;
    L.v6 = 0;
    L.v7 = 0;
    L.v8 = 0;
    L.v5[1] = 0;
    unsigned long long headerLen = wcslen16((const unsigned short*)wstr_XBNETAgent);
    FixedStringW_48_Append((long long*)L.v5, (const unsigned short*)wstr_XBNETAgent, headerLen);
    bnet_Request_AddHeader_49860(object, L.v5, agentText);
    if (L.v5[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)L.v5[0]);
        }
        L.v5[0] = 0;
        L.v5[1] = 0;
        L.v6 = 0;
    }
    if (L.v9[0] && g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)L.v9[0]);
    }
}
