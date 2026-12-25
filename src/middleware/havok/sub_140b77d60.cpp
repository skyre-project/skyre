// name: hkpStiffSpringChainData::addConstraintInfoInBodySpace  // src: GUESS (confidence: high) (the library declares it; adds its arguments to the array of hkpStiffSpringChainData)
// Adds a spring to the chain: where it is attached to each of its two bodies, and its length.
#include "havok_object.h"
#include "types/hkpStiffSpringChainData.h"
#include "types/hkpStiffSpringChainData__ConstraintInfo.h"

extern "C" void sub_140b77d60(hkpStiffSpringChainData* self, const clib::hkVector4f& pivotInA, const clib::hkVector4f& pivotInB, float springLength) {
    havok::ReserveOneMore<(int)sizeof(hkpStiffSpringChainData__ConstraintInfo)>(self->infos);
    auto& info = self->infos.items[self->infos.size++];
    info.pivotInA = pivotInA;
    info.springLength = springLength;
    info.pivotInB = pivotInB;
}
