// name: bnet::Request::AddAgentHeader_141364ad0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141364ad0: builds the X-BNET-Agent header string, passes it to sub_141349860, then releases via DAT_143356370.
#include <windows.h>
#include "global_names.h"  // global names
struct WOut;
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const wchar_t* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* DAT_143356370;
extern "C" long long DAT_143356368;

namespace {
struct HdrHold {
    unsigned long long v5[2];
    unsigned long long v6;
    unsigned long long v7;
    unsigned short v8;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
    ~HdrHold() { v5[0] = 0; }
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_141364ad0(char* object /* src: GUESS (low) */) {
    unsigned long long agentStorage[1016];
    WOut* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    HdrHold h;
    h.v5[0] = 0;
    h.v5[1] = 0;
    h.v6 = 0;
    h.v7 = 0;
    h.v8 = 0;
    unsigned long long nameLength = wcslen16(L"X-BNET-Agent");
    FixedStringW_48_Append((long long*)h.v5, (const unsigned short*)L"X-BNET-Agent", nameLength);
    bnet_Request_AddHeader_49860(object, h.v5, agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (h.v5[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(h.v5[0]);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        h.v5[0] = 0;
        h.v6 = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(unsigned long long))result)(agentStorage[0]);
    }
    return result;
}
