// name: GFxLoadProcess::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxLoadProcess's vtable 141a3c310 in the GFx 3.3.94 library)
// The destructor, which also frees the object if `flags' says so.
#include "gfx_load_process.h"

extern "C" GFxLoadProcess* sub_140df7e40(GFxLoadProcess* self, unsigned flags) {
    gfx::DestructLoadProcess(self);
    gfx::FinishDelete((char*)self, flags, sizeof(GFxLoadProcess));
    return self;
}
