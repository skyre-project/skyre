// name: GFxResourceReport_Base::`scalar deleting destructor'  // src: GUESS (confidence: low) (sets the vtable 141a2dc50, destroys the counted base and frees the object by the flags)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2dc50.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a2dc50[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

extern "C" void** sub_140d7d7a0(GVClass_141a2dc50* self /* src: EXE (the objects of vtable 141a2dc50 this stores) */, unsigned flags /* src: GUESS (medium) */) {
    self->__vftable = DAT_141a2dc50;
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x10);
    return (void**)self;
}
