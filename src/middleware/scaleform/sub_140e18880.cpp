// name: GFxFont::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the base vtable 141a3de90, destroys the counted base and frees the object by the flags)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3de90.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" char DAT_141a3de90[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e18880(GVClass_141a3de90* self /* src: EXE (the objects of vtable 141a3de90 this stores) */, unsigned flags /* src: GUESS (medium) */) {
    self->__vftable = GFxFont_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x20);
    return self;
}
