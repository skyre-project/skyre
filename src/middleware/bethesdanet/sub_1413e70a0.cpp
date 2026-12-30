// name: bnet::JsonNode::ReadSize  // src: GUESS (confidence: high) (fetch a 4-type span via bnet::JsonNode::Find, reject text containing '.' or '-' (EINVAL=0x16), otherwise sscanf(text, "%zu", a3) into *a3. bnet string: data, len)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413e70a0: fetch a 4-type span via sub_1413e6db0, reject text containing '.' or '-' (EINVAL=0x16),
// otherwise sscanf(text, "%zu", a3) into *a3.
#include "global_names.h"  // global names
extern "C" unsigned int bnet_JsonNode_Find(void* json, char* str, unsigned long long* out, int n);  // 1413e6db0
extern "C" void FixedString_Append_ae090(void* s, unsigned long long p, unsigned long long n);  // 1412ae090
extern "C" int sscanf_d6b20(char* Buffer, const char* Format, ...);  // 1402d6b20
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
// bnet string: data, len, end, cap, local_buf[16]
struct Str {
    char* ptr;
    unsigned long long len;
    char* end;
    unsigned long long cap;
    char sso[0x230];  // retail inline capacity is callee-owned (up to ~0x200); sized generously
    Str() {
        ptr = nullptr;
        len = 0;
        end = nullptr;
        cap = 0;
        sso[0] = 0;
    }
    ~Str() {
        if (ptr && g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(ptr);
        }
    }
};
}

extern "C" unsigned int sub_1413e70a0(void* object /* src: GUESS (low) */, char* str /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */) {
    unsigned long long span[2] = {0, 0};
    unsigned int jsonNode = bnet_JsonNode_Find(object, str, &span[0], 4);
    if (jsonNode)
        return jsonNode;
    char* b = (char*)span[0];
    char* e = (char*)(span[0] + span[1]);
    for (char* p = b; p < e; ++p)
        if (*p == '.')
            return 0x16;
    for (char* p = b; p < e; ++p)
        if (*p == '-')
            return 0x16;
    {
        Str buf;
        FixedString_Append_ae090(&buf, span[0], span[1]);
        char* sso = buf.sso;
        if (buf.end != buf.ptr)
            sso = buf.ptr;
        sscanf_d6b20(sso, "%zu", out);
    }
    return jsonNode;
}
