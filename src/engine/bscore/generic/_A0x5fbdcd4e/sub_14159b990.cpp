// name: ScalarDeletingDestructor  // src: GUESS (confidence: low) (flag bit 0 gates a call passing self and size 8, then returns self; the owning class is unknown)
// sub_14159b990: if (flag & 1) sub_1415a743c(this, 8); return this;
#include "types/_A0x5fbdcd4e__LZ4Compression.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" _A0x5fbdcd4e__LZ4Compression* sub_14159b990(_A0x5fbdcd4e__LZ4Compression* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // bit 0 selects the optional call that receives self and 8
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8u);
    return self;  // src: GUESS (low)
}
