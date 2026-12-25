// name: bnet::Request::AddAgentHeader_14134a520  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_14134a520 -- build the "X-BNET-Agent" header on a large stack scratch (0x1f40-byte string
// buffer + a heap-backed wide string), hand it to the request builder, and release both via the
// global free hook on scope exit.
#include "mem_tag_scope_field64.h"
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);
extern "C" void* bnet_Request_BuildAgentText(void*);  // 141349950
extern "C" unsigned long long wcslen16(const wchar_t*);  // 14128ebf0
extern "C" void FixedStringW_48_Append(void*, const wchar_t*, unsigned long long);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(void*, void*, void*);  // 141349860

namespace {
struct Scratch {
    void* p;
    char rest[0x1f40 - 8];
    ~Scratch() {
        if (p && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(p);
    }
};
struct WStr {
    void* p;
    void* x;
    void* a;
    void* b;
    unsigned short w;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
    ~WStr() {
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(p);
            p = 0;
            x = 0;
            a = 0;
        }
    }
};
}
extern "C" void sub_14134a520(void* req) {
    Scratch buf;
    void* h = bnet_Request_BuildAgentText(&buf);
    WStr s;
    s.p = 0;
    s.a = 0;
    s.b = 0;
    s.w = 0;
    s.x = 0;
    FixedStringW_48_Append(&s, L"X-BNET-Agent", wcslen16(L"X-BNET-Agent"));
    bnet_Request_AddHeader_49860(req, &s, h);
}
