// name: ValueModifierEffect::OnAdd  // src: COMMONLIB (vtable slot 0x1: void OnAdd(MagicTarget* a_target) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405e7050: flag-dispatched float negate on this+0x78, then tail-call sub_1405baf80
#include "types/MagicTarget.h"
#include "types/ActiveEffect.h"
#include "types/ValueModifierEffect.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405e7050_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405e7050_ret {
    unsigned char _pad_0[0x68];
    unsigned int flags;  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_1405e7050_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e7050_v6 {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1405e7050_v6) == 0x68, "Struct_1405e7050_v6 layout");
}
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" unsigned int ActiveEffect_OnAdd(ActiveEffect* self, char* a2, char* v6);  // 1405baf80
extern "C" char* DAT_14219dec8;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1405e7050(ValueModifierEffect* self, MagicTarget* apOriginalTarget /* name src: FO4_PDB */) {
    ValueModifierEffect* const self_ = self;
    long long actorValue = (int)self->actorValue;
    unsigned int recoverBits = ((Struct_1405e7050_ret*)(ActiveEffect_QEffectSetting((char*)self)))->flags >> 2;
    Struct_1405e7050_v6* valueInfo = (Struct_1405e7050_v6*)((char**)g_ActorValueList_ctor_pTable)[actorValue + 1];
    if ((recoverBits & 1) != 0) {
        if ((valueInfo->flags & 0x200) != 0)
            return ActiveEffect_OnAdd(self_, (char*)apOriginalTarget, (char*)valueInfo);
        goto LABEL_5;
    }
    if ((valueInfo->flags & 0x200) != 0) {
    LABEL_5:
        float currentMagnitude = self_->GetMagnitude();
        self_->magnitude = -currentMagnitude;
    }
    return ActiveEffect_OnAdd(self_, (char*)apOriginalTarget, (char*)valueInfo);
}
