// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (sets vtable pointer, then conditionally frees 8-byte self on flag bit 0, a scalar deleting destructo)
// sub_140d7a0a0: set vptr to off_141A2DBD8; if (flags & 1) call sub_1415a743c(this, 8); return this.
#include "global_names.h"  // global names
struct Opaque_140d7a0a0_self;
extern "C" char DAT_141a2dbd8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// bit 0 of flags requests freeing the object (size 8)
extern "C" void* sub_140d7a0a0(Opaque_140d7a0a0_self* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = FunctionTable_BSScaleformObject_dtor;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
