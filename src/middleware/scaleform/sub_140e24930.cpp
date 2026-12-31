// name: GFxShapeBase::GFxShapeBase  // src: GUESS (confidence: medium) (sets the base vtable and start values: empty bounds and lists, no meshes)
// sub_140e24930: constructor initializing vtable vtbl_141a3e628 and zero/default fields
#include <intrin.h>
#include <new>
#include "types/GFxShapeBase.h"

extern "C" GFxShapeBase* sub_140e24930(void* memory) {
    __assume(memory != nullptr);
    GFxShapeBase* self = new (memory) GFxShapeBase;
    _ReadWriteBarrier();
    return self;
}
