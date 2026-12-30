// name: bnet::Request::AddAgentHeader_1414164d0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_1414164d0: builds the "X-BNET-Agent" header value into a 0x1FC0-byte scratch buffer, calls sub_141349860, then invokes the two global callbacks on the results.
#include "global_names.h"  // global names
#pragma strict_gs_check(on)
struct WOut;
// FixedString<wchar_t, 48>: begin, end, cap, count + 0x30-wchar inline buffer (0x80 bytes, retail rsp+0x30).
struct Blk {
    unsigned long long a, b, c, d;
    unsigned short e;
    unsigned short inl[0x2f];
};
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1414164d0(char* self) {
    unsigned long long buf[0x3F8];
    Blk headerName;
    const unsigned short* key = (const unsigned short*)L"X-BNET-Agent";
    headerName.a = 0;
    headerName.b = 0;
    headerName.c = 0;
    headerName.d = 0;
    headerName.e = 0;
    WOut* rbx = bnet_Request_BuildAgentText((WOut*)buf);
    unsigned long long n = wcslen16(key);
    FixedStringW_48_Append((long long*)&headerName, key, n);
    bnet_Request_AddHeader_49860(self, &headerName, rbx);
    void* r = g_bnet_ModDetails_dtor_ptr;
    if (headerName.a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(headerName.a);
            r = g_bnet_ModDetails_dtor_ptr;
        }
        headerName.a = 0;
        headerName.b = 0;
        headerName.c = 0;
    }
    if (buf[0] && g_bnet_ModDetails_dtor_pItem) {
        if (r)
            return ((void* (*)(unsigned long long))r)(buf[0]);
    }
    return r;
}
