// name: bnet::Request::AddAgentHeader_141351490  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the "X-BNET-Agent" header entry into a WOut buffer, releases the temp pair via global hook, returns hook pointer.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct WOut;

namespace {
struct EhGuard {
    ~EhGuard() {}
};
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" char DAT_141af2148[];

extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" WOut* bnet_Request_BuildAgentText(WOut* out);  // 141349950

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_141351490(char* object /* src: GUESS (low) */) {
    EhGuard guard;
    unsigned long long agentStorage[1016];
    void* agentText = bnet_Request_BuildAgentText((WOut*)agentStorage);
    // FixedString<wchar_t, 48> key (0x80 bytes, retail rsp+0x30): one object, header words + 0x30-wchar inline buffer.
    struct {
        unsigned long long v5[2];
        unsigned long long v6;
        unsigned long long v7;
        unsigned short v8;
        unsigned short inl[0x2f];
    } fs;
    unsigned long long(&headerKey)[2] = fs.v5;
    unsigned long long& textBegin = fs.v6;
    unsigned long long& textLength = fs.v7;
    unsigned short& firstChar = fs.v8;
    headerKey[0] = 0;
    headerKey[1] = 0;
    textBegin = 0;
    textLength = 0;
    firstChar = 0;
    unsigned long long n = wcslen16((const unsigned short*)wstr_XBNETAgent);
    FixedStringW_48_Append((long long*)headerKey, (const unsigned short*)wstr_XBNETAgent, n);
    bnet_Request_AddHeader_49860(object, headerKey, agentText);
    void* result = g_bnet_ModDetails_dtor_ptr;
    if (headerKey[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(headerKey[0]);
            result = g_bnet_ModDetails_dtor_ptr;
        }
        headerKey[0] = 0;
        headerKey[1] = 0;
        textBegin = 0;
    }
    if (agentStorage[0] && g_bnet_ModDetails_dtor_pItem && result) {
        return ((void* (*)(unsigned long long))result)(agentStorage[0]);
    }
    return result;
}
