// name: ScalarDeletingDestructor  // src: GUESS (confidence: medium) (sets vtable, frees 8-byte object when flags&1, returns this; owning class unknown)
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141a2dbd8[];

// Scalar deleting destructor: set vtable, free(this, 8) if flags & 1, return this.
extern "C" void* sub_140e73bb0(void** self, char flags) {
    *self = FunctionTable_BSScaleformObject_dtor;
    if (flags & 1)
        operator_delete_sized(self, 8);
    return self;
}
