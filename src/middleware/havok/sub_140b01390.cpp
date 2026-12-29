// name: hkbBoneWeightArray::hkbBoneWeightArray  // src: FO4_PDB (hkbBoneWeightArray::hkbBoneWeightArray, vtref sim 0.77)
// Copies the weights of the bones and the bindings to variables.
#include "types/hkbBoneWeightArray.h"
#include "types/hkbVariableBindingSet.h"
#include "havok_bindable.h"
#include "global_names.h"

extern "C" char DAT_1419dd950[];  // the vtable of hkbBoneWeightArray

extern "C" hkbBoneWeightArray* sub_140b01390(hkbBoneWeightArray* self, const hkbBoneWeightArray* source) {
    havok::CopyBindable(self, source);
    havok::SetVtbl(self, hkbBoneWeightArray_vftable);
    havok::InitArray(self->boneWeights);
    havok::AssignArray(self->boneWeights, source->boneWeights);
    return self;
}
