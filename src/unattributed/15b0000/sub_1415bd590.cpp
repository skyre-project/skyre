// name: InitFromSource  // src: GUESS (confidence: low) (calls a helper on the source with flag 0, caches the result at this+0x100)
// sub_1415bd590: calls sub_1415e3b50(a2, 0), stores result at this+0x100, returns it
#include "types/MarketplaceContentEntry.h"
struct Opaque_1415bd590_result;

// Opaque_1415bd4e0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bd4e0_src;
extern "C" char* RegisterMarketplaceImage(void*, int);  // 1415e3b50

extern "C" void* sub_1415bd590(MarketplaceContentEntry* self, Opaque_1415bd4e0_src* source /* src: GUESS (low) */) {
    Opaque_1415bd590_result* result = (Opaque_1415bd590_result*)(RegisterMarketplaceImage(source, 0));  // src: GUESS (medium)
    self->unk100 = result;
    return result;
}
