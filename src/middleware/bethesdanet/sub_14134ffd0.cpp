// name: bnet::Request::AddAgentHeader_14134ffd0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_14134ffd0: builds the "X-BNET-Agent" header into a local wide string, calls sub_141349860, then releases the temporaries via the global allocator hooks.
#include "global_names.h"  // global names
typedef long long i64;
typedef unsigned short u16;
typedef unsigned long long u64;
struct WOut;
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" u64 wcslen16(const u16* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(i64* self, const u16* src, u64 n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_141af2148[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" u64 DAT_1420da488;

namespace {
struct Frame {
    u64 v5[2];
    u64 v6;
    u64 v7;
    u16 v8;
    char gap[0x5E];
    u64 v9[1016];
    char tail[0x30];
    ~Frame() {}
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_14134ffd0(void* self /* src: GUESS (medium) */) {
    Frame f;
    WOut* agentText = bnet_Request_BuildAgentText((WOut*)f.v9);
    f.v5[0] = 0;
    f.v6 = 0;
    f.v7 = 0;
    f.v8 = 0;
    f.v5[1] = 0;
    u64 nameLength = wcslen16((const u16*)wstr_XBNETAgent);
    FixedStringW_48_Append((i64*)f.v5, (const u16*)wstr_XBNETAgent, nameLength);
    bnet_Request_AddHeader_49860((char*)self, f.v5, agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (f.v5[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(u64))g_bnet_ModDetails_dtor_ptr)(f.v5[0]);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        f.v5[0] = 0;
        f.v6 = 0;
    }
    if (f.v9[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(void*))result)((void*)f.v9[0]);
    }
    return result;
}
