// name: MemoryManager::FindNamedHeapAndSetFlag  // src: GUESS (confidence: low) (looks up an object by name via sub_1415e2970, then clears byte +0xDE when flag is zero)
// sub_1415e2140: call sub_1415e2970(**a2); if result && !a3, clear byte at result+0xDE.

#include "types/MarketplaceContentEntry.h"
extern "C" unsigned long long FindMarketplaceItem(const void* name);  // 1415e2970

extern "C" unsigned long long sub_1415e2140(unsigned long long unusedArg /* src: GUESS (low) */, const char*** nameRef /* src: GUESS (low) */, int clearFlag /* src: GUESS (low) */) {
    MarketplaceContentEntry* found = (MarketplaceContentEntry*)FindMarketplaceItem(**nameRef);  // src: GUESS (medium)
    if (found) {
        if (!clearFlag)
            *(char*)&found->isInstalled = clearFlag;
    }
    return (unsigned long long)found;  // src: GUESS (low)
}
