// name: bnet::Request::AddAgentHeader_141424810  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_141424810: builds the "X-BNET-Agent" header into a local WOut buffer, applies it via sub_141349860, then releases the guarded globals.
#include <stdint.h>
#include "global_names.h"  // global names

struct WOut;

extern "C" char DAT_141af2148[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" uint64_t wcslen16(const void* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(int64_t* self, const uint16_t* src, uint64_t n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950

typedef void (*FnRelease)(void*);

namespace {
struct Frame {
    char pad0[0x30];
    int64_t v5[2];
    int64_t v6;
    int64_t v7;
    short v8;
    char pad1[0xb0 - 0x52];
    unsigned long long v9[1016];
};
}

extern "C" void sub_141424810(char* self /* src: GUESS (medium) */) {
    Frame f;
    WOut* rbx = bnet_Request_BuildAgentText((WOut*)f.v9);

    f.v5[0] = 0;
    f.v5[1] = 0;
    f.v6 = 0;
    f.v7 = 0;
    f.v8 = 0;

    uint64_t n = wcslen16(wstr_XBNETAgent);
    FixedStringW_48_Append(f.v5, (const uint16_t*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(self, f.v5, rbx);

    FnRelease fp = (FnRelease)g_bnet_ModDetails_dtor_ptr;
    if (f.v5[0]) {
        if (g_bnet_ModDetails_dtor_pItem && fp) {
            fp((void*)f.v5[0]);
        }
        fp = (FnRelease)g_bnet_ModDetails_dtor_ptr;
        f.v5[0] = 0;
        f.v5[1] = 0;
        f.v6 = 0;
    }
    if (f.v9[0] && g_bnet_ModDetails_dtor_pItem) {
        if (fp) {
            fp((void*)f.v9[0]);
        }
    }
}
