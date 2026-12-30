// name: GASBlurFilterObject::GASBlurFilterObject  // src: GUESS (confidence: medium) (constructor: GASBitmapFilterObject's with the kind of this filter, then its own vtables)
// Constructor: base init via sub_140ddd540(this,a2,1,1), set vptrs at +0 and +0x20, return this.
#include "types/GVClass_141a3a678.h"
#include "types/GASBitmapFilterObject.h"
#include "global_names.h"
// Opaque_140de1d90_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de1d90_a2;
extern "C" char DAT_141a3a678[];
extern "C" char DAT_141a3a6c0[];
extern "C" GASBitmapFilterObject* GASBitmapFilterObject_ctor(void* self, void* environment, int filterFlags, int blurMode);  // 140ddd540

extern "C" GVClass_141a3a678* sub_140de1d90(GVClass_141a3a678* self, Opaque_140de1d90_a2* environment /* src: GUESS (medium) */) {
    GASBitmapFilterObject_ctor(self, environment, 1, 1);
    ((void**)self)[0] = GASBlurFilterObject_vftable;
    self->unk20 = GASBlurFilterObject_vftable_GASObjectInterface;
    return self;
}
