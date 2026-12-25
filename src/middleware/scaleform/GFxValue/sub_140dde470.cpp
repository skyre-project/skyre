// name: GASDropShadowFilterObject::GASDropShadowFilterObject  // src: GUESS (confidence: medium) (constructor: GASBitmapFilterObject's with the kind of this filter, then its own vtables)
#include "skd_ints.h"
#include "types/GVClass_141a39dd8.h"
#include "types/GASBitmapFilterObject.h"
extern "C" GASBitmapFilterObject* GASBitmapFilterObject_ctor(void* self, long long a2, int zero, int two);  // 140ddd540
extern "C" char DAT_141a39dd8[];
extern "C" char DAT_141a39e20[];

extern "C" GVClass_141a39dd8* sub_140dde470(GVClass_141a39dd8* self, s64 a2) {
    GASBitmapFilterObject_ctor(self, a2, 0, 2);
    *(char**)self = DAT_141a39dd8;
    self->unk20 = DAT_141a39e20;
    return self;
}
