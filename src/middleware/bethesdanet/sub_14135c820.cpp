// name: bnet::Request::AddAgentHeader_14135c820  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14135c820: builds the X-BNET-Agent header via callees, then releases temps through global fn-ptr.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct WOut;
typedef unsigned long long (*FnP)(unsigned long long);

extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const wchar_t* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_141af2148[];
extern "C" long long DAT_143356368;
extern "C" FnP DAT_143356370;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_14135c820(char* object /* src: GUESS (low) */) {
    try {
        unsigned long long agentStorage[1016];
        WOut* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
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
        headerKey[0] = 0;
        headerKey[1] = 0;
        textBegin = 0;
        textLength = 0;
        firstChar = 0;
        unsigned long long n = wcslen16((const wchar_t*)wstr_XBNETAgent);
        FixedStringW_48_Append((long long*)headerKey, (const unsigned short*)wstr_XBNETAgent, n);
        bnet_Request_AddHeader_49860(object, headerKey, agentText);
        FnP result = g_bnet_ModDetails_dtor_ptr;
        if (headerKey[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(headerKey[0]);
                result = g_bnet_ModDetails_dtor_ptr;
            }
            headerKey[0] = 0;
            headerKey[1] = 0;
            textBegin = 0;
        }
        if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
            if (result)
                return result(agentStorage[0]);
        }
        return (unsigned long long)result;
    } catch (...) {
        throw;
    }
}
