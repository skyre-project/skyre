// BSTextureSet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTextureSet.h
#include "types/BSTextureSet.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14032df90  name: BSTextureSet::~BSTextureSet  // src: COMMONLIB (vtable slot 0x0: ~BSTextureSet() override)
BSTextureSet* BSTextureSet::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14032df90);
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
