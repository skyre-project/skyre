// name: bnet::Request::AddAgentHeader_141361410  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// Builds a 0x1FC0-byte WOut buffer, sets the "X-BNET-Agent" header on the object at a1, then releases the header value and the buffer value through the global callback pair.
#include "global_names.h"  // global names
struct WOut;
typedef void* (*FnT)(void*);

namespace {
struct V5 {
    unsigned long long a;               // +0x30
    unsigned long long b;               // +0x38
    unsigned long long c;               // +0x40
    unsigned long long d;               // +0x48
    unsigned short e;                   // +0x50
    unsigned short inl[0x2f];  // FixedString<wchar_t, 48>: rest of the inline buffer (0x80 bytes, ends at +0xb0)
};

extern "C" char DAT_141af2148[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

}  // namespace
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_141361410(void* self /* src: GUESS (medium) */) {
    unsigned long long buf[1016];
    V5 headerKey;
    void* rbx = bnet_Request_BuildAgentText((WOut*)buf);
    headerKey.a = 0;
    headerKey.c = 0;
    headerKey.d = 0;
    headerKey.e = 0;
    headerKey.b = 0;
    unsigned long long n = wcslen16((const unsigned short*)wstr_XBNETAgent);
    FixedStringW_48_Append((long long*)&headerKey, (const unsigned short*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860((char*)self, &headerKey, rbx);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (headerKey.a) {
        if (g_bnet_ModDetails_dtor_pItem && result) {
            ((FnT)result)((void*)headerKey.a);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        headerKey.a = 0;
        headerKey.c = 0;
    }
    if (buf[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((FnT)result)((void*)buf[0]);
    }
    return result;
}
