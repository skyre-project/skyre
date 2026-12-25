// name: Destruct_140e348a0  // src: GUESS (confidence: high) (resets vtable, then conditionally frees `this` with size 8 when flags&1 scalar deleting dtor)
// sub_140e348a0: sets vtable at *this; if (flags & 1) frees this with size 8; returns this.
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a3ec10[];

extern "C" char* sub_140e348a0(char* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    (*(void**)self) = Scaleform_vftable_with_Destruct_348a0;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8u);
    return self;
}
