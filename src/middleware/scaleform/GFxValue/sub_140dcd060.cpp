// name: GASSharedObjectLoader::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GASSharedObjectLoader's vtable 141a37b88 in the GFx 3.3.94 library)
// sub_140dcd060: flag-driven teardown of object a1 (vtable dispatch on global, sub_140cf3100, then vtable or sized free).
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GASSharedObjectLoader.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140dcd060(GASSharedObjectLoader* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->objectStack);
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x40);
    return (void**)self;
}
