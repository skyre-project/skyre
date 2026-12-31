// name: MemoryManager_LookupAndSetFlag  // src: GUESS (confidence: low) (looks up by name via sub_1415e2970, then sets a flag at +0xde on the found object)
// sub_1415e21f0: look up via sub_1415e2970(**a2); if found set flag at +0xde (a3 ? word 0 : byte 1); return result. (src: GUESS (low))

#include "types/MarketplaceContentEntry.h"

namespace {
// Struct_1415e21f0_nameRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e21f0_nameRef {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e21f0_nameRef) == 0x8, "Struct_1415e21f0_nameRef layout");
}

// Opaque_1415e21f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e21f0_ctx;
extern "C" unsigned long long FindMarketplaceItem(const void* name);  // 1415e2970

extern "C" unsigned long long sub_1415e21f0(Opaque_1415e21f0_ctx* ctx /* src: GUESS (low) */, Struct_1415e21f0_nameRef* nameRef /* src: GUESS (medium) */, int clearWord /* src: GUESS (medium) */) {
    MarketplaceContentEntry* found = (MarketplaceContentEntry*)FindMarketplaceItem(*(const char***)nameRef->name);  // src: GUESS (medium)
    if (found) {
        if (clearWord)
            *(unsigned short*)&found->isInstalled = 0;
        else
            found->isInstalled = true;
    }
    return (unsigned long long)found;  // src: GUESS (low)
}
