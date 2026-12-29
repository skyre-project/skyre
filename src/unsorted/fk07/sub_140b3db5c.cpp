// name: hkpConvexListShape::`vector deleting destructor'  // src: LE_MAP (??_EhkpConvexListShape@@WBE@AEPAXI@Z, matched by vtable slot 0x0 of hkpConvexListShape (+0x28))
// Adjustor thunk (-0x28) to scalar deleting destructor sub_140b3dd30.
#include "types/hkpConvexListShape.h"
#include "skd_derived.h"
extern "C" void* hkpConvexListShape_dtor_3dd30(hkpConvexListShape* self, char flags);  // 140b3dd30

extern "C" void* sub_140b3db5c(hkpShapeContainer* self, char flags) {
    return hkpConvexListShape_dtor_3dd30(SKD_DERIVED(hkpConvexListShape, self), flags);
}
