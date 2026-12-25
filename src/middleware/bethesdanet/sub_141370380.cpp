// name: bnet::Request::AddAgentHeader_141370380  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the "X-BNET-Agent" header into a local buffer, forwards it, and releases the buffers through the global callback pair.
#include "global_names.h"  // global names
struct WOut;
// FixedString<wchar_t, 48>: begin, end, cap, count + 0x30-wchar inline buffer (0x80 bytes, retail rsp+0x30).
struct Buf {
    unsigned long long a, b, c, d;
    unsigned short e;
    unsigned short inl[0x2f];
};

extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141370380(void* object /* src: GUESS (low) */) {
    unsigned long long agentStorage[1016];
    void* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    Buf buffer;
    buffer.a = 0;
    buffer.b = 0;
    buffer.c = 0;
    buffer.d = 0;
    buffer.e = 0;
    unsigned long long n = wcslen16((const unsigned short*)L"X-BNET-Agent");
    FixedStringW_48_Append((long long*)&buffer, (const unsigned short*)L"X-BNET-Agent", n);
    bnet_Request_AddHeader_49860((char*)object, &buffer, agentText);
    void* fn = g_bnet_ModDetails_dtor_ptr;
    if (buffer.a) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)buffer.a);
        }
        fn = g_bnet_ModDetails_dtor_ptr;
        buffer.a = 0;
        buffer.b = 0;
        buffer.c = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (fn)
            return ((void* (*)(void*))fn)((void*)agentStorage[0]);
    }
    return fn;
}
