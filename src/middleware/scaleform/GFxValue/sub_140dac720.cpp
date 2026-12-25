// name: GASBitmapDataProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASBitmapDataProto's vtable 141a32458 in the GFx 3.3.94 library)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void GASPrototype_GASBitmapData_GASEnvironment_dtor(void* self);  // 140dac510

extern "C" void* sub_140dac720(void* self, unsigned flags) {
    GASPrototype_GASBitmapData_GASEnvironment_dtor(self);  // ~GASPrototype
    gfx::FinishDelete(self, flags, 0xB8);
    return self;
}
