// name: bnet::Request::AddAgentHeader_14136b0f0  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the "X-BNET-Agent" header into a local buffer, runs the two guarded cleanup callbacks, and returns the callback pointer.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* bnet_Request_BuildAgentText(void* out);  // 141349950
extern "C" unsigned long long wcslen16(const wchar_t* s);  // 14128ebf0
extern "C" void FixedStringW_48_Append(long long* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" void bnet_Request_AddHeader_49860(char* self, void* unused, void* arg);  // 141349860
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];
extern "C" char DAT_1420da488[];

namespace {
struct FrameGuard {
    unsigned long long pad[1];
    ~FrameGuard() {}
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_14136b0f0(void* object /* src: GUESS (low) */) {
    FrameGuard g;
    unsigned long long agentStorage[1016];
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
    void* result;

    void* agentText = bnet_Request_BuildAgentText(agentStorage);
    headerKey[0] = 0;
    headerKey[1] = 0;
    textBegin = 0;
    textLength = 0;
    firstChar = 0;
    unsigned long long n = wcslen16(L"X-BNET-Agent");
    FixedStringW_48_Append((long long*)headerKey, (const unsigned short*)L"X-BNET-Agent", n);
    bnet_Request_AddHeader_49860((char*)object, headerKey, agentText);
    result = *(void**)g_bnet_ModDetails_dtor_ptr;
    if (headerKey[0]) {
        if (*(void**)g_bnet_ModDetails_dtor_pItem && *(void**)g_bnet_ModDetails_dtor_ptr) {
            ((void (*)(void*)) * (void**)g_bnet_ModDetails_dtor_ptr)((void*)headerKey[0]);
            result = *(void**)g_bnet_ModDetails_dtor_ptr;
        }
        headerKey[0] = 0;
        headerKey[1] = 0;
        textBegin = 0;
    }
    if (agentStorage[0] && *(void**)g_bnet_ModDetails_dtor_pItem) {
        if (result)
            return ((void* (*)(unsigned long long))result)(agentStorage[0]);
    }
    return result;
}
