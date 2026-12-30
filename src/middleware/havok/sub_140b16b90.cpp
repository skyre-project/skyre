// name: hkbPoweredRagdollControlsModifier::collectBindables  // src: LE_MAP (?collectBindables@hkbPoweredRagdollControlsModifier@@UAEXAAVhkbBindableCollector@@@Z, matched by vtable slot 0x3 of hkbPoweredRagdollControlsModifier)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b16b90: calls a2->vf0(a2,modifier); then modifier->[0x80]->vf18(obj,a2) if set; tail-calls modifier->[0x70]->vf18(obj,a2) if set.
#include "types/hkbBoneWeightArray.h"
#include "types/hkbBoneIndexArray.h"
#include "types/hkbBindableCollector.h"
#include "types/hkbPoweredRagdollControlsModifier.h"
#include <windows.h>
extern "C" __int64 sub_140b16b90(hkbPoweredRagdollControlsModifier* modifier /* src: GUESS (high) */, hkbBindableCollector* collector /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    __int64 result = ((__int64 (*)(hkbBindableCollector*, char*))(*(const hkbBindableCollector_vtbl**)collector)->collectBindable)(collector, (char*)modifier);
    hkbBoneWeightArray* weights = modifier->boneWeights;
    if (weights)
        result = ((__int64 (*)(hkbBoneWeightArray*, void*))(*(const hkbBoneWeightArray_vtbl**)weights)->collectBindables)(weights, collector);
    hkbBoneIndexArray* v6 = modifier->bones;
    if (v6)
        return ((__int64 (*)(hkbBoneIndexArray*, void*))(*(const hkbBoneIndexArray_vtbl**)v6)->collectBindables)(v6, collector);
    return result;
}
