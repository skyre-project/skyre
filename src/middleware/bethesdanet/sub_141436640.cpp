// name: bnet::Request::AddAgentHeader_141436640  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141436640: builds the X-BNET-Agent header into a scratch buffer, then runs the global release/callback hooks.
#include <stddef.h>
#include "global_names.h"  // global names
struct WOut;
// FixedString<wchar_t, 48>: begin, end, cap, count + 0x30-wchar inline buffer (0x80 bytes, retail rsp+0x30).
struct Obj {
    unsigned long long a, b, c, d;
    unsigned short e;
    unsigned short inl[0x2f];
};
typedef unsigned long long (*FP)(unsigned long long);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const wchar_t* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
// locals: src: GUESS (confidence: medium) (named from their use)
#pragma strict_gs_check(on)
extern "C" void* sub_141436640(char* object /* src: GUESS (low) */) {
    unsigned long long agentStorage[1016];
    void* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    Obj agentHeader;
    agentHeader.a = 0;
    agentHeader.b = 0;
    agentHeader.c = 0;
    agentHeader.d = 0;
    agentHeader.e = 0;
    unsigned long long n = wcslen16(L"X-BNET-Agent");
    FixedStringW_48_Append((long long*)&agentHeader, (const unsigned short*)L"X-BNET-Agent", n);
    bnet_Request_AddHeader_49860(object, &agentHeader, agentText);
    FP result = (FP)g_bnet_ModDetails_dtor_ptr;
    if (agentHeader.a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((FP)g_bnet_ModDetails_dtor_ptr)(agentHeader.a);
            result = (FP)g_bnet_ModDetails_dtor_ptr;
        }
        agentHeader.a = 0;
        agentHeader.c = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result) return (void*)result(agentStorage[0]);
    }
    return (void*)result;
}
