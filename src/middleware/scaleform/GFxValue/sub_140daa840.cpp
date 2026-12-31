// name: GASTransformObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASTransformObject's vtable 141a31db0 in the GFx 3.3.94 library)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140daa840_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140daa840_p;
extern "C" void GASTransformObject_dtor(void* p);  // 140daa660
extern "C" GMemoryHeap* DAT_143275ae0;

// Scalar deleting destructor: base dtor, then free (flag&4 selects sized delete path).
extern "C" void* sub_140daa840(Opaque_140daa840_p* p, unsigned flags) {
    GASTransformObject_dtor(p);
    gfx::FinishDelete(p, flags, 0x90);
    return p;
}
