// SumHostileEffectsFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SumHostileEffectsFunctor.h
#include "types/EffectSetting.h"
#include "types/Effect.h"
#include "types/SumHostileEffectsFunctor.h"
#include "global_names.h"  // global names
struct Effect;
struct EffectSetting;
struct PlayerCharacter;
extern "C" unsigned char EffectItem_IsHostile(Effect* a);  // 1401489c0
extern "C" float EffectItem_GetCost(Effect* self, PlayerCharacter* playerCharacter);  // 140148a60
extern "C" void EffectSetting_IsTrue_Conditions(EffectSetting* a, void* b, void* c);  // 14014b890
extern "C" float EffectItem_GetMagnitude(void* a);  // 1401488a0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e32a0[];

// sub_1406daa10  name: SumHostileEffectsFunctor::operator()  // src: LE_MAP (??RSumHostileEffectsFunctor@@UAE?AW4ForEachResult@BSContainer@@PAVEffectItem@@@Z, matched by vtable slot 0x1 of SumHostileEffectsFunctor)
// sub_1406daa10: conditional accumulate of a float at a1+8 from sub_1401488a0(a2); returns 1
long long SumHostileEffectsFunctor::operator()(char* source__p /* src: GUESS (low) */) {
    Effect* source = (Effect*)source__p;
    SKD_FN(1406daa10);
    if (source) {
        if (EffectItem_IsHostile(source)) {
            EffectSetting* owner = source->baseEffect;  // src: GUESS (low)
            // sub_140148a60 is Effect::GetEffectiveCost; the call gates on a positive cost
            if ((!owner || (owner->data).delivery) && EffectItem_GetCost(source, 0) > 0.0f) {
                EffectSetting* target = source->baseEffect;  // src: GUESS (low)
                // retail rdx/r8 = this->unk10 / this->unk18
                if (!target->conditions.head || ((unsigned char (*)(char*, char*, char*))EffectSetting_IsTrue_Conditions)((char*)target, (char*)this->target, (char*)this->caster)) {
                    float prevValue = *(float*)&this->index;  // src: GUESS (medium)
                    *(float*)&this->index = EffectItem_GetMagnitude(source) + prevValue;
                }
            }
        }
    }
    return 1;
}

// sub_1406dac60  name: SumHostileEffectsFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicItemTraversalFunctor; the LE vtable of the class has the same number of slots and this function there; 14 of 14 other sourced functions in this slot have the name)
SumHostileEffectsFunctor* SumHostileEffectsFunctor::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1406dac60);
    *(void**)this = MagicItemTraversalFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20u);
    return this;  // src: GUESS (low)
}
