// ValueAndConditionsEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ValueAndConditionsEffect.h
#include "types/ValueModifierEffect.h"
#include "types/ValueAndConditionsEffect.h"
#include "types/MagicItem.h"
#include "types/Actor.h"
#include <windows.h>
#include "types/ActiveEffect.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418fce40[];
extern "C" float DAT_1420ab8d0;
extern "C" float DAT_1420ab8e8;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405e6b20  name: ValueAndConditionsEffect::ValueAndConditionsEffect  // src: LE_MAP (??0ValueAndConditionsEffect@@QAE@PAVActor@@PAVMagicItem@@PAVEffectItem@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 7.8 above the next one)
// ValueAndConditionsEffect ctor: base ctor, state dword at +0x98 = -1, set vptr, return this.
ValueAndConditionsEffect* ValueAndConditionsEffect::Construct(Actor* ctorArg2 /* src: GUESS (low) */, MagicItem* ctorArg3 /* src: GUESS (low) */, void* ctorArg4 /* src: GUESS (low) */) {
    SKD_FN(1405e6b20);
    this->ValueModifierEffect::Construct(ctorArg2, ctorArg3, (long long)ctorArg4);  // forward args to base ctor
    this->actorValue_98.unk00 = 0xFFFFFFFFu;  // state = -1
    *(void**)this = ValueAndConditionsEffect_vftable;
    return this;
}

// sub_1405e6c50  name: ValueAndConditionsEffect::SaveGame  // src: COMMONLIB (vtable slot 0x8: virtual void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1405e6c50: calls sub_1405bb9d0(a1,a2), then returns sub_140639f00(a2, a1+0x98, 4) (rax pass-through).
void ValueAndConditionsEffect::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405e6c50);
    // Base class save first (ActiveEffect::SaveGame), then write the 4-byte block at +0x98.
    this->ActiveEffect::SaveGame(buf);
    return (void)(buf->SaveDataEndian((const char*)this + 0x98, 4));
}

// sub_1405e6ca0  name: ValueAndConditionsEffect::LoadGame  // src: COMMONLIB (vtable slot 0x9: virtual void LoadGame(BGSLoadFormBuffer* a_buf) override)
void ValueAndConditionsEffect::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405e6ca0);
    this->ActiveEffect::LoadGame(buf);
    return buf->LoadDataEndian(&this->actorValue_98, 4);
}

// sub_1405e6ce0  name: ValueAndConditionsEffect::ModifyActorValue  // src: COMMONLIB (vtable slot 0x20: virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue) override)
// sub_1405e6ce0: dispatches sub_1405e7630 over slot index (self+0x98) or the 0x2E..0x34 range, scaling a3 by per-range constants.
void ValueAndConditionsEffect::ModifyActorValue(Actor* actor /* src: GUESS (high) */, float value /* src: GUESS (medium) */) {
    SKD_FN(1405e6ce0);
    int slot = this->actorValue_98.unk00;  // src: GUESS (medium)
    if (slot == -1) {
        // -1 sentinel: apply to the base entry, then to the 0x2E..0x34 range
        this->ValueModifierEffect::ModifyActorValue(actor, value, -1);
        for (int rangeIndex = 0x2e; rangeIndex < 0x35; ++rangeIndex) {  // src: GUESS (medium)
            float scaled = fMagicVACNoPartTargetedMult * value;  // src: GUESS (low)
            this->ValueModifierEffect::ModifyActorValue(actor, scaled, rangeIndex);
        }
    } else {
        float scaled = fMagicVACPartTargetedMult * value;  // src: GUESS (low)
        this->ValueModifierEffect::ModifyActorValue(actor, value, slot);
        this->ValueModifierEffect::ModifyActorValue(actor, scaled, -1);
    }
}

// sub_1405e6d90  name: ValueAndConditionsEffect::~ValueAndConditionsEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~ValueAndConditionsEffect())
// sub_1405e6d90: call sub_1405bccd0(self); if (flags & 1) sub_1415a743c(self, 0xa0); return self
ValueAndConditionsEffect* ValueAndConditionsEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405e6d90);
    this->Destruct_1405bccd0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xa0);
    return this;
}
