// name: GFxMovieRoot::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// Conditional dispatch on flag bits in a2: optional vcall via DAT_143275ae0 or helper; returns a1.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d41320_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d41320_a1;
extern "C" void GFxMovieRoot_dtor_3f930(void*);  // 140d3f930
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* sub_140d41320(Opaque_140d41320_a1* self, unsigned flags) {
    GFxMovieRoot_dtor_3f930(self);
    gfx::FinishDelete(self, flags, 0x2bf0);
    return self;
}
