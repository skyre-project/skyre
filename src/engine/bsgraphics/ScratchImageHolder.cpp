// ScratchImageHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScratchImageHolder.h
#include "types/ScratchImageHolder.h"
#include "types/MemoryManager.h"
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);

// sub_141014980  name: ScratchImageHolder::~ScratchImageHolder  // src: GUESS (confidence: medium) (calls ScratchImage::Release)
// sub_141014980: forwards its single pointer argument to sub_141021860 (EH-frame thunk).
void ScratchImageHolder::Destruct_141014980() {
    SKD_FN(141014980);
    MemoryManager* object /* src: GUESS (low) */ = (MemoryManager*)this;
    try {
        DirectX_ScratchImage_Release(object);
    } catch (...) {
        throw;
    }
}
