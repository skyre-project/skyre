// TargetValueModifierEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TargetValueModifierEffect.h
#include "types/ActorValueOwner.h"
#include "types/MagicTarget.h"
#include "types/Actor.h"
#include "types/TargetValueModifierEffect.h"
#include "types/MagicTargetRefHandle.h"
#include "global_names.h"  // global names
struct Actor;
struct MagicTarget;

namespace {
// Struct_1405e5660_avInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e5660_avInfo {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (low) (field of ActorValueInfo)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1405e5660_avInfo) == 0x68, "Struct_1405e5660_avInfo layout");
}
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" char* DAT_14219dec8;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void Actor_GetLevel(Actor* a);
extern "C" bool ValueModifierEffect_CheckTarget(MagicTargetRefHandle* p);
extern "C" bool ActiveEffectFactory_CheckTargetLevelMagnitude(int, MagicTargetRefHandle* p);

// sub_1405e5660  name: TargetValueModifierEffect::Start  // src: COMMONLIB (vtable slot 0x14: void Start() override)
// sub_1405e5660: vfunc-driven float update on an object; stores scaled value at +0x78, returns int from the global table entry.
int TargetValueModifierEffect::Start_1405e5660() {
    SKD_FN(1405e5660);
    MagicTarget* target = this->target;
    Actor* targetActor = (Actor*)(target ? (char*)MagicTarget_GetTargetAsActor(target) : 0);  // src: GUESS (medium) (result of sub_1405d26e0 on target)
    unsigned int actorValue = this->actorValue;  // src: GUESS (medium) (index passed to value owner getter)
    ActorValueOwner* valueOwner = &static_cast<ActorValueOwner&>(*targetActor);  // src: GUESS (medium) (+0xB8 is the ActorValueOwner subobject)
    float targetValue = this->GetTargetValue();  // src: GUESS (medium) (value from GetTargetValue)
    float scaledValue = targetValue - valueOwner->GetActorValue(actorValue);  // src: GUESS (medium) (target value minus owner's actor value)
    if (this->ShouldModifyOnStart()) {
        this->magnitude = scaledValue;
        return ((int (*)(void*))(*(const TargetValueModifierEffect_vtbl**)this)->ModifyOnStart)(this);
    }
    Struct_1405e5660_avInfo* avInfo = (Struct_1405e5660_avInfo*)*(char**)(g_ActorValueList_ctor_pTable + 8 * (long long)(int)this->actorValue + 8);  // src: GUESS (low) (global table entry indexed by actorValue)
    int shiftedFlags = avInfo->flags >> 8;  // src: GUESS (low) (high bits of table flags)
    if ((avInfo->flags & 0x100) == 0)
        this->magnitude = scaledValue / this->duration;
    return shiftedFlags;  // src: GUESS (low)
}

// sub_1405e5b70  name: TargetValueModifierEffect::~TargetValueModifierEffect  // src: COMMONLIB (vtable slot 0x13: ~TargetValueModifierEffect() override)
// sub_1405e5b70: scalar deleting dtor - base dtor, then optional sized free (0x98) when flags&1
TargetValueModifierEffect* TargetValueModifierEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405e5b70);
    this->Destruct_1405bccd0();
    // bit 0 of flags requests delete: free the 0x98-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x98);
    return this;
}

// sub_1405e55d0  name: TargetValueModifierEffect::CheckTarget  // src: FO4_PDB (TargetValueModifierEffect::CheckTarget, grow rv6 G1)
// sub_1405e55d0: resolve *a1 to an object, validate flags at +0xC8, then test via sub_1405ba950.
// static
bool TargetValueModifierEffect::CheckTarget_1405e55d0(MagicTargetRefHandle* arArgs /* name src: FO4_PDB */) {
    SKD_FN(1405e55d0);
    Actor* actor;  // src: GUESS (medium)
    if (arArgs->target)
        actor = MagicTarget_GetTargetAsActor((MagicTarget*)arArgs->target);
    else
        actor = 0;
    if (ValueModifierEffect_CheckTarget(arArgs)) {
        // flags at +0xC8 (raw offset, not a typed member); bits 0x1E00000 must not equal 0x200000
        if ((actor->actorState1.lifeState & 0x1e00000) != 0x200000) {
            uint16_t level = ((unsigned short (*)(char*))Actor_GetLevel)((char*)actor);  // src: GUESS (medium)
            if (ActiveEffectFactory_CheckTargetLevelMagnitude(level, arArgs))
                return true;
        }
    }
    return false;
}
