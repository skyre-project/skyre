// name: bnet::Request::AddAgentHeader_14134e500  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// Builds the X-BNET-Agent header into a local WOut buffer, then releases held pointers via global free hooks.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct WOut;

extern "C" uint64_t wcslen16(const uint16_t* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(int64_t* self, const uint16_t* src, uint64_t n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" const uint16_t DAT_141af2148[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_14134e500(char* self /* src: GUESS (medium) */) {
    struct Hdr {
        int64_t lo;
        int64_t hi;
        int64_t v6;
        int64_t v7;
        uint16_t v8;
        uint16_t inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
    };
    Hdr headerKey;
    uint64_t wout[1016];
    void* agentText = bnet_Request_BuildAgentText((WOut*)wout);
    headerKey.lo = 0;
    headerKey.hi = 0;
    headerKey.v6 = 0;
    headerKey.v7 = 0;
    headerKey.v8 = 0;
    uint64_t n = wcslen16(wstr_XBNETAgent);
    FixedStringW_48_Append((int64_t*)&headerKey, wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(self, &headerKey, agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (headerKey.lo) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)headerKey.lo);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        headerKey.lo = 0;
        headerKey.hi = 0;
        headerKey.v6 = 0;
    }
    if (wout[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(void*))result)((void*)wout[0]);
    }
    return result;
}
