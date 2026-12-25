// name: NamedEntry_GetFlag0x8C  // src: GUESS (confidence: medium) (looks a content entry up and returns its byte at +0x8C)
#include "types/MarketplaceContent.h"
extern "C" void* sub_1405869a0(char* obj);

extern "C" unsigned char sub_1405891d0(char* a1) {
    MarketplaceContent* r = (MarketplaceContent*)sub_1405869a0(a1);
    if (r)
        return r->unk8C;
    return 0;
}
