// name: bnet::Request::AddAgentHeader_141354860  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141354860: builds the "X-BNET-Agent" header into a frame-local buffer, forwards it, then releases through the global hook.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct WOut;

extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long wcslen16(const void* s);  // 14128ebf0

extern "C" char DAT_1420da488[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Hdr {
    unsigned long long a;
    unsigned long long b;
    unsigned long long c;
    unsigned long long d;
    unsigned short e;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_141354860(char* object /* src: GUESS (low) */) {
    unsigned long long nameLength;
    void* result;
    Hdr s;
    unsigned long long agentStorage[1008];

    unsigned long long r2 = (unsigned long long)bnet_Request_BuildAgentText((WOut*)agentStorage);
    s.a = 0;
    s.b = 0;
    s.c = 0;
    s.d = 0;
    s.e = 0;
    nameLength = wcslen16(L"X-BNET-Agent");
    FixedStringW_48_Append((long long*)&s, (const unsigned short*)L"X-BNET-Agent", nameLength);
    bnet_Request_AddHeader_49860(object, &s, (void*)r2);
    result = g_bnet_ModDetails_dtor_ptr;
    if (s.a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(s.a);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        s.a = 0;
        s.c = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(unsigned long long))result)(agentStorage[0]);
    }
    return result;
}
