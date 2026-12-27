// BSFaceGenKeyframe: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenKeyframe.h
#include "types/BSFaceGenKeyframe.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418bec10[];

// sub_140432340  name: BSFaceGenKeyframe::~BSFaceGenKeyframe  // src: COMMONLIB (vtable slot 0x0: virtual ~BSFaceGenKeyframe())
// BSFaceGenKeyframe scalar deleting dtor: set vtable, optionally sized-delete (0x10).
BSFaceGenKeyframe* BSFaceGenKeyframe::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140432340);
    *((void**)this) = BSFaceGenKeyframe_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
