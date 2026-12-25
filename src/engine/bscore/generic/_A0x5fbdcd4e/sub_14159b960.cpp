// name: ScalarDeletingDestructor  // src: GUESS (confidence: medium) (flags bit 0 triggers a sized free of `this` 8 bytes, then returns self; the classic MSVC deleting-dt)
// sub_14159b960: if (flags & 1) release object via sub_1415a743c(this, 8); return this.
#include "types/_A0x5fbdcd4e__Compression.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" _A0x5fbdcd4e__Compression* sub_14159b960(_A0x5fbdcd4e__Compression* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */) {
    if (flags & 1)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
