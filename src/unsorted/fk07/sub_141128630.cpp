// name: hkpSimpleMeshShape::~hkpSimpleMeshShape`adjustor{32}'  // src: HAVOK_SDK (slot 0x0 of hkpShapeContainer: ~hkpShapeContainer(); class hkpSimpleMeshShape by the exe's RTTI, vtbl_141a989c8+0x0)
// sub_141128630: this-adjuster thunk (-0x20) forwarding to sub_141128640
#include "types/hkpSimpleMeshShape.h"
#include "skd_derived.h"
extern "C" void* hkpSimpleMeshShape_dtor_28640(hkpSimpleMeshShape* self, char deleteFlags);  // 141128640

extern "C" void* sub_141128630(hkpShapeContainer* self, char flags) {
    return hkpSimpleMeshShape_dtor_28640(SKD_DERIVED(hkpSimpleMeshShape, self), flags);
}
