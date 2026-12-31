// name: BSPlatform_CreateAndCacheSlotA8  // src: GUESS (confidence: low) (calls sub_1415e3b50arg,1, stores result at this+0xa8, returns it)
// sub_1415bf520: call sub_1415e3b50(arg, 1), store result at this+0xa8, return it.
#include "types/NamedObjectRecord.h"

// Opaque_1415bd4e0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bd4e0_src;
extern "C" int64_t RegisterMarketplaceImage(Opaque_1415bd4e0_src* key, int flag);  // 1415e3b50

extern "C" int64_t sub_1415bf520(NamedObjectRecord* self, Opaque_1415bd4e0_src* arg /* src: GUESS (low) */) {
    const int64_t image = RegisterMarketplaceImage(arg, 1);  // src: GUESS (medium)
    self->bannerImage = image;
    return image;  // src: GUESS (low)
}
