// name: hkbBlenderGeneratorChild::collectBindables  // src: LE_MAP (?collectBindables@hkbBlenderGeneratorChild@@UAEXAAVhkbBindableCollector@@@Z, matched by vtable slot 0x3 of hkbBlenderGeneratorChild)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b01350: call a2->vf0(a2,child); if child->[0x38] then return ((obj)->vf+0x18)(obj,a2), else first result.
#include "types/hkbBoneWeightArray.h"
#include "types/hkbBlenderGeneratorChild.h"
extern "C" long long sub_140b01350(hkbBlenderGeneratorChild* child /* src: GUESS (medium) */, void** collector /* name src: FO4_PDB */) {
    long long result = (*(long long (**)(void*, char*))(*(char**)collector))(collector, (char*)child);
    hkbBoneWeightArray* weightsRef = child->boneWeights;
    if (weightsRef)
        return ((long long (*)(hkbBoneWeightArray*, void**))(*(const hkbBoneWeightArray_vtbl**)weightsRef)->collectBindables)(weightsRef, collector);
    return result;
}
