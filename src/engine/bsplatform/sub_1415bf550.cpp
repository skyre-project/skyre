// name: BSPlatform_OpenHandleFromSource  // src: GUESS (confidence: low) (calls sub_1415e3b50 on the source with flag 0, stores the result at self+0xA0 and returns it)
// sub_1415bf550: calls sub_1415e3b50(a2,0), stores result at a1+0xA0, returns it.
// sub_1415e3b50 = GetOrInsertTreeNodeForKey (known name, comment only)
#include "types/NamedObjectRecord.h"

// Opaque_1415bd4e0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bd4e0_src;
extern "C" long long RegisterMarketplaceImage(Opaque_1415bd4e0_src* p, int flags);  // 1415e3b50

extern "C" long long sub_1415bf550(NamedObjectRecord* self /* src: GUESS (medium) */, Opaque_1415bd4e0_src* source /* src: GUESS (low) */) {
    long long value = RegisterMarketplaceImage(source, 0);  // src: GUESS (medium)
    self->previewImage = value;
    return value;  // src: GUESS (low)
}
