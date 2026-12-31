// name: TESObjectREFR::CanProcessInteraction  // src: GUESS (confidence: low) (queries a sub-object, runs virtual checks at +0x8/+0x10 chosen by field +0x68, returns negated flag)
// sub_14059b400: query object via sub_1405869a0, virtual test/dispatch, cleanup via sub_14125ad10; returns bool.
#include "types/MarketplaceContent.h"
#include "types/Struct_14059b400.h"
#include <windows.h>
#include <stdint.h>
struct MarketplaceContent;

extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

namespace {
struct CleanupGuard {
    char* self;
    ~CleanupGuard() { BSPlatform_ContentId_dtor(self); }
};
}

extern "C" bool sub_14059b400(char* self /* src: GUESS (medium) */) {
    bool result = false;  // src: GUESS (medium)
    CleanupGuard guard = {self};  // src: GUESS (low)
    MarketplaceContent* queried = FindMarketplaceContent(self);  // src: GUESS (medium)
    if (queried && !queried->vf5()) {
        Struct_14059b400* vtbl = (Struct_14059b400*)*(char**)queried;  // src: GUESS (medium)
        unsigned char flag;  // src: GUESS (low)
        // Pick the virtual test based on whether the object at +0x68 is set.
        if (queried->priceId)
            flag = (((unsigned char (*)(char*))vtbl->unk08))((char*)queried);
        else
            flag = (((unsigned char (*)(char*))vtbl->unk10))((char*)queried);
        result = (flag == 0);
    }
    return result;
}
