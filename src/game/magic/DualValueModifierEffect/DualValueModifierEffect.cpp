// DualValueModifierEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DualValueModifierEffect.h
#include "types/MagicItem.h"
#include "types/Actor.h"
#include "types/ValueModifierEffect.h"
#include <windows.h>
#include "types/DualValueModifierEffect.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/ActiveEffect.h"
#include <stddef.h>
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include "types/EffectSetting.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405c6820_avOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c6820_avOwner {
    unsigned char _pad_0[0xBC];
    float secondaryWeight;  // BC  src: GUESS (low)
    unsigned char _pad_C0[0x20];
    int secondActorValue;  // E0  src: GUESS (medium)
    unsigned char _pad_E4[0x4];
};
static_assert(sizeof(Struct_1405c6820_avOwner) == 0xE8, "Struct_1405c6820_avOwner layout");
}
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" char DAT_1418f7418[];
struct Obj;
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" Actor* MagicTarget_GetTargetAsActor(Obj* p);  // 1405d26e0
extern "C" void ActiveEffect_AdjustForPerks(Obj* self, Obj* a, Obj* b);  // 1405baed0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScopePtr {
    unsigned* slot;
    unsigned old;
    __forceinline TagScopePtr(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScopePtr() {
        *slot = old;
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct ActiveEffect;
struct EffectSetting;
extern "C" float DAT_141b5be28;

// sub_1405c6820  name: DualValueModifierEffect::DualValueModifierEffect  // src: LE_MAP (??0DualValueModifierEffect@@QAE@PAVActor@@PAVMagicItem@@PAVEffectItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// DualValueModifierEffect ctor: base ctor, set vptr, copy float from sub_1405bb090(this)+0xBC (or 0) into +0x98, return this.
DualValueModifierEffect* DualValueModifierEffect::Construct(Actor* ctorArg1 /* src: GUESS (low) */, MagicItem* ctorArg2 /* src: GUESS (low) */, void* ctorArg3 /* src: GUESS (low) */) {
    SKD_FN(1405c6820);
    Struct_1405c6820_avOwner* avOwner;  // src: GUESS (low)
    float secondaryWeight;  // src: GUESS (medium)
    try {
        this->ValueModifierEffect::Construct(ctorArg1, ctorArg2, (long long)ctorArg3);
        // Replace the base vtable with the DualValueModifierEffect vtable.
        *(char**)this = DualValueModifierEffect_vftable;
        avOwner = (Struct_1405c6820_avOwner*)ActiveEffect_QEffectSetting((char*)this);
        // AV index -1 at +0xE0 means no owning actor value: weight defaults to 0.
        if (avOwner->secondActorValue == -1)
            secondaryWeight = 0.0f;
        else
            secondaryWeight = avOwner->secondaryWeight;
        this->secondaryAVWeight = secondaryWeight;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1405c6880  name: DualValueModifierEffect::AdjustForPerks  // src: COMMONLIB (vtable slot 0x0: virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target))
// Calls sub_1405d26e0 on the third arg, then sub_1405baed0, then dispatches sub_14038cff0(0x1f, ...) with self fields.
void DualValueModifierEffect::AdjustForPerks(Actor* caster, void* target__p) {
    SKD_FN(1405c6880);
    DualValueModifierEffect* self = this;
    Obj* target /* src: GUESS (medium) (third arg, passed to MagicTarget::AsActor) */ = (Obj*)target__p;
    Actor* adjustedActor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (low) (returned Actor* from sub_1405d26e0)
    ActiveEffect_AdjustForPerks((Obj*)self, (Obj*)caster, target);
    BGSEntryPoint_HandleEntryPoint(0x1f, (Obj*)caster, (void*)self->spell, adjustedActor, &self->secondaryAVWeight);
}

// sub_1405c6900  name: DualValueModifierEffect::SaveGame  // src: COMMONLIB (vtable slot 0x8: virtual void SaveGame(BGSSaveFormBuffer* a_buf) override)
// Calls sub_1405bb9d0((ActiveEffect*)a1, a2) then sub_140639f00(a2, a1+0x98, 4); tail-call wrapper.
void DualValueModifierEffect::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405c6900);
    // Base ActiveEffect save first, then append secondaryAVWeight (0x98).
    this->ActiveEffect::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveDataEndian(&this->secondaryAVWeight, 4);
}

// sub_1405c6950  name: DualValueModifierEffect::LoadGame  // src: COMMONLIB (vtable slot 0x9: virtual void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1405c6950: serialize base and 4-byte field at +0x98 under TLS alloc tag 0x5F
void DualValueModifierEffect::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405c6950);
    TagScopePtr tag(0x5F);  // src: GUESS (high) -- RAII guard setting the TLS alloc tag for the scope
    this->ActiveEffect::LoadGame(apLoadGameBuffer);
    // 4-byte float at +0x98 is secondaryAVWeight
    apLoadGameBuffer->LoadDataEndian(&this->secondaryAVWeight, 4);
}

// sub_1405c6ae0  name: DualValueModifierEffect::GetAdditionalActorValue  // src: COMMONLIB (vtable slot 0x21: virtual ActorValue GetAdditionalActorValue() const)
unsigned int DualValueModifierEffect::GetAdditionalActorValue() {
    SKD_FN(1405c6ae0);
    // sub_1405bb090 resolves the base subobject; the 0xE0 field is read from its result.
    return ((EffectSetting*)(ActiveEffect_QEffectSetting((char*)this)))->data.secondaryAV;
}

// sub_1405c6b70  name: DualValueModifierEffect::IsCausingHealthDamage  // src: COMMONLIB (vtable slot 0x6: virtual bool IsCausingHealthDamage() override)
// sub_1405c6b70: nested float-sign / vtable predicate on a actor-like object; returns bool.
bool DualValueModifierEffect::IsCausingHealthDamage() {
    SKD_FN(1405c6b70);
    float magnitude = this->GetMagnitude();  // src: GUESS (medium) ActiveEffect::GetMagnitude
    if (!(magnitude < 0.0f && this->actorValue == 0x18)) {
        if ((*(unsigned*)(ActiveEffect_QEffectSetting((char*)this) + 0x68) & 0x400) != 0)
            return false;
        float secondaryWeight = this->GetSecondaryAVWeight();  // src: GUESS (medium) vtbl slot 0x22
        float magnitudeNow = this->GetMagnitude();  // src: GUESS (low)
        if (!(secondaryWeight * magnitudeNow < 0.0f))
            return false;
        if ((int)this->GetAdditionalActorValue() != 0x18)
            return false;
    }
    return (unsigned char)this->ShouldModifyOnUpdate() != 0;
}

// sub_1405c6c20  name: DualValueModifierEffect::ModifyActorValue  // src: COMMONLIB (vtable slot 0x20: virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue) override)
// sub_1405c6c20: if a2 non-null, call sub_1405e7630(a1, (Actor*)a2, amount, -1); if vfunc+0x108 returns != -1, scale amount by vfunc+0x110 result and call sub_1405e7630 again with that index.
void DualValueModifierEffect::ModifyActorValue(Actor* actor, float amount /* src: GUESS (medium) */, int avArg /* src: GUESS (medium) */) {
    SKD_FN(1405c6c20);
    if (actor) {
        this->ValueModifierEffect::ModifyActorValue(actor, amount, -1);
        int v = this->GetAdditionalActorValue();
        if (v != -1) {
            float f = this->GetSecondaryAVWeight();
            this->ValueModifierEffect::ModifyActorValue(actor, f * amount, v);
        }
    }
}

// sub_1405c6ca0  name: DualValueModifierEffect::~DualValueModifierEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~DualValueModifierEffect())
// Scalar deleting destructor: base dtor, optional sized delete (0xa0) when flags&1, returns this.
DualValueModifierEffect* DualValueModifierEffect::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1405c6ca0);
    this->Destruct_1405bccd0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xa0u);
    return this;
}

// sub_1405c6b00  name: DualValueModifierEffect::GetSecondaryMagnitude  // src: FO4_PDB (DualValueModifierEffect::GetSecondaryMagnitude, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1405c6b00: float getter; returns DAT_141b5be28 if flag 0x400 set at +0x68 of sub_1405bb090(a1), else vfunc+0x110(a1) * sub_1405bb0a0(a1)
float DualValueModifierEffect::GetSecondaryMagnitude() {
    SKD_FN(1405c6b00);
    EffectSetting* base = ((EffectSetting * (*)(ActiveEffect * a)) ActiveEffect_QEffectSetting)(this);  // src: GUESS (low)
    unsigned char flagBit10 = (base->data).flags >> 10;  // src: GUESS (medium)
    if (flagBit10 & 1) {
        return kFloat_1_copy10;
    }
    // vtbl slot 0x22 (+0x110) is GetSecondaryAVWeight
    float secondaryWeight = this->GetSecondaryAVWeight();  // src: GUESS (medium)
    return secondaryWeight * this->GetMagnitude();
}

// sub_1405c6b60  name: DualValueModifierEffect::GetSecondaryAVWeight  // src: COMMONLIB (vtable slot 0x22)
float DualValueModifierEffect::GetSecondaryAVWeight() {
    SKD_FN(1405c6b60);
    return this->secondaryAVWeight;
}
