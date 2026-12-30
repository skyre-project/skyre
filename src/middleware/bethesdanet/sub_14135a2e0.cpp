// name: bnet::Request::AddAgentHeader_14135a2e0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

typedef void* (*FreeFn)(void*);

extern "C" void* bnet_Request_BuildAgentText(void* out);  // 141349950
extern "C" unsigned long long wcslen16(const wchar_t* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" FreeFn DAT_143356370;
extern "C" unsigned long long DAT_143356368;

namespace {
struct Hdr {
    void* p0;
    void* p1;
    unsigned long long v6;
    unsigned long long v7;
    unsigned short v8;
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, retail rsp+0x30)
};
}

// X-BNET-Agent header builder: fills a header via callees, then frees through the global allocator pair.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_14135a2e0(void* self /* src: GUESS (medium) */) {
    unsigned long long buf[1016];
    Hdr h;
    void* agentText = bnet_Request_BuildAgentText(buf);
    h.p0 = 0;
    h.v6 = 0;
    h.v7 = 0;
    h.v8 = 0;
    h.p1 = 0;
    unsigned long long n = wcslen16(L"X-BNET-Agent");
    FixedStringW_48_Append((long long*)&h, (const unsigned short*)L"X-BNET-Agent", n);
    bnet_Request_AddHeader_49860((char*)self, &h, agentText);
    FreeFn result = g_bnet_ModDetails_dtor_ptr;
    if (h.p0) {
        if (g_bnet_ModDetails_dtor_pItem && result) {
            result(h.p0);
        }
        result = g_bnet_ModDetails_dtor_ptr;
        _mm_store_si128((__m128i*)&h.p0, _mm_setzero_si128());
        h.v6 = 0;
    }
    if (buf[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result) return result((void*)buf[0]);
    }
    return (void*)result;
}
