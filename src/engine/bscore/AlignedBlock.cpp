// AlignedBlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AlignedBlock.h
#include "types/AlignedBlock.h"
extern "C" long long MemoryManager_FreeAligned16(long long a1);

// sub_141025630  name: AlignedBlock::~AlignedBlock  // src: GUESS (confidence: medium) (gives the block back through MemoryManager::FreeAligned16)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141025630: forwards its single argument to sub_141020770 and returns the result (EH-framed thunk).
long long AlignedBlock::Destruct_141025630() {
    SKD_FN(141025630);
    long long block = (long long)this;
    try {
        return MemoryManager_FreeAligned16(block);
    } catch (...) {
        throw;
    }
}
