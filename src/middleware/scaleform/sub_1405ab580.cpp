// name: MarketplaceContent_RequestDetails  // src: GUESS (confidence: low) (looks the content up and asks the platform about it by its id and name)
// Looks up a keyed entry from an object's id pair and optional name strings, then releases the temporary key.
#include "types/MarketplaceContent.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1432049c0;

struct BSStr {
    const char* p;
    unsigned n;
};

extern "C" void* FindMarketplaceContent(char* obj);  // 1405869a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void* BNETRequester_StartRequest_f55d0(void* mgr, unsigned id, void* key, const char* a, const char* b, int c);  // 1405f55d0

namespace {
struct KeyCleanup {
    char* p;
    ~KeyCleanup() { BSPlatform_ContentId_dtor(p); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1405ab580(char* contentRef /* src: GUESS (medium) */) {
    MarketplaceContent* obj = (MarketplaceContent*)FindMarketplaceContent(contentRef);
    if (!obj || !obj->vf5())
        return -1;

    unsigned key[2];
    key[0] = *(unsigned*)&obj->contentId;
    key[1] = *(unsigned*)&obj->contentId[4];
    KeyCleanup guard;
    guard.p = (char*)key;

    BSStr s1;
    s1.p = 0;
    s1.n = 0;
    const char* src1 = (*(const char**)&obj->contentId[8]) ? *(const char**)&obj->contentId[8] : (const char*)str_Empty_19;
    BSString_Set_0d710(&s1, src1, 0);

    BSStr s2;
    s2.p = 0;
    s2.n = 0;
    const char* src2 = obj->contentIdText ? (const char*)obj->contentIdText : (const char*)str_Empty_19;
    BSString_Set_0d710(&s2, src2, 0);

    const char* titleText = str_Empty_19;
    if (obj->catalogItemExternalId.data)
        titleText = obj->catalogItemExternalId.data;
    const char* descriptionText = str_Empty_19;
    if (obj->catalogExternalId.data)
        descriptionText = obj->catalogExternalId.data;

    void* r = BNETRequester_StartRequest_f55d0(g_pRequester, 0xde, key, descriptionText, titleText, 0);
    return (unsigned long long)r;
}
