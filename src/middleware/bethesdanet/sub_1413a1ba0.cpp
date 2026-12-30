// name: bnet::Request::AddAgentHeader_1413a1ba0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_1413a1ba0: builds the "X-BNET-Agent" header into a 0x1fc0-byte buffer, calls sub_141349860, then invokes the DAT_143356370 callback on the header and buffer.
#include "global_names.h"  // global names
#pragma strict_gs_check(on)
typedef long long i64;
typedef unsigned long long u64;
typedef unsigned short u16;
struct WOut;
struct alignas(16) Q {
    u64 a, b;
};
// FixedString<wchar_t, 48>: begin, end, cap, count + 0x30-wchar inline buffer (0x80 bytes, retail rsp+0x30).
struct Obj {
    Q v5;
    u64 v6;
    u64 v7;
    u16 v8;
    u16 inl[0x2f];
};
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" u64 wcslen16(const u16* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(i64* self, const u16* src, u64 n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413a1ba0(char* self /* src: GUESS (medium) */) {
    typedef void* (*Fn)(u64);
    u64 agentStorage[1016];
    void* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    Obj o;
    o.v5 = Q();
    o.v6 = 0;
    o.v7 = 0;
    o.v8 = 0;
    const u16* s = (const u16*)L"X-BNET-Agent";
    u64 n = wcslen16(s);
    FixedStringW_48_Append((i64*)&o.v5, s, n);
    bnet_Request_AddHeader_49860(self, &o.v5, agentText);
    Fn r = (Fn)g_bnet_ModDetails_dtor_ptr;
    if (o.v5.a) {
        if (g_bnet_ModDetails_dtor_pItem && r) {
            r(o.v5.a);
            r = (Fn)g_bnet_ModDetails_dtor_ptr;
        }
        o.v5 = Q();
        o.v6 = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (r)
            return r(agentStorage[0]);
    }
    return (void*)r;
}
