// name: GASBevelFilterObject::GASBevelFilterObject  // src: GUESS (confidence: medium) (constructor: GASBitmapFilterObject's with the kind of this filter, then its own vtables)
// Constructor: runs base init sub_140ddd540(this, a2, 3, 6), then sets vtable and secondary vptr-like slot at +0x20; returns this.
#include "types/GVClass_141a3aaa8.h"
#include "global_names.h"
// Opaque_140de30b0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de30b0_a2;
extern "C" char DAT_141a3aaa8[];
extern "C" char DAT_141a3aaf0[];
extern "C" void GASBitmapFilterObject_ctor(void* self, void* environment, int a3, int blurMode);  // 140ddd540

extern "C" GVClass_141a3aaa8* sub_140de30b0(GVClass_141a3aaa8* a1, Opaque_140de30b0_a2* environment /* src: GUESS (medium) */) {
    GASBitmapFilterObject_ctor(a1, environment, 3, 6);
    *(void**)a1 = GASBevelFilterObject_vftable;
    a1->unk20 = GASBevelFilterObject_vftable_GASObjectInterface;
    return a1;
}
