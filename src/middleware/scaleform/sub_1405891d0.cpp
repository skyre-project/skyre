// name: NamedEntry_GetFlag0x8C  // src: GUESS (confidence: medium) (looks a content entry up and returns its byte at +0x8C)
#include "types/MarketplaceContent.h"
extern "C" void* FindMarketplaceContent(char* obj);  // 1405869a0

extern "C" unsigned char sub_1405891d0(char* key /* src: GUESS (low) */) {
    MarketplaceContent* r = (MarketplaceContent*)FindMarketplaceContent(key);
    if (r)
        return r->isLoaded;
    return 0;
}
