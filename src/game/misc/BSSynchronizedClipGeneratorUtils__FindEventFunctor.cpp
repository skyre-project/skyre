// BSSynchronizedClipGeneratorUtils__FindEventFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSynchronizedClipGeneratorUtils__FindEventFunctor.h
#include "types/BSSynchronizedClipGeneratorUtils__FindEventFunctor.h"
extern "C" void BSSynchronizedClipGeneratorUtils_FindEventFunctor_dtor(void* a);  // 140bbc550
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140bbcfe0  name: BSSynchronizedClipGeneratorUtils::FindEventFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GFindEventFunctor@BSSynchronizedClipGeneratorUtils@@UAEPAXI@Z, matched by vtable slot 0x0 of BSSynchronizedClipGeneratorUtils::FindEventFunctor)
// sub_140bbcfe0: call sub_140bbc550(this); if (flags & 1) sub_1415a743c(this, 8); return this.
BSSynchronizedClipGeneratorUtils__FindEventFunctor* BSSynchronizedClipGeneratorUtils__FindEventFunctor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bbcfe0);
    BSSynchronizedClipGeneratorUtils_FindEventFunctor_dtor(this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
