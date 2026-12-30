// name: hkpTriSampledHeightFieldBvTreeShape::hkpTriSampledHeightFieldBvTreeShape  // src: HAVOK_SDK (between matched neighbours of the same object 0.717, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpTriSampledHeightFieldBvTreeShape::hkpTriSampledHeightFieldBvTreeShape(hkpTriSampledHeightFieldCollection const *,hkBool))
// sub_140b49920: hkpTriSampledHeightFieldBvTreeShape ctor (shape container at +0x28, byte flag at +0x3C); returns this.
#include "types/hkpTriSampledHeightFieldBvTreeShape.h"
#include "types/hkpShape.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419eae98[];
extern "C" char DAT_1419e6bb8[];

extern "C" hkpTriSampledHeightFieldBvTreeShape* sub_140b49920(hkpTriSampledHeightFieldBvTreeShape* self, hkpShape* shape, char rejectFlag /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)&self->userData = 0;
    self->type = 8;
    self->bvTreeType = 1;
    *(void**)self = hkpTriSampledHeightFieldBvTreeShape_vftable;
    *(void**)&self->childContainer = hkpSingleShapeContainer_vftable;
    self->childContainer.childShape = shape;
    shape->AddReference();
    *(char*)&self->wantAabbRejectionTest = rejectFlag;
    return self;
}
