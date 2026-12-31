// name: GFxTask::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a2aa40, destroys the counted base and frees the object by the flags)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2aa40.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" char DAT_141a2aa40[];
extern "C" GMemoryHeap* DAT_143275ae0;

// Scalar deleting destructor: reset vtable, base dtor, optional virtual dispatch / sized free.
extern "C" void** sub_140d41670(GVClass_141a2aa40* self /* src: EXE (the objects of vtable 141a2aa40 this stores) */, unsigned flags /* src: GUESS (medium) */) {
    self->__vftable = GFxTask_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x18);
    return (void**)self;
}
