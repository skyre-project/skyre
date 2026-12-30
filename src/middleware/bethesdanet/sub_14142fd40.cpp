// name: bnet::Account::ConvertLinkingResult  // src: GUESS (confidence: high) (parse ConvertLinkingResult JSON fields and vpc_site.href link)
// sub_14142fd40: parse ConvertLinkingResult JSON fields and vpc_site.href link
#include <stdint.h>

namespace {
// Struct_14142fd40_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142fd40_a2 {
    unsigned char _pad_0[0x420];
    unsigned char link[0x8];  // 420  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14142fd40_a2) == 0x428, "Struct_14142fd40_a2 layout");
}

extern "C" char ReadJsonString_eecc0(void** context, char* name, void* out, bool optional, bool nullable);  // 1413eecc0
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" long long UnescapeJsonText_2d670(char** a1, long long a2, __int64 aw3, __int64 aw4);  // 14142d670

namespace {
struct ContextObj {
    const char* name;
    char* a1;
    void* a3;
    void* a4;
};
}

extern "C" int64_t sub_14142fd40(char* root /* src: GUESS (low) */, Struct_14142fd40_a2* out /* src: GUESS (low) */, void* errorOut /* src: GUESS (low) */, void* trace /* src: GUESS (low) */) {
    ContextObj ctx;
    ctx.a3 = errorOut;
    ctx.a1 = root;
    ctx.a4 = trace;
    ctx.name = "ConvertLinkingResult";
    ReadJsonString_eecc0((void**)&ctx, "message", out, false, false);

    void* linksNode;
    int err = ((int (*)(char*, const char*, void**))FindJsonMemberDefault)(root, "_links", &linksNode);
    if (!err) {
        ctx.name = nullptr;
        ctx.a1 = nullptr;
        err = bnet_JsonNode_ReadStringView(linksNode, "vpc_site.href", (unsigned long long*)&ctx);
        if (!err) {
            return UnescapeJsonText_2d670((char**)&ctx, (long long)&out->link, 0, 0);
        }
    }
    return (uint32_t)err;
}
