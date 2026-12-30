// name: hkpMoppShapeMediator::hkpMoppShapeMediator  // src: HAVOK_SDK (between matched neighbours of the same object 0.758; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMoppShapeMediator::hkpMoppShapeMediator(hkpShapeContainer const *))
#include "types/hkpMoppShapeMediator.h"
#include "types/hkpShapeContainer.h"
#include "global_names.h"

extern "C" char DAT_141a98340[];
// hkpMoppShapeMediator vftable
extern "C" void* sub_141116650(hkpMoppShapeMediator* self, hkpShapeContainer* shape);

extern "C" void* sub_141116650(hkpMoppShapeMediator* self, hkpShapeContainer* shape) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    (*(void**)self) = hkpMoppShapeMediator_vftable;
    self->shapeContainer = shape;
    self->unk18 = (*(const hkpShapeContainer_vtbl**)shape)->getNumChildShapes(shape);
    return self;
}
