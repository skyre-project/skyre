// name: bnet::JsonNode::ReadFloat  // src: GUESS (confidence: high) (read a 4-byte field text via bnet::JsonNode::Find, copy it into a small-buffer string (FixedString::Append), parse it with strtod into *a3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413e66e0: read a 4-byte field text via sub_1413e6db0, copy it into a small-buffer string (sub_1412fb060),
// parse it with strtod into *a3, then release the string's heap block through the optional free callback.
#include "global_names.h"  // global names
extern "C" int bnet_JsonNode_Find(void* a, void* b, void* out, int n);  // 1413e6db0
extern "C" void FixedString_Append_fb060(void* str, const char* s, unsigned long long n);  // 1412fb060
extern "C" __declspec(dllimport) double strtod(const char* s, char** end);
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(char*);

namespace {
struct SmallStr {
    char* begin;
    char* b2;
    char* cur;
    long long cap;
    char buf[0x80];
    SmallStr() {
        begin = 0;
        cur = 0;
        cap = 0;
        buf[0] = 0;
        b2 = 0;
    }
    ~SmallStr() {
        if (begin && g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(begin);
        }
    }
};
}

extern "C" int sub_1413e66e0(long long json /* src: GUESS (medium) */, long long str /* src: GUESS (medium) */, double* out /* src: GUESS (medium) */) {
    unsigned long long numberText[2];
    numberText[0] = 0;
    numberText[1] = 0;
    int result = bnet_JsonNode_Find((void*)json, (void*)str, numberText, 4);
    if (result == 0) {
        SmallStr s;
        FixedString_Append_fb060(&s, (const char*)numberText[0], numberText[1]);
        const char* p = s.buf;
        if (s.cur != s.begin)
            p = s.begin;
        *out = strtod(p, 0);
        return result;
    }
    return result;
}
