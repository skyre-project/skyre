// name: bnet::Request::AddAgentHeader_1413bc590  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_1413bc590: builds a request header "X-BNET-Agent" into a stack buffer, forwards it to sub_141349860, frees the temp via global allocator hooks, and returns the free-hook pointer.
#include "global_names.h"  // global names
typedef long long i64;
typedef unsigned short u16;
typedef unsigned long long u64;
struct WOut;
typedef void* (*FP_1413bc590)(void*);

extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" u64 wcslen16(const u16* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(i64* self, const u16* src, u64 n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413bc590(char* self /* src: GUESS (medium) */) {
    void* agentStorage[1016];
    WOut* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    struct Hdr {
        u64 lo;
        u64 hi;
        u64 v6;
        u64 v7;
        u16 v8;
        u16 inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
    } h;
    h.lo = 0;
    h.hi = 0;
    h.v6 = 0;
    h.v7 = 0;
    h.v8 = 0;
    u64 n = wcslen16((const u16*)L"X-BNET-Agent");
    FixedStringW_48_Append((i64*)&h, (const u16*)L"X-BNET-Agent", n);
    bnet_Request_AddHeader_49860(self, &h, agentText);
    FP_1413bc590 result = (FP_1413bc590)g_bnet_ModDetails_dtor_ptr;
    if (h.lo) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((FP_1413bc590)g_bnet_ModDetails_dtor_ptr)((void*)h.lo);
            result = (FP_1413bc590)g_bnet_ModDetails_dtor_ptr;
        }
        h.lo = 0;
        h.hi = 0;
        h.v6 = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return result(agentStorage[0]);
    }
    return (void*)result;
}
