// name: bnet::Request::AddAgentHeader_1413cfd30  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_1413cfd30: builds the "X-BNET-Agent" header-name string into a 0x1FC0-byte scratch buffer, calls sub_141349860 with it, then releases the global-held pointers.
#include <stddef.h>
#include "global_names.h"  // global names
struct WOut;
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" void* DAT_143356370;
extern "C" void* DAT_143356368;
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_1413cfd30(char* self /* src: GUESS (medium) */) {
    // FixedString<wchar_t, 48>: begin, end, cap, count + 0x30-wchar inline buffer (0x80 bytes, retail rsp+0x30).
    struct Str {
        unsigned long long a, b, c, d;
        unsigned short e;
        unsigned short inl[0x2f];
    };
    unsigned long long agentStorage[1016];
    WOut* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    Str s;
    s.a = 0;
    s.b = 0;
    s.c = 0;
    s.d = 0;
    s.e = 0;
    const unsigned short* name = (const unsigned short*)L"X-BNET-Agent";
    unsigned long long n = wcslen16(name);
    FixedStringW_48_Append((long long*)&s, name, n);
    bnet_Request_AddHeader_49860(self, &s, agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (s.a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(s.a);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        s.a = 0;
        s.b = 0;
        s.c = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(unsigned long long))result)(agentStorage[0]);
    }
    return result;
}
