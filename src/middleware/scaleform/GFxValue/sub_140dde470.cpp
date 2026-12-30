// name: GASDropShadowFilterObject::GASDropShadowFilterObject  // src: GUESS (confidence: medium) (constructor: GASBitmapFilterObject's with the kind of this filter, then its own vtables)
#include "skd_ints.h"
#include "types/GVClass_141a39dd8.h"
#include "types/GASBitmapFilterObject.h"
#include "global_names.h"
extern "C" GASBitmapFilterObject* GASBitmapFilterObject_ctor(void* self, long long environment, int zero, int two);  // 140ddd540
extern "C" char DAT_141a39dd8[];
extern "C" char DAT_141a39e20[];

extern "C" GVClass_141a39dd8* sub_140dde470(GVClass_141a39dd8* self, s64 environment /* src: GUESS (medium) */) {
    GASBitmapFilterObject_ctor(self, environment, 0, 2);
    *(char**)self = GASDropShadowFilterObject_vftable;
    self->objectInterface = GASDropShadowFilterObject_vftable_GASObjectInterface;
    return self;
}
