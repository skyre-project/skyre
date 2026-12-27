// BSAnimationGraphLoadScrapper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimationGraphLoadScrapper.h
#include "types/BSAnimationGraphLoadScrapper.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a06338[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140bc97b0  name: BSAnimationGraphLoadScrapper::`scalar deleting destructor'  // src: FO4_PDB (BSAnimationGraphLoadScrapper::`scalar deleting destructor', vtable sim 0.73)
BSAnimationGraphLoadScrapper* BSAnimationGraphLoadScrapper::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bc97b0);
    *(void**)this = BSAnimationGraphLoadScrapper_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
