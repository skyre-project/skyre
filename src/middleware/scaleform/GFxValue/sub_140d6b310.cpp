// name: GASArrayObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASArrayObject's vtable 141a2c670 in the GFx 3.3.94 library)
// sub_140d6b310: calls sub_140d6b0d0(a1); if (a2&1) { if !(a2&4) vcall [DAT_143275ae0+0x60](obj,a1) else sub_141177a80(a1,0x98) }; returns a1.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GASArrayObject.h"
#include "global_names.h"  // global names

extern "C" void GASArrayObject_dtor(void* p);  // 140d6b0d0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d6b310(GASArrayObject* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GASArrayObject_dtor(self);
    gfx::FinishDelete(self, flags, 0x98);
    return self;
}
