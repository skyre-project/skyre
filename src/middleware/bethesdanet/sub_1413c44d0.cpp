// name: bnet::Request::AddAgentHeader_1413c44d0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the X-BNET-Agent header into a local buffer, forwards it via sub_141349860, and invokes global callbacks.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct WOut;
struct Hdr {
    unsigned long long lo;
    unsigned long long hi;
    unsigned long long v6;
    unsigned long long v7;
    unsigned short v8;
    unsigned short inl[0x2f];
};  // FixedString<wchar_t, 48>: 0x80 bytes, retail rsp+0x30

extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const void* s);  // 14128ebf0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_141af2148[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413c44d0(char* object /* src: GUESS (low) */) {
    unsigned long long agentStorage[1016];
    Hdr hdr;
    unsigned long long agentText = (unsigned long long)bnet_Request_BuildAgentText((WOut*)agentStorage);
    hdr.lo = 0;
    hdr.v6 = 0;
    hdr.v7 = 0;
    hdr.v8 = 0;
    hdr.hi = 0;
    unsigned long long n = wcslen16(wstr_XBNETAgent);
    FixedStringW_48_Append((long long*)&hdr, (const unsigned short*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(object, &hdr, (void*)agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (hdr.lo) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(hdr.lo);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        hdr.lo = 0;
        hdr.hi = 0;
        hdr.v6 = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(unsigned long long))result)(agentStorage[0]);
    }
    return result;
}
