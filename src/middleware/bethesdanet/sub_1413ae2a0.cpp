// name: bnet::Request::AddAgentHeader_1413ae2a0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_1413ae2a0: builds the "X-BNET-Agent" header into a temp and calls sub_141349860 on it, then frees temps via global cleanup fns.
#include "global_names.h"  // global names
struct WOut;
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const wchar_t* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413ae2a0(char* self /* src: GUESS (medium) */) {
    unsigned long long agentStorage[1016];
    struct {
        unsigned long long a, b, c, d;
        unsigned short e;
        unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
    } t;
    WOut* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    t.a = 0;
    t.c = 0;
    t.d = 0;
    t.e = 0;
    t.b = 0;
    unsigned long long n = wcslen16(L"X-BNET-Agent");
    FixedStringW_48_Append((long long*)&t, (const unsigned short*)L"X-BNET-Agent", n);
    bnet_Request_AddHeader_49860(self, &t, agentText);
    if (t.a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(t.a);
        }
        t.a = 0;
        t.b = 0;
        t.c = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(agentStorage[0]);
        }
    }
}
