// ImageSpaceEffectParam: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectParam.h
#include "types/ImageSpaceEffectParam.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b409e8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14152b560  name: ImageSpaceEffectParam::~ImageSpaceEffectParam  // src: COMMONLIB (vtable slot 0x0: virtual ~ImageSpaceEffectParam())
// ImageSpaceEffectParam scalar deleting destructor: set vtable, optionally free (size 8), return this.
ImageSpaceEffectParam* ImageSpaceEffectParam::DeletingDtor(unsigned int flags) {
    SKD_FN(14152b560);
    *((void**)this) = ImageSpaceEffectParam_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}
