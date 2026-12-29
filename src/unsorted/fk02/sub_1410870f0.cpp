// name: hkPackedNiTriStripsShape::~hkPackedNiTriStripsShape`adjustor{32}'  // src: HAVOK_SDK (slot 0x0 of hkpShapeContainer: ~hkpShapeContainer(); class hkPackedNiTriStripsShape by the exe's RTTI, vtbl_141a84098+0x0)
// sub_1410870f0: adjustor thunk (-0x20) to sub_141087290
#include "types/hkPackedNiTriStripsShape.h"
#include "skd_derived.h"
extern "C" char* hkPackedNiTriStripsShape_dtor_87290(hkPackedNiTriStripsShape* self, char flags);  // 141087290

extern "C" char* sub_1410870f0(hkpShapeContainer* self, char flags) {
    return hkPackedNiTriStripsShape_dtor_87290(SKD_DERIVED(hkPackedNiTriStripsShape, self), flags);
}
