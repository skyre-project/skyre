// bhkIWorldStepListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkIWorldStepListener.h
#include "types/bhkIWorldStepListener.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a06300[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140bc9700  name: bhkIWorldStepListener::~bhkIWorldStepListener  // src: GUESS (confidence: high) (scalar deleting dtor pattern; sets vtable pointer, flags&1 frees 8-byte object)
// sub_140bc9700: bhkIWorldStepListener scalar deleting dtor (set vptr; if (flags&1) free(this,8)); returns this
bhkIWorldStepListener* bhkIWorldStepListener::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140bc9700);
    *(void**)this = bhkIWorldStepListener_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
