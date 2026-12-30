// name: bnet::Request::AddAgentHeader_141414630  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// Builds the X-BNET-Agent header, dispatches it via sub_141349860, and releases via global callbacks.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct WOut;
typedef void* (*fn_t)(void*);

namespace {
struct Hdr {
    unsigned long long lo;
    unsigned long long hi;
    unsigned long long v6;
    unsigned long long v7;
    unsigned short v8;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
};

extern "C" unsigned long long wcslen16(const void* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141414630(char* self /* src: GUESS (medium) */) {
    unsigned long long agentStorage[1016];
    void* b = bnet_Request_BuildAgentText((WOut*)agentStorage);
    Hdr headerName;
    headerName.lo = 0;
    headerName.hi = 0;
    headerName.v6 = 0;
    headerName.v7 = 0;
    headerName.v8 = 0;
    unsigned long long n = wcslen16(L"X-BNET-Agent");
    FixedStringW_48_Append((long long*)&headerName, (const unsigned short*)L"X-BNET-Agent", n);
    bnet_Request_AddHeader_49860(self, &headerName, b);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (headerName.lo) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((fn_t)g_bnet_ModDetails_dtor_ptr)((void*)headerName.lo);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        headerName.lo = 0;
        headerName.hi = 0;
        headerName.v6 = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((fn_t)result)((void*)agentStorage[0]);
    }
    return result;
}
