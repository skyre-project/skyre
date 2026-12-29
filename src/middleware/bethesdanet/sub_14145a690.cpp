// name: bnet::Request::AddAgentHeader_14145a690  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a "X-BNET-Agent" header into a temp string, calls sub_141349860 with it, then releases temps via the global free hook.
#include <windows.h>
#include <stdint.h>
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

extern "C" void sub_14145a690(char* object /* src: GUESS (low) */) {
    struct Frame {
        unsigned char pad0[0x30];
        unsigned long long v5[2];
        unsigned long long v6;
        unsigned long long v7;
        unsigned short v8;
        unsigned char pad1[0x5E];
        unsigned long long buf[1016];
        unsigned long long cookie;
    } f;

    f.cookie = security_cookie ^ (unsigned long long)&f;
    void* agentText = bnet_Request_BuildAgentText((WOut*)f.buf);
    f.v5[0] = 0;
    f.v6 = 0;
    f.v7 = 0;
    f.v8 = 0;
    f.v5[1] = 0;
    unsigned long long n = wcslen16((const unsigned short*)wstr_XBNETAgent);
    FixedStringW_48_Append((long long*)&f.v5, (const unsigned short*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(object, &f.v5, agentText);
    if (f.v5[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)f.v5[0]);
        }
        f.v5[0] = 0;
        f.v5[1] = 0;
        f.v6 = 0;
    }
    if (f.buf[0] && g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)f.buf[0]);
        }
    }
    crt_security_check_cookie(f.cookie ^ (unsigned long long)&f);
}
