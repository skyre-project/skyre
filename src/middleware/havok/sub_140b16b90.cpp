// name: hkbPoweredRagdollControlsModifier::collectBindables  // src: LE_MAP (?collectBindables@hkbPoweredRagdollControlsModifier@@UAEXAAVhkbBindableCollector@@@Z, matched by vtable slot 0x3 of hkbPoweredRagdollControlsModifier)
// sub_140b16b90: calls a2->vf0(a2,a1); then a1->[0x80]->vf18(obj,a2) if set; tail-calls a1->[0x70]->vf18(obj,a2) if set.
#include "types/hkbBoneWeightArray.h"
#include "types/hkbBoneIndexArray.h"
#include "types/hkbBindableCollector.h"
#include "types/hkbPoweredRagdollControlsModifier.h"
#include <windows.h>
extern "C" __int64 sub_140b16b90(hkbPoweredRagdollControlsModifier* a1, hkbBindableCollector* collector /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    __int64 result = ((__int64 (*)(hkbBindableCollector*, char*))(*(const hkbBindableCollector_vtbl**)collector)->collectBindable)(collector, (char*)a1);
    hkbBoneWeightArray* v5 = a1->boneWeights;
    if (v5)
        result = ((__int64 (*)(hkbBoneWeightArray*, void*))(*(const hkbBoneWeightArray_vtbl**)v5)->collectBindables)(v5, collector);
    hkbBoneIndexArray* v6 = a1->bones;
    if (v6)
        return ((__int64 (*)(hkbBoneIndexArray*, void*))(*(const hkbBoneIndexArray_vtbl**)v6)->collectBindables)(v6, collector);
    return result;
}
