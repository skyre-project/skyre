// name: hkbKeyframeBonesModifier::collectBindables  // src: LE_MAP (?collectBindables@hkbKeyframeBonesModifier@@UAEXAAVhkbBindableCollector@@@Z, matched by vtable slot 0x3 of hkbKeyframeBonesModifier)
// sub_140b16110: dispatch a2->vf[0](a2, self); then if self->m60 is set, return m60->vf[3](m60, a2), else the first result.
#include "types/hkbBoneIndexArray.h"
#include "types/hkbBindableCollector.h"
#include "types/hkbKeyframeBonesModifier.h"
extern "C" long long sub_140b16110(hkbKeyframeBonesModifier* self, hkbBindableCollector* collector /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    long long r = ((long long (*)(hkbBindableCollector*, void*))(*(const hkbBindableCollector_vtbl**)collector)->collectBindable)(collector, self);
    hkbBoneIndexArray* o = self->keyframedBonesList;
    if (o)
        return ((long long (*)(hkbBoneIndexArray*, void*))(*(const hkbBoneIndexArray_vtbl**)o)->collectBindables)(o, collector);
    return r;
}
