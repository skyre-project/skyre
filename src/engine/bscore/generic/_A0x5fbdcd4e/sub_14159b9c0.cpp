// name: ScalarDeletingDestructorThunk8  // src: GUESS (confidence: low) (flag bit 0 gates a free-style call with size 8, then returns self; owning class unknown)
// sub_14159b9c0: if (flag & 1) sub_1415a743c(self, 8); return self; (src: GUESS (low))
#include "types/_A0x5fbdcd4e__ZLibCompression.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" _A0x5fbdcd4e__ZLibCompression* sub_14159b9c0(_A0x5fbdcd4e__ZLibCompression* self /* src: GUESS (medium) */, char flag /* src: GUESS (high) */) {
    if ((flag & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
