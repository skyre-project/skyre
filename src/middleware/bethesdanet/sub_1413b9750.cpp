// name: bnet::Request::AddAgentHeader_1413b9750  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_1413b9750: builds an "X-BNET-Agent" header string, applies it via sub_141349860, releases temporaries through global fn-ptrs.
#include "global_names.h"  // global names
struct WOut;

extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Buf {
    void* a;
    void* b;
    void* c;
    void* d;
    unsigned short e;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
};
typedef void* (*FnP)(void*);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413b9750(char* self) {
    Buf s;
    unsigned long long agentStorage[1016];
    void* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    s.a = 0;
    s.c = 0;
    s.d = 0;
    s.e = 0;
    s.b = 0;
    const unsigned short* hdr = (const unsigned short*)L"X-BNET-Agent";
    unsigned long long n = wcslen16(hdr);
    FixedStringW_48_Append((long long*)&s, hdr, n);
    bnet_Request_AddHeader_49860(self, &s, agentText);
    void* r = g_bnet_ModDetails_dtor_ptr;
    if (s.a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((FnP)g_bnet_ModDetails_dtor_ptr)(s.a);
            r = g_bnet_ModDetails_dtor_ptr;
        }
        s.a = 0;
        s.b = 0;
        s.c = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (r) {
            return ((FnP)r)((void*)agentStorage[0]);
        }
    }
    return r;
}
