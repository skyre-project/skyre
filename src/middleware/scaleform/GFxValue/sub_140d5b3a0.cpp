// name: GFxSprite::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxSprite's vtable 141a2bb80 in the GFx 3.3.94 library)
// sub_140d5b3a0: flag-driven init/dispatch on object a1; returns a1
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d5b3a0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d5b3a0_a1;

extern "C" void GFxSprite_dtor(void* p);  // 140d5ac40
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d5b3a0(Opaque_140d5b3a0_a1* self, unsigned flags) {
    GFxSprite_dtor(self);
    gfx::FinishDelete(self, flags, 0x350);
    return self;
}
