// name: GASPrototype<GASBitmapData, GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.636, 1 matched callees agree; declared void * GASPrototype<GASBitmapData,GASEnvironment>::`scalar deleting destructor'(unsigned int))
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void GASPrototype_GASBitmapData_GASEnvironment_dtor(void* self);  // 140dac510

extern "C" void* sub_140dac5d0(void* self, unsigned flags) {
    GASPrototype_GASBitmapData_GASEnvironment_dtor(self);  // ~GASPrototype
    gfx::FinishDelete(self, flags, 0xB8);
    return self;
}
