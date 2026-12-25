// name: hkbRigidBodyRagdollControlsModifier::collectBindables  // src: LE_MAP (?collectBindables@hkbRigidBodyRagdollControlsModifier@@UAEXAAVhkbBindableCollector@@@Z, matched by vtable slot 0x3 of hkbRigidBodyRagdollControlsModifier)
// sub_140b17040: calls vtbl[0] of *a2 with (a2, this); if this->[0x90] is set, tail-returns its vtbl[3](obj, a2).
#include "types/hkbBoneIndexArray.h"
#include "types/hkbRigidBodyRagdollControlsModifier.h"
extern "C" long long sub_140b17040(hkbRigidBodyRagdollControlsModifier* self, void*** collector /* name src: FO4_PDB */) {
    long long result = (*(long long (**)(void*, void*))(*collector))(collector, self);
    hkbBoneIndexArray* v = self->bones;
    if (v) {
        return ((long long (*)(hkbBoneIndexArray*, void*))(*(const hkbBoneIndexArray_vtbl**)v)->collectBindables)(v, collector);
    }
    return result;
}
