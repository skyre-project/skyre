// name: hkpPairCollisionFilter::~hkpPairCollisionFilter`adjustor{24}'  // src: HAVOK_SDK (slot 0x3 of hkpShapeCollectionFilter: ~hkpShapeCollectionFilter(); class hkpPairCollisionFilter by the exe's RTTI, vtbl_1419f2740+0x18)
// sub_140b518cc: adjustor thunk (-0x18) to sub_140b52200
#include "types/hkpShapeCollectionFilter.h"
extern "C" void* hkpPairCollisionFilter_dtor_52200(void* self, char flags);  // 140b52200

extern "C" void* sub_140b518cc(hkpShapeCollectionFilter* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return hkpPairCollisionFilter_dtor_52200((char*)subobject - 0x18, deleteFlags);
}
