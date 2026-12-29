// name: hkNiTriStripsShape::~hkNiTriStripsShape`adjustor{32}'  // src: HAVOK_SDK (slot 0x0 of hkpShapeContainer: ~hkpShapeContainer(); class hkNiTriStripsShape by the exe's RTTI, vtbl_141a83bb0+0x0)
// Adjustor thunk (-0x20) to sub_141084c60
#include "types/hkNiTriStripsShape.h"
#include "skd_derived.h"
extern "C" void* hkNiTriStripsShape_dtor_84c60(hkNiTriStripsShape* self, unsigned char flags);  // 141084c60

extern "C" void* sub_141084b18(hkpShapeContainer* self, unsigned char deleteFlags /* src: GUESS (high) */) {
    return hkNiTriStripsShape_dtor_84c60(SKD_DERIVED(hkNiTriStripsShape, self), deleteFlags);
}
