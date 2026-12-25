// name: hkbGetHandleOnBoneModifier::isValid  // src: LE_MAP (?isValid@hkbGetHandleOnBoneModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbGetHandleOnBoneModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b0fc50: validate ragdoll/animation bone indices; on conflict report error via sub_140aa77f0 and return 0, else return 1
#include "types/hkbGetHandleOnBoneModifier.h"
extern "C" void* hkbVariableBindingSet_findBindingByMemberPath(void* self, void* name);  // 140affa70
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0

struct Opaque_140b0fc50_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char sub_140b0fc50(hkbGetHandleOnBoneModifier* self, Opaque_140b0fc50_a2* object /* src: GUESS (low) */, void* character, void* errorString) {
    hkbVariableBindingSet* variableBindingSet = self->variableBindingSet;
    bool ragdollBoneOk = (short)self->ragdollBoneIndex >= 0 || (variableBindingSet && hkbVariableBindingSet_findBindingByMemberPath(variableBindingSet, "ragdollBoneIndex"));
    bool animationBoneOk = (short)self->animationBoneIndex >= 0 || (variableBindingSet && hkbVariableBindingSet_findBindingByMemberPath(variableBindingSet, "animationBoneIndex"));
    if (!ragdollBoneOk || !animationBoneOk)
        return 1;
    hkStringPtr_ctor_a77f0(object, "The animation and the ragdoll bone cannot both be set.");
    return 0;
}
