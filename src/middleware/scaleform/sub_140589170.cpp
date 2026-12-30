// name: NamedEntry_SetBundleContents  // src: GUESS (confidence: medium) (looks a content entry up, casts it to MarketplaceBundleContent and calls sub_14058d980)
// Dynamic-casts sub_1405869a0(obj) to MarketplaceBundleContent and forwards to sub_14058d980 on success.
#include "global_names.h"  // global names
extern "C" void* FindMarketplaceContent(char* obj);  // 1405869a0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void* sub_14058d980(void*, void*);
extern "C" char DAT_142102970[];
extern "C" char DAT_1421029d8[];

extern "C" void* sub_140589170(char* contentRef /* src: GUESS (medium) */, void* bundleArg /* src: GUESS (medium) */) {
    void* r = FindMarketplaceContent(contentRef);
    if (r) {
        r = RTDynamicCast_a97da(r, 0, MarketplaceContent_TypeDescriptor, MarketplaceBundleContent_TypeDescriptor, 0);
        if (r)
            return sub_14058d980(r, bundleArg);
    }
    return r;
}
