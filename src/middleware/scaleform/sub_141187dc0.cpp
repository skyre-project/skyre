// name: GRenderer::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GRenderer's vtable 141ab7448 in the GFx 3.3.94 library)
// sub_141187dc0: flag-dispatched init/teardown on an object; returns the object pointer.
#include "gfx_delete.h"
#include "types/GRenderer.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRenderer_dtor_6dd80(void*);  // 140d6dd80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_141187dc0(GRenderer* self, unsigned flags) {
    GRenderer_dtor_6dd80(self);
    gfx::FinishDelete(self, flags, 0xc0);
    return self;
}
