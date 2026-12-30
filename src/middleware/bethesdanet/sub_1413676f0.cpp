// name: bnet::Request::AddAgentHeader_1413676f0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413676f0: builds an X-BNET-Agent header record on a 0x2080-byte frame, dispatches it, then runs the guarded free hooks.
#include "global_names.h"  // global names
#pragma strict_gs_check(on)
struct WOut;
typedef unsigned long long (*FnPtr)(unsigned long long);
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const wchar_t* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" unsigned long long DAT_143356368;
extern "C" FnPtr DAT_143356370;

namespace {
struct Hdr {
    unsigned long long lo, hi;
    unsigned long long v6, v7;
    unsigned short v8;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_1413676f0(char* object /* src: GUESS (low) */) {
    unsigned long long agentStorage[1016];
    void* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    Hdr h;
    h.lo = 0;
    h.hi = 0;
    h.v6 = 0;
    h.v7 = 0;
    h.v8 = 0;
    unsigned long long nameLength = wcslen16(L"X-BNET-Agent");
    FixedStringW_48_Append((long long*)&h, (const unsigned short*)L"X-BNET-Agent", nameLength);
    bnet_Request_AddHeader_49860(object, &h, agentText);
    FnPtr result = g_bnet_ModDetails_dtor_ptr;
    if (h.lo) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(h.lo);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        h.lo = 0;
        h.hi = 0;
        h.v6 = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return result(agentStorage[0]);
    }
    return (unsigned long long)result;
}
