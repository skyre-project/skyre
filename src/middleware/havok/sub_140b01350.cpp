// name: hkbBlenderGeneratorChild::collectBindables  // src: LE_MAP (?collectBindables@hkbBlenderGeneratorChild@@UAEXAAVhkbBindableCollector@@@Z, matched by vtable slot 0x3 of hkbBlenderGeneratorChild)
// sub_140b01350: call a2->vf0(a2,a1); if a1->[0x38] then return ((obj)->vf+0x18)(obj,a2), else first result.
#include "types/hkbBoneWeightArray.h"
#include "types/hkbBlenderGeneratorChild.h"
extern "C" long long sub_140b01350(hkbBlenderGeneratorChild* a1, void** collector /* name src: FO4_PDB */) {
    long long result = (*(long long (**)(void*, char*))(*(char**)collector))(collector, (char*)a1);
    hkbBoneWeightArray* v5 = a1->boneWeights;
    if (v5)
        return ((long long (*)(hkbBoneWeightArray*, void**))(*(const hkbBoneWeightArray_vtbl**)v5)->collectBindables)(v5, collector);
    return result;
}
