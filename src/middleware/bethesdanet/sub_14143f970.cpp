// name: bnet::Request::AddAgentHeader_14143f970  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds X-BNET-Agent header record via sub_141349950/sub_141349860, releases it through the global free pointer, and tail-calls the global hook on the out buffer.
#pragma check_stack(on)
#include <windows.h>
#include "global_names.h"  // global names

struct WOut;

namespace {
struct Agent {
    unsigned long long a;
    unsigned long long b;
    unsigned long long c;
    unsigned long long d;
    unsigned short e;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
};

extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const void* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" char DAT_141af2148[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

}  // namespace
extern "C" void* sub_14143f970(char* object /* src: GUESS (low) */) {
    unsigned long long agentStorage[1016];
    unsigned long long agentText = (unsigned long long)bnet_Request_BuildAgentText((WOut*)agentStorage);
    Agent agent;
    agent.a = 0;
    agent.b = 0;
    agent.c = 0;
    agent.d = 0;
    agent.e = 0;
    unsigned long long n = wcslen16(wstr_XBNETAgent);
    FixedStringW_48_Append((long long*)&agent, (const unsigned short*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(object, &agent, (void*)agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (agent.a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(agent.a);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        agent.a = 0;
        agent.b = 0;
        agent.c = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(unsigned long long))result)(agentStorage[0]);
    }
    return result;
}
