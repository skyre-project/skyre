// name: bnet::Request::AddAgentHeader_1413bd880  // src: GUESS (confidence: medium) (adds the header LX-BNET-Agent with the client's description to the request)
// sub_1413bd880: cloned from sub_141381ab0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1413bd880: builds the "X-BNET-Agent" header string into a temporary wide-string and a large
// scratch buffer object, calls sub_141349860, then both temporaries release through the global
// allocator hooks (DAT_143356368 gate, DAT_143356370 free fn).
#include <intrin.h>
#include "global_names.h"  // global names

typedef void (*FreeFn)(void*);
extern "C" void* bnet_Request_BuildAgentText(void* out);  // 141349950
extern "C" void FixedStringW_48_Append(void* self, const unsigned short* src, unsigned long long n);  // 1412ddcc0
extern "C" unsigned long long wcslen16(const unsigned short* s);  // 14128ebf0
extern "C" void bnet_Request_AddHeader_49860(void* self, void* hdr, void* arg);  // 141349860

extern "C" void* DAT_143356368;
extern "C" FreeFn DAT_143356370;

namespace {
struct WideStr {
    void* p;
    void* q;
    unsigned long long cap;
    unsigned long long len;
    unsigned short sso;
    char pad[0x80 - 0x22];
    ~WideStr() {
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(p);
            p = 0;
            q = 0;
            cap = 0;
        }
    }
};
struct ScratchBuf {
    unsigned long long first;
    char rest[0x1FC0 - 8];
    ~ScratchBuf() {
        if (first && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)first);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413bd880(void* self /* src: GUESS (medium) */) {
    ScratchBuf buf;
    void* agentText = bnet_Request_BuildAgentText(&buf);
    WideStr t;
    t.p = 0;
    t.cap = 0;
    t.len = 0;
    t.sso = 0;
    t.q = 0;
    const unsigned short* hdr = (const unsigned short*)L"X-BNET-Agent";
    unsigned long long n = wcslen16(hdr);
    FixedStringW_48_Append(&t, hdr, n);
    bnet_Request_AddHeader_49860(self, &t, agentText);
}
