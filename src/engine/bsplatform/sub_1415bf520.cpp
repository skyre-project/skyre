// name: BSPlatform_CreateAndCacheSlotA8  // src: GUESS (confidence: low) (calls sub_1415e3b50arg,1, stores result at this+0xa8, returns it)
// sub_1415bf520: call sub_1415e3b50(arg, 1), store result at this+0xa8, return it.
#include "types/Struct_1415bf5f0.h"

// Opaque_1415bd4e0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bd4e0_src;
extern "C" void* RegisterMarketplaceImage(Opaque_1415bd4e0_src* key, int flag);  // 1415e3b50

extern "C" void* sub_1415bf520(Struct_1415bf5f0* self, Opaque_1415bd4e0_src* arg /* src: GUESS (low) */) {
    void* cachedNode = RegisterMarketplaceImage(arg, 1);  // src: GUESS (medium)
    // cache the call result in the object's slot at +0xa8
    self->unkA8 = cachedNode;
    return cachedNode;  // src: GUESS (low)
}
