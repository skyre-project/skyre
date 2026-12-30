// name: bnet::JsonNode::ReadUInt64  // src: GUESS (confidence: high) (parse a token (bnet::JsonNode::Find) that must contain neither '.' nor '-', copy it into a std::string-like temp)
// sub_1413e7330: parse a token (sub_1413e6db0) that must contain neither '.' nor '-', copy it into a std::string-like
// temp, convert it with sub_1413da870 and store the result in *a3; returns 0 or an errno-style code (0x16 = EINVAL).
#include "global_names.h"  // global names
extern "C" unsigned int bnet_JsonNode_Find(void* json, char* str, unsigned long long* range, int kind);  // 1413e6db0
extern "C" void FixedString_Append_fb060(void* p, unsigned long long s, unsigned long long n);  // 1412fb060
extern "C" unsigned long long sub_1413da870(const char* a);
extern "C" void* (*DAT_143356368)(unsigned);
extern "C" void (*DAT_143356370)(void*);

#define EH(x) try { x; } catch (...) { throw; }

struct StrBuf { void* ptr; unsigned long long b; unsigned long long end; unsigned long long d; char sso; };

extern "C" unsigned int sub_1413e7330(void* json /* src: GUESS (medium) */, char* str /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (high) */) {
    unsigned long long range[2] = {0, 0};   // begin, length
    unsigned int rc = bnet_JsonNode_Find(json, str, range, 4);
    if (rc)
        return rc;
    const char* begin = (const char*)range[0];
    const char* end = begin + range[1];
    const char* p = begin;
    if (begin < end) {
        for (;;) {
            if (*p == '.')
                return 0x16;
            if (++p >= end)
                break;
        }
    }
    p = begin;
    if (begin < end) {
        for (;;) {
            if (*p == '-')
                return 0x16;
            if (++p >= end)
                break;
        }
    }
    StrBuf s = {0, 0, 0, 0, 0};
    EH(FixedString_Append_fb060(&s, range[0], range[1]));
    const char* cs = &s.sso;
    if (s.end != (unsigned long long)s.ptr)
        cs = (const char*)s.ptr;
    EH(*out = sub_1413da870(cs));
    if (s.ptr && g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr)
            EH(g_bnet_ModDetails_dtor_ptr(s.ptr));
    }
    return rc;
}
