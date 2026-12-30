// name: bnet::Request::AddAgentHeader_141363940  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141363940: builds X-BNET-Agent header into a 0x2080-byte scratch frame, invokes two hooks, returns fn ptr.
#pragma strict_gs_check(on)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

typedef unsigned long long u64;
typedef long long i64;
struct WOut;

extern "C" void FixedStringW_48_Append(i64* self, const unsigned short* src, u64 n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" u64 wcslen16(const void* s);  // 14128ebf0
extern "C" char DAT_141af2148[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct HdrBlk {
    u64 v5[2];
    u64 v6;
    u64 v7;
    unsigned short v8;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_141363940(char* object /* src: GUESS (low) */) {
    u64 agentStorage[1016];
    HdrBlk h;
    WOut* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    h.v5[0] = 0;
    h.v6 = 0;
    h.v7 = 0;
    h.v8 = 0;
    h.v5[1] = 0;
    u64 nameLength = wcslen16(wstr_XBNETAgent);
    FixedStringW_48_Append((i64*)h.v5, (const unsigned short*)wstr_XBNETAgent, nameLength);
    bnet_Request_AddHeader_49860(object, h.v5, agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (h.v5[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)h.v5[0]);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        h.v5[0] = 0;
        h.v5[1] = 0;
        h.v6 = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(void*))result)((void*)agentStorage[0]);
    }
    return result;
}
