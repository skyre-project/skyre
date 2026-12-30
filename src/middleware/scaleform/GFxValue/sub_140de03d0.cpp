// name: GASGlowFilterObject::GASGlowFilterObject  // src: GUESS (confidence: medium) (constructor: GASBitmapFilterObject's with the kind of this filter, then its own vtables)
// sub_140de03d0: ctor -- base init sub_140ddd540(this,a2,2,2), set vptr at +0 and secondary vptr at +0x20, return this.
#include "types/GVClass_141a3a248.h"
#include "global_names.h"
// Opaque_140de03d0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de03d0_a2;
extern "C" void GASBitmapFilterObject_ctor(void* self, void* environment, unsigned int filterFlags, unsigned int blurMode);  // 140ddd540
extern "C" char DAT_141a3a248[];
extern "C" char DAT_141a3a290[];

extern "C" GVClass_141a3a248* sub_140de03d0(GVClass_141a3a248* self, Opaque_140de03d0_a2* environment /* src: GUESS (medium) */) {
    GASBitmapFilterObject_ctor(self, environment, 2, 2);
    *(void**)self = GASGlowFilterObject_vftable;
    self->objectInterface = GASGlowFilterObject_vftable_GASObjectInterface;
    return self;
}
