// name: bnet::Request::AddAgentHeader_141356d20  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141356d20: builds the "X-BNET-Agent" header into a large scratch buffer, invokes a callee, then conditionally releases via global fn ptrs.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct WOut;
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" void FixedStringW_48_Append(void* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" unsigned long long wcslen16(const void* s);  // 14128ebf0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_141af2148[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_141356d20(void* object /* src: GUESS (low) */) {
    unsigned long long buf[1016];
    // FixedString<wchar_t, 48> key (0x80 bytes, retail rsp+0x30): one object, header words + 0x30-wchar inline buffer.
    struct {
        unsigned long long v5[2];
        unsigned long long v6;
        unsigned long long v7;
        unsigned short v8;
        unsigned short inl[0x2f];
    } fs;
    unsigned long long(&headerKey)[2] = fs.v5;
    unsigned long long& textBegin = fs.v6;
    unsigned long long& textLength = fs.v7;
    unsigned short& firstChar = fs.v8;

    char* agentText = (char*)bnet_Request_BuildAgentText((WOut*)buf);
    headerKey[0] = 0;
    headerKey[1] = 0;
    textBegin = 0;
    textLength = 0;
    firstChar = 0;
    unsigned long long n = wcslen16(wstr_XBNETAgent);
    FixedStringW_48_Append(headerKey, (const unsigned short*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860((char*)object, headerKey, agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (headerKey[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(headerKey[0]);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        headerKey[0] = 0;
        headerKey[1] = 0;
        textBegin = 0;
    }
    if (buf[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(unsigned long long))result)(buf[0]);
    }
    return result;
}
