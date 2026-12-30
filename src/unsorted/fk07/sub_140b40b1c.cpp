// name: hkpListShape::~hkpListShape`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpShapeContainer())
// sub_140b40b1c: scalar deleting destructor adjustor thunk (-0x20) -> sub_140b40b30
#include "types/hkpListShape.h"
#include "skd_derived.h"
extern "C" void* hkpListShape_dtor_40b30(hkpListShape* self, char flags);  // 140b40b30

extern "C" void* sub_140b40b1c(hkpShapeContainer* self, char flags) {
    return hkpListShape_dtor_40b30(SKD_DERIVED(hkpListShape, self), flags);
}
