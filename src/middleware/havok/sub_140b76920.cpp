// name: hkpBallSocketChainData::addConstraintInfoInBodySpace  // src: HAVOK_SDK (called from a matched function 0.867, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpBallSocketChainData::addConstraintInfoInBodySpace(hkVector4 const &,hkVector4 const &))
// Adds a link to the chain: the point where it is attached, in the space of each of its two bodies.
#include "havok_object.h"
#include "types/hkpBallSocketChainData.h"
#include "types/hkpBallSocketChainData__ConstraintInfo.h"

extern "C" void sub_140b76920(hkpBallSocketChainData* self, const clib::hkVector4f& pivotInA, const clib::hkVector4f& pivotInB) {
    havok::ReserveOneMore<(int)sizeof(hkpBallSocketChainData__ConstraintInfo)>(self->infos);
    auto& info = self->infos.items[self->infos.size++];
    info.pivotInA = pivotInA;
    info.pivotInB = pivotInB;
}
