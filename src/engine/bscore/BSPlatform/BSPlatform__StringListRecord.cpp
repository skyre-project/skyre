// BSPlatform__StringListRecord: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__StringListRecord.h
#include "types/BSPlatform__StringListRecord.h"
extern "C" void FreeBlockAndNull(void** pp);

// sub_1405f2df0  name: BSPlatform::StringListRecord::~StringListRecord  // src: GUESS (confidence: medium) (frees the strings at +0x38, +0x28 and +8)
// sub_1405f2df0: calls sub_14010d6a0 on this+0x38, this+0x28, then tail-calls it on this+0x8.
void BSPlatform__StringListRecord::Destruct_1405f2df0() {
    SKD_FN(1405f2df0);
    void** self = (void**)this;
    FreeBlockAndNull(self + 7);
    FreeBlockAndNull(self + 5);
    return FreeBlockAndNull(self + 1);
}
