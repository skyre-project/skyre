// name: bnet::Request::AddAgentHeader_1413557e0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// Builds X-BNET-Agent header list, calls sub_141349860, releases held buffers via DAT_143356370.
#include <windows.h>
#include "global_names.h"  // global names
#pragma strict_gs_check(on)

typedef unsigned long long u64;
typedef long long i64;
struct WOut;

extern "C" u64 wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(i64* self, const unsigned short* src, u64 n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" char DAT_141af2148[];
extern "C" u64 DAT_1420da488;
extern "C" i64 DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1413557e0(char* self /* src: GUESS (medium) */) {
    struct Frame {
        u64 pad0[6];
        i64 v5[2];
        i64 v6;
        i64 v7;
        unsigned short v8;
        char pad1[0xB0 - 0x52];
        u64 v9[1016];
    };
    Frame f;
    i64 rbxw = (i64)bnet_Request_BuildAgentText((WOut*)f.v9);
    f.v5[0] = 0;
    f.v6 = 0;
    f.v7 = 0;
    f.v8 = 0;
    f.v5[1] = 0;
    u64 n = wcslen16((const unsigned short*)wstr_XBNETAgent);
    FixedStringW_48_Append(f.v5, (const unsigned short*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(self, f.v5, (void*)rbxw);
    if (f.v5[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(u64))g_bnet_ModDetails_dtor_ptr)(f.v5[0]);
        f.v5[0] = 0;
        f.v5[1] = 0;
        f.v6 = 0;
    }
    if (f.v9[0] && g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr)
            ((void (*)(u64))g_bnet_ModDetails_dtor_ptr)(f.v9[0]);
    }
}
