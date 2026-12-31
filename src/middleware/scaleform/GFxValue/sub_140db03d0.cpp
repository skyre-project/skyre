// name: GASStageCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASStageCtorFunction's vtable 141a32f80 in the GFx 3.3.94 library)
// sub_140db03d0: call sub_140d163b0(a1); if (a2&1) { if (a2&4) sub_141177a80(a1,0x78); else DAT_143275ae0->vt[0x60](DAT_143275ae0,a1); } return a1.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140db03d0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140db03d0_a1;
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140db03d0(Opaque_140db03d0_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GASFunctionObject_dtor((char*)self);
    gfx::FinishDelete(self, flags, 0x78);
    return self;
}
