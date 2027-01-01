// name: GetMarketplaceContentCollection  // src: GUESS (confidence: low) (calls sub_1405869a0 then RTTI-casts result to MarketplaceContentCollection; folder class unknown)
// sub_140586b50: call sub_1405869a0; if non-null, dynamic_cast it to MarketplaceContentCollection via sub_1415a97da.
#include "types/MarketplaceContent.h"
#include <windows.h>
#include "types/BSPlatform__ContentId.h"
#include "global_names.h"  // global names

extern "C" MarketplaceContent* FindMarketplaceContent(BSPlatform__ContentId* obj);
extern "C" void* RTDynamicCast_a97da(void* obj, long from_off, void* from_td, void* to_td, int flags);  // 1415a97da
extern "C" char DAT_142102970[];
extern "C" char DAT_1421029a0[];

extern "C" void* sub_140586b50(BSPlatform__ContentId* self /* src: GUESS (high) */) {
    MarketplaceContent* collection = FindMarketplaceContent(self);  // src: GUESS (medium) // known as FindNamedEntry
    if (collection)
        // RTTI cast to MarketplaceContentCollection; null-safe via the check above
        return RTDynamicCast_a97da(collection, 0, MarketplaceContent_TypeDescriptor, TypeDescriptor_MarketplaceContentCollection, 0);  // src: GUESS (low)
    return collection;  // src: GUESS (low)
}
