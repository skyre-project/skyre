// name: BSPlatform::SetHandle  // src: GUESS (confidence: low) (wraps a call with flag 1 and stores the result at self+0x108)
// sub_1415bd560: calls sub_1415e3b50(a2, 1) and stores the result at a1+0x108.
#include "types/MarketplaceContentEntry.h"

// Opaque_1415bd4e0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bd4e0_src;
extern "C" char* RegisterMarketplaceImage(void* a, int b);  // 1415e3b50
// Opaque_1415bd560_handle: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bd560_handle;

extern "C" void* sub_1415bd560(MarketplaceContentEntry* self /* src: GUESS (medium) */, Opaque_1415bd4e0_src* input /* src: GUESS (low) */) {
    Opaque_1415bd560_handle* result = (Opaque_1415bd560_handle*)RegisterMarketplaceImage(input, 1);  // src: GUESS (medium)
    self->unk108 = result;
    return result;
}
