#include "global_names.h"
// name: bnet::Account::ReadSiteLink  // src: GUESS (confidence: high) (look up "_links" then "vpc_site.href" and tail-call UnescapeJsonText with a2+0x808)
// sub_141430270: look up "_links" then "vpc_site.href" and tail-call sub_14142d670 with a2+0x808

namespace {
// Struct_141430270_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141430270_a2 {
    unsigned char _pad_0[0x808];
    unsigned char url[0x8];  // 808  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141430270_a2) == 0x810, "Struct_141430270_a2 layout");
}
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" int UnescapeJsonText_2d670(void* a, void* b);  // 14142d670
extern "C" char DAT_141b14cb8[];
extern "C" char DAT_141b14cc0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_141430270(char* root /* src: GUESS (medium) */, Struct_141430270_a2* linkInfo /* src: GUESS (medium) */) {
    void* links;
    unsigned long long json[2];
    int r = ((int (*)(char*, char*, char*))FindJsonMemberDefault)(root, str_links, (char*)&links);
    if (r)
        return r;
    json[0] = 0;
    json[1] = 0;
    r = ((int (*)(void*, void*, unsigned long long*))bnet_JsonNode_ReadStringView)(links, str_vpcSiteHref, json);
    if (r)
        return r;
    return UnescapeJsonText_2d670(json, &linkInfo->url);
}
