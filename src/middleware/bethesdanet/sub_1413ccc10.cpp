// name: bnet::Request::AddAgentHeader_1413ccc10  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// Builds the "X-BNET-Agent" header string into a temp, passes it to sub_141349860, frees temps via global free fn, returns it.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

typedef unsigned long long u64;
typedef unsigned short u16;

struct WOut;

extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const u16* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const u16* src, u64 n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long DAT_1420da488;
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_1413ccc10(char* self /* src: GUESS (medium) */) {
    volatile unsigned long long ck = security_cookie ^ (unsigned long long)&ck;
    unsigned long long agentStorage[1016];
    void* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    struct S {
        __m128i v5;
        u64 v6;
        u64 v7;
        short v8;
        u16 inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
    } s;
    s.v5 = _mm_setzero_si128();
    s.v6 = 0;
    s.v7 = 0;
    s.v8 = 0;
    u64 w = wcslen16((const u16*)L"X-BNET-Agent");
    FixedStringW_48_Append((long long*)&s.v5, (const u16*)L"X-BNET-Agent", w);
    bnet_Request_AddHeader_49860(self, &s.v5, agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (*(void**)&s.v5) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(*(void**)&s.v5);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        s.v5 = _mm_setzero_si128();
        s.v6 = 0;
    }
    void* res = result;
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result) {
            res = ((void* (*)(void*))result)((void*)agentStorage[0]);
        }
    }
    crt_security_check_cookie(ck ^ (unsigned long long)&ck);
    return res;
}
