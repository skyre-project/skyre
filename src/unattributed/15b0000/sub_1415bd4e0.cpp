// name: AddUniqueKeyToVector  // src: GUESS (confidence: low) (linear scan of the qword array at +0x110 for the key, appends it at +0x118 with a grow path via sub_)
#include "types/MarketplaceContentEntry.h"

// Opaque_1415bd4e0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bd4e0_src;

extern "C" long long RegisterMarketplaceImage(Opaque_1415bd4e0_src* p, int n);  // 1415e3b50
extern "C" long long std_vector_Emplace_reallocate_0e400(void* a, void* b, void* c);  // 14010e400

// Find-or-append the key from sub_1415e3b50(src,2) into the vector at this+0x110. (src: GUESS (low))
extern "C" long long sub_1415bd4e0(MarketplaceContentEntry* self, Opaque_1415bd4e0_src* src /* src: GUESS (medium) */) {
    MarketplaceContentEntry* vec = self;  // src: GUESS (medium) view of self as qword array
    long long key = RegisterMarketplaceImage(src, 2);  // src: GUESS (high)
    long long* end = (long long*)vec->images.last;  // src: GUESS (medium) +0x118 end pointer
    long long* it = (long long*)vec->images.first;  // +0x110 begin pointer  // src: GUESS (high)
    long long keyCopy = key;  // src: GUESS (medium) address taken for sub_14010e400
    if (it == end)
        goto L4;
    while (*it != key) {
        if (++it == end)
            goto L4;
    }
    return key;  // src: GUESS (low)
L4: {
    int64_t* slot = (int64_t*)vec->images.last;  // src: GUESS (medium) append slot
    if ((long long)vec->images.endOfBlock == (long long)slot)  // +0x120 capacity
        return std_vector_Emplace_reallocate_0e400(&*(long long*)&vec->images.first, slot, &keyCopy);
    *slot = key;
    *(long long*)&vec->images.last += 8;
}
    return key;  // src: GUESS (low)
}
