// name: GASColorTransformObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASColorTransformObject's vtable 141a31270 in the GFx 3.3.94 library)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140da4e00(char* self, unsigned flags) {
    GASObject_dtor(self);
    gfx::FinishDelete(self, flags, 0x88);
    return self;
}
