// name: bnet::JsonNode::ReadInt  // src: GUESS (confidence: high) (reads a token span via bnet::JsonNode::Find; if it contains a '.' return 0x14 (not an integer), else copy the span into a temporary small-string)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413e67c0: reads a token span via sub_1413e6db0; if it contains a '.' return 0x14 (not an integer), else
// copy the span into a temporary small-string, atoi() it into *a3 and return 0.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);

extern "C" unsigned int bnet_JsonNode_Find(void*, void*, unsigned long long* span, int mode);  // 1413e6db0
extern "C" void FixedString_Append_fb060(void* str, unsigned long long p, unsigned long long n);  // 1412fb060
extern "C" int crt_atoi_da790(const char* s);  // 1413da790: atoi

namespace {
struct SmallStr {
    char* begin;
    char* end;
    char* cap;
    long long len;
    char sso[0x80];  // +0x20 inline buffer
};

struct StrFree {
    SmallStr* s;
    ~StrFree() {
        char* p = s->begin;
        if (p && g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(p);
        }
    }
};
}

extern "C" unsigned int sub_1413e67c0(void* object /* src: GUESS (low) */, void* path /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    unsigned long long span[2];
    span[0] = 0;
    span[1] = 0;
    unsigned int jsonNode = bnet_JsonNode_Find(object, path, span, 4);
    if (jsonNode)
        return jsonNode;
    char* cursor = (char*)span[0];
    if (span[0] < span[0] + span[1]) {
        while (*cursor != 0x2E) {
            if ((unsigned long long)++cursor >= span[0] + span[1])
                goto build;
        }
        return 0x14;
    }
build:
    SmallStr s;
    StrFree g;
    g.s = &s;
    s.begin = 0;
    s.cap = 0;
    s.len = 0;
    s.sso[0] = 0;
    s.end = 0;
    FixedString_Append_fb060(&s, span[0], span[1]);
    const char* str = s.sso;
    if (s.cap != s.begin)
        str = s.begin;
    *out = crt_atoi_da790(str);
    return jsonNode;
}
