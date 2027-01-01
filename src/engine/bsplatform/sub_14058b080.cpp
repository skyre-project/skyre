// name: GetSubObjectByte88  // src: GUESS (confidence: low) (returns byte at +0x88 of a sub-object from sub_1405869a0, 0 if null; no callers or named context)
// sub_14058b080: returns byte at +0x88 of sub_1405869a0(obj) (0 if null), after calling sub_14125ad10(obj).
#include "types/BSPlatform__ContentId.h"
#include "types/MarketplaceContent.h"
struct MarketplaceContent;
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" unsigned char sub_14058b080(BSPlatform__ContentId* obj /* src: GUESS (medium) */) {
    unsigned char result = 0;  // src: GUESS (medium) return value, 0 if no sub-object
    try {
        MarketplaceContent* target = FindMarketplaceContent(obj);  // src: GUESS (medium) sub-object returned by sub_1405869a0
        if (target)
            result = target->unk88;
        BSPlatform_ContentId_dtor(obj);
    } catch (...) {
        throw;
    }
    return result;
}
