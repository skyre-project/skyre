// ModManagerData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModManagerData.h
#include "types/ModManagerData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec18[];

// sub_1409a8100  name: ModManagerData::~ModManagerData  // src: COMMONLIB (vtable slot 0x0: virtual ~ModManagerData() = default)
// Destroys the object; the caller's flag says whether its memory is freed too.
ModManagerData* ModManagerData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409a8100);
    *((void**)this) = IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;  // src: GUESS (low)
}
