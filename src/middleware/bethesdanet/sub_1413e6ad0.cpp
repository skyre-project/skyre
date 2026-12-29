// name: bnet::JsonNode::ReadInt64  // src: GUESS (confidence: high) (scan path for '.', build string via FixedString::Append, store sub_1413da7b0 result to *a3, release via DAT_143356370)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413e6ad0: scan path for '.', build string via sub_1412fb060, store sub_1413da7b0 result to *a3, release via DAT_143356370.
#include "global_names.h"  // global names
extern "C" unsigned int bnet_JsonNode_Find(long long json, long long str, unsigned long long* out, int flags);  // 1413e6db0
extern "C" void FixedString_Append_fb060(void* dst, const char* src, unsigned long long len);  // 1412fb060
extern "C" unsigned long long sub_1413da7b0(char* a);
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct StrBuf {
    long long v11[2];
    long long v12;
    long long v13;
    char v14;
    ~StrBuf() {
        if (v11[0] && g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(v11[0]);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1413e6ad0(long long json /* src: GUESS (medium) */, long long str /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    unsigned long long text = 0, length = 0;
    unsigned int jsonNode = bnet_JsonNode_Find(json, str, &text, 4);
    if (jsonNode)
        return jsonNode;
    if (text < text + length) {
        char* cursor = (char*)text;
        do {
            if (*cursor == 0x2E)
                return 0x17;
            ++cursor;
        } while ((unsigned long long)cursor < text + length);
    }
    StrBuf b;
    b.v11[0] = 0;
    b.v12 = 0;
    b.v13 = 0;
    b.v14 = 0;
    b.v11[1] = 0;
    FixedString_Append_fb060(b.v11, (const char*)text, length);
    char* digits = &b.v14;
    if (b.v12 != b.v11[0])
        digits = (char*)b.v11[0];
    *out = sub_1413da7b0(digits);
    return jsonNode;
}
