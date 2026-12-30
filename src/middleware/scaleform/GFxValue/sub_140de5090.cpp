// name: GASColorMatrixFilterObject::GASColorMatrixFilterObject  // src: GUESS (confidence: medium) (constructor: GASBitmapFilterObject's with the kind of this filter, then its own vtables)
// sub_140de5090: init object (base ctor call with (6,0)), set two vtable pointers at +0x0 and +0x20, return this
#include "skd_ints.h"
#include "types/GVClass_141a3af00.h"
#include "types/GASBitmapFilterObject.h"
#include "global_names.h"
extern "C" GASBitmapFilterObject* GASBitmapFilterObject_ctor(void*, __int64, int, int);  // 140ddd540
extern "C" char DAT_141a3af00[];
extern "C" char DAT_141a3af48[];

extern "C" GVClass_141a3af00* sub_140de5090(GVClass_141a3af00* colorMatrixObject /* src: GUESS (medium) */, s64 environment /* src: GUESS (medium) */) {
    GASBitmapFilterObject_ctor(colorMatrixObject, environment, 6, 0);
    *(void**)colorMatrixObject = GASColorMatrixFilterObject_vftable;
    colorMatrixObject->unk20 = GASColorMatrixFilterObject_vftable_GASObjectInterface;
    return colorMatrixObject;
}
