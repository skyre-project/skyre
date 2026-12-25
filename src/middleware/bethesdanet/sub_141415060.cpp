// name: bnet::Request::AddAgentHeader_141415060  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the "X-BNET-Agent" header string, invokes sub_141349860, then runs guarded global-pointer cleanups.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct WOut;
// FixedString<wchar_t, 48>: begin, end, cap, count + 0x30-wchar inline buffer (0x80 bytes, retail rsp+0x30).
struct alignas(16) HdrBuf {
    long long a;
    long long b;
    long long c;
    long long d;
    short e;
    unsigned short inl[0x2f];
};

extern "C" unsigned long long wcslen16(const wchar_t* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" unsigned long long DAT_1420da488;

extern "C" void* sub_141415060(char* object /* src: GUESS (low) */) {
    unsigned long long agentStorage[1016];
    void* ret;
    unsigned long long agentText = (unsigned long long)bnet_Request_BuildAgentText((WOut*)agentStorage);
    HdrBuf b;
    b.a = 0;
    b.c = 0;
    b.d = 0;
    b.e = 0;
    b.b = 0;
    unsigned long long h = wcslen16(L"X-BNET-Agent");
    FixedStringW_48_Append((long long*)&b, (const unsigned short*)L"X-BNET-Agent", h);
    bnet_Request_AddHeader_49860(object, &b, (void*)agentText);
    ret = g_bnet_ModDetails_dtor_ptr;
    if (b.a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(b.a);
            ret = g_bnet_ModDetails_dtor_ptr;
        }
        *(__m128i*)&b = _mm_setzero_si128();
        b.c = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (ret) {
            ret = ((void* (*)(unsigned long long))ret)(agentStorage[0]);
        }
    }
    crt_security_check_cookie(security_cookie);
    return ret;
}
