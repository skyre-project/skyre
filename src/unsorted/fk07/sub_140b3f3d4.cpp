// name: hkpTriSampledHeightFieldCollection::~hkpTriSampledHeightFieldCollection`adjustor{32}'  // src: HAVOK_SDK (slot 0x0 of hkpShapeContainer: ~hkpShapeContainer(); class hkpTriSampledHeightFieldCollection by the exe's RTTI, vtbl_1419eaf80+0x0)
// sub_140b3f3d4: adjustor thunk (-0x20) to sub_140b3f720
#include "types/hkpShapeContainer.h"

extern "C" void* hkpTriSampledHeightFieldCollection_dtor_3f720(void* self, char flags);  // 140b3f720

extern "C" void* sub_140b3f3d4(hkpShapeContainer* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return hkpTriSampledHeightFieldCollection_dtor_3f720((char*)subobject - 0x20, deleteFlags);
}
