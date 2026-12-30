// name: bnet::Request::AddAgentHeader_14137d6a0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14137d6a0: builds X-BNET-Agent header record, applies it to target, releases record via global hooks.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct WOut;

namespace {
struct HdrRec {
    unsigned long long p0, p1, p2, p3;
    unsigned short p4;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
};

extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0

extern "C" unsigned long long DAT_1420da488;
extern "C" void* DAT_143356370;
extern "C" long long DAT_143356368;

}  // namespace
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_14137d6a0(char* object /* src: GUESS (low) */) {
    typedef void* (*fn_t)(void*);
    unsigned long long agentStorage[1008];
    HdrRec hdrRec;
    WOut* agentText;
    unsigned long long nameLength;
    void* result;

    agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    hdrRec.p0 = 0;
    hdrRec.p1 = 0;
    hdrRec.p2 = 0;
    hdrRec.p3 = 0;
    hdrRec.p4 = 0;
    nameLength = wcslen16((const unsigned short*)L"X-BNET-Agent");
    FixedStringW_48_Append((long long*)&hdrRec, (const unsigned short*)L"X-BNET-Agent", nameLength);
    bnet_Request_AddHeader_49860(object, &hdrRec, agentText);
    result = g_bnet_ModDetails_dtor_ptr;
    if (hdrRec.p0) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((fn_t)g_bnet_ModDetails_dtor_ptr)((void*)hdrRec.p0);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        hdrRec.p0 = 0;
        hdrRec.p1 = 0;
        hdrRec.p2 = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            result = ((fn_t)result)((void*)agentStorage[0]);
    }
    crt_security_check_cookie(security_cookie);
    return result;
}
