// name: bnet::Request::AddAgentHeader_14139fa10  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_14139fa10: builds the X-BNET-Agent header into a temp buffer, passes it to sub_141349860, then releases the held pointers via the global free hook.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct WOut;

extern "C" void FixedStringW_48_Append(int64_t* self, const uint16_t* src, uint64_t n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" uint64_t wcslen16(const uint16_t* s);  // 14128ebf0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" unsigned long long DAT_1420da488;
extern "C" const uint16_t DAT_141af2148[];

namespace {
struct HdrRelease {
    unsigned long long* v5;
    uint64_t* v6;
    ~HdrRelease() {
        if (v5[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr((void*)v5[0]);
            }
            v5[0] = 0;
            *v6 = 0;
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14139fa10(char* self /* src: GUESS (medium) */) {
    struct Frame {
        char p0[0x30];
        unsigned long long v5[2];
        uint64_t v6;
        uint64_t v7;
        uint16_t v8;
        char p1[0xb0 - 0x52];
        uint64_t v9[1016];
        unsigned long long ck;
    };
    Frame fr;
    fr.ck = security_cookie ^ (unsigned long long)(&fr.ck);
    WOut* agentText = bnet_Request_BuildAgentText((WOut*)fr.v9);
    {
        HdrRelease g = {fr.v5, &fr.v6};
        fr.v5[0] = 0;
        fr.v5[1] = 0;
        fr.v6 = 0;
        fr.v7 = 0;
        fr.v8 = 0;
        uint64_t nameLength = wcslen16(wstr_XBNETAgent);
        FixedStringW_48_Append((int64_t*)fr.v5, wstr_XBNETAgent, nameLength);
        bnet_Request_AddHeader_49860(self, fr.v5, agentText);
    }
    if (fr.v9[0] && g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr((void*)fr.v9[0]);
        }
    }
    crt_security_check_cookie(fr.ck ^ (unsigned long long)(&fr.ck));
}
