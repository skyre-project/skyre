// BSScaleformObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScaleformObject.h
#include "gfx_delete.h"
#include "types/BSScaleformObject.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// sub_140d7a060: scalar deleting dtor; set vtable, if (flags&1) free(this,8), return this
struct Opaque_140d7a060_self;
extern "C" char DAT_141a2dbd8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" void GRefCountImplCore_dtor_f3100(void** a);
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140d7a060  name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: medium) (sets vtable then conditionally frees 8-byte object when flags&1; scalar deleting dtor pattern)
// sub_140d7a060: scalar deleting dtor; set vtable, if (flags&1) free(this,8), return this
void* BSScaleformObject::Destruct_140d7a060(char flags /* src: GUESS (high) */) {
    SKD_FN(140d7a060);
    Opaque_140d7a060_self* self /* src: GUESS (high) */ = (Opaque_140d7a060_self*)this;
    *(void**)self = FunctionTable_BSScaleformObject_dtor;  // reset vtable to the base-class table before freeing
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}

// sub_140e5a0f0  name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: medium) (scalar deleting destructor: runs body, then frees self when flags&1 via vtable 0x60 or sub_141177a80)
void** BSScaleformObject::Destruct_140e5a0f0(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140e5a0f0);
    void** self /* src: GUESS (low) */ = (void**)this;
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
