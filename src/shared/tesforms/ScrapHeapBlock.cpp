// ScrapHeapBlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScrapHeapBlock.h
#include "types/ScrapHeapBlock.h"
extern "C" void FreeScrapHeapBlock(void*);

// sub_1402635a0  name: ScrapHeapBlock::~ScrapHeapBlock  // src: GUESS (confidence: medium) (gives the block back through FreeScrapHeapBlock)
// sub_1402635a0 -- call sub_140ec1970(); retail carries a -2 EH state + nop after the call.
void ScrapHeapBlock::Destruct_1402635a0() {
    SKD_FN(1402635a0);
    void** arg /* src: GUESS (low) */ = (void**)this;
    try {
        FreeScrapHeapBlock(arg);
    } catch (...) {
        throw;
    }
}
