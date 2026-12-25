// name: GASPrototype<GASNumberObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASNumberObject,GASEnvironment>'s vtable 141a338f0 in the GFx 3.3.94 library)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_object.h"

extern "C" void GASPrototype_GASNumberObject_GASEnvironment_dtor(void* self);  // 140db4a40

extern "C" void* sub_140db4af0(void* self, unsigned flags) {
    GASPrototype_GASNumberObject_GASEnvironment_dtor(self);  // the destructor proper
    gfx::FinishDelete(self, flags, 0xB8);
    return self;
}
