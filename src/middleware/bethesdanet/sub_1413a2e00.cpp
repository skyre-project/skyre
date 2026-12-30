// name: bnet::Request::AddAgentHeader_1413a2e00  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413a2e00: builds a 0x2080-byte stack frame, fetches the "X-BNET-Agent" header into a local, calls sub_141349860, then invokes the two global function-pointer hooks.
#include "global_names.h"  // global names
typedef unsigned short u16;
typedef unsigned long long u64;
typedef long long i64;
struct WOut;

extern "C" wchar_t DAT_141af2148[];
extern "C" u64 DAT_143356368;
extern "C" u64 DAT_143356370;

extern "C" u64 wcslen16(const wchar_t* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(i64* self, const u16* src, u64 n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" u64 sub_1413a2e00(char* object /* src: GUESS (low) */) {
    u64 agentStorage[1016];
    WOut* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    // FixedString<wchar_t, 48> key (0x80 bytes, retail rsp+0x30): one object, header words + 0x30-wchar inline buffer.
    struct {
        u64 v5[2];
        u64 v6;
        u64 v7;
        u16 v8;
        u16 inl[0x2f];
    } fs;
    u64(&headerKey)[2] = fs.v5;
    u64& textBegin = fs.v6;
    u64& textLength = fs.v7;
    u16& firstChar = fs.v8;
    headerKey[0] = 0;
    textBegin = 0;
    textLength = 0;
    firstChar = 0;
    headerKey[1] = 0;
    u64 n = wcslen16(wstr_XBNETAgent);
    FixedStringW_48_Append((i64*)headerKey, (const u16*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(object, headerKey, agentText);
    u64 result = g_bnet_ModDetails_dtor_ptr;
    if (headerKey[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(u64))g_bnet_ModDetails_dtor_ptr)(headerKey[0]);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        headerKey[0] = 0;
        headerKey[1] = 0;
        textBegin = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((u64(*)(u64))result)(agentStorage[0]);
    }
    return result;
}
