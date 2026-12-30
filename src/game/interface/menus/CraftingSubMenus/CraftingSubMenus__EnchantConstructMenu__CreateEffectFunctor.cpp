// CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor.h
#include "types/ActorValueOwner.h"
#include "types/EffectSetting.h"
#include "types/Effect.h"
#include "types/CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_14091c9f0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091c9f0_data_el {
    unsigned char effect[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_14091c9f0_data_el) == 0x28, "Struct_14091c9f0_data_el layout");
}

// Opaque_14091c9f0_paramsField18: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091c9f0_paramsField18;

namespace {
// Struct_14091c9f0_paramsLater: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14091c9f0_paramsLater {
    unsigned char _pad_0[0xC];
    int paramType;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* enchantment;                        // 18  src: GUESS (low)
    float minValue;                        // 20  src: GUESS (low)
    float rounded;                        // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14091c9f0_paramsLater) == 0x28, "Struct_14091c9f0_paramsLater layout");
}
extern "C" void CraftingSubMenus_EnchantConstructMenu_CreateEffectFunctor_Reset(void*) throw(...);  // 14091f720
extern "C" void BSTArray_EffectItem_BSTArrayHeapAllocator_dtor(void*) throw(...);  // 14036d440
extern "C" char DAT_141973dd8[];
extern "C" char DAT_1417e32a0[];
struct Obj;
extern "C" unsigned int BSTArray_push_back_16b20(void* p, void* q);  // 140916b20
extern "C" float EffectItem_GetMagnitude(void* o);  // 1401488a0
extern "C" int EffectItem_GetDuration(void* o);  // 140148960
extern "C" float GamePlayFormulas_CalculateEnchantingPower(float a, float b);  // 140421850
extern "C" void Effect_SetMagnitude(void* p, float v);  // 1401488c0
extern "C" void Effect_SetDuration(void* p, int v);  // 140148980
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be14;
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

// sub_14091c470  name: CraftingSubMenus::EnchantConstructMenu::CreateEffectFunctor::~CreateEffectFunctor  // src: EXE (stores the vtables CraftingSubMenus::EnchantConstructMenu::CreateEffectFunctor -> MagicItemTraversalFunctor into its object in this order (RTTI))
// sub_14091c470: ctor - vptr 141973dd8, base ctor sub_14091f720, member at +0x10 via sub_14036d440, final vptr 1417e32a0.
void** CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor::UIMenu() {
    SKD_FN(14091c470);
    // vptr is first set to the base class table, then to the final class after the base ctor runs
    *((void**)this) = CraftingSubMenus_EnchantConstructMenu_CreateEffectFunctor_vftable;
    CraftingSubMenus_EnchantConstructMenu_CreateEffectFunctor_Reset(this);
    // +0x10 member is cleared via CraftingSubMenus::ClearReplayDelayA (sub_14036d440)
    BSTArray_EffectItem_BSTArrayHeapAllocator_dtor((char*)this + 0x10);
    *((void**)this) = MagicItemTraversalFunctor_vftable;
    return (void**)MagicItemTraversalFunctor_vftable;
}

// sub_14091c9f0  name: CraftingSubMenus::EnchantConstructMenu::CreateEffectFunctor::operator()  // src: LE_MAP (??RCreateEffectFunctor@EnchantConstructMenu@CraftingSubMenus@@UAE?AW4ForEachResult@BSContainer@@PAVEffectItem@@@Z, matched by vtable slot 0x1 of CraftingSubMenus::EnchantConstructMenu::CreateEffectFunctor)
// sub_14091c9f0: per-object update; computes a float value (clamped/rounded) and stores it into the record at a1+0x10+0x28*idx.
int CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor::Visit(Effect* effect /* src: GUESS (medium) */) {
    SKD_FN(14091c9f0);
    unsigned int newIndex = BSTArray_push_back_16b20(&this->createdEffects, effect);  // src: GUESS (medium)
    if (effect != this->costliestEffect)
        return 1;
    float magnitude = EffectItem_GetMagnitude(effect);  // src: GUESS (medium)
    int duration = EffectItem_GetDuration(effect);  // src: GUESS (medium)
    EffectSetting* baseEffect = effect->baseEffect;  // src: GUESS (medium)
    int durationOut = duration;  // src: GUESS (medium)
    float value = 1.0f;  // src: GUESS (medium)
    int baseFlags = baseEffect->data.flags;  // src: GUESS (medium)
    if ((baseFlags & 0x200000) != 0) {
        float flaggedValue = EffectItem_GetMagnitude(effect);  // src: GUESS (low)
        value = flaggedValue;
    } else if ((baseFlags & 0x400000) != 0) {
        float flaggedValue = EffectItem_GetDuration(effect);  // src: GUESS (low)
        value = flaggedValue;
    }
    {
        ActorValueOwner* scaleObj = &static_cast<ActorValueOwner&>(*g_pPlayer);  // src: GUESS (low)
        float scale = scaleObj->GetActorValue(0x17);  // src: GUESS (low)
        float scaled = GamePlayFormulas_CalculateEnchantingPower(value, scale);  // src: GUESS (low)
        value = scaled;
    }
    Struct_14091c9f0_paramsLater* params = (Struct_14091c9f0_paramsLater*)this->enchantmentParams;  // src: GUESS (medium)
    Opaque_14091c9f0_paramsField18* paramsField18 = (Opaque_14091c9f0_paramsField18*)params->enchantment;  // src: GUESS (low)
    TESForm* baseForm = this->baseObject;  // src: GUESS (low)
    BGSEntryPoint_HandleEntryPoint(0x4d, (Obj*)g_pPlayer, (void*)paramsField18, baseForm, &value);
    float rounded = value;  // src: GUESS (medium)
    int truncated = value;  // src: GUESS (medium)
    if (truncated != (int)0x80000000 && (float)truncated != value) {
        __m128 packed = _mm_set_ss(value);  // src: GUESS (low)
        rounded = truncated - (_mm_movemask_ps(_mm_unpacklo_ps(packed, packed)) & 1);
    }
    Struct_14091c9f0_paramsLater* paramsNow = (Struct_14091c9f0_paramsLater*)this->enchantmentParams;  // src: GUESS (medium)
    float clampedValue = 1.0f;  // src: GUESS (medium)
    value = rounded;
    if (!paramsNow)
        goto LABEL_20;
    {
        float minValue = paramsNow->minValue;  // src: GUESS (medium)
        if (minValue <= rounded)
            clampedValue = minValue > 1.0f ? minValue : 1.0f;
        else
            clampedValue = rounded;
        if (rounded != paramsNow->rounded)
            clampedValue = rounded;
        paramsNow->rounded = rounded;
        Struct_14091c9f0_paramsLater* paramsLater = (Struct_14091c9f0_paramsLater*)this->enchantmentParams;  // src: GUESS (medium)
        int paramType = paramsLater->paramType;  // src: GUESS (medium)
        if (paramType == 0x10) {
            paramsLater->minValue = clampedValue;
        } else if (paramType == 0x20) {
            float scaledMin = value * this->soulGemRatio;  // src: GUESS (low)
            clampedValue = scaledMin > 1.0f ? scaledMin : 1.0f;
            paramsLater->minValue = clampedValue;
        }
    }
LABEL_20: {
    int effectFlags = *(int*)((char*)effect->baseEffect + 0x68);  // src: GUESS (medium)
    if ((effectFlags & 0x200000) != 0) {
        magnitude = clampedValue;
    } else if ((effectFlags & 0x400000) != 0) {
        float frac = clampedValue - (float)(int)clampedValue;  // src: GUESS (low)
        durationOut = (int)(float)((int)clampedValue + (frac >= 0.5f));
    }
}
    Effect_SetMagnitude(((Struct_14091c9f0_data_el*)this->createdEffects.data)[(size_t)newIndex].effect, magnitude);
    Effect_SetDuration(((Struct_14091c9f0_data_el*)this->createdEffects.data)[(size_t)newIndex].effect, durationOut);
    return 1;
}

namespace {
// the vptr step at the end of the destructor's scope: the object is a MagicItemTraversalFunctor again
struct VptrRestore_14091d490 {
    void** slot;
    ~VptrRestore_14091d490() { *slot = MagicItemTraversalFunctor_vftable; }
};
}

// sub_14091d490  name: CraftingSubMenus::EnchantConstructMenu::CreateEffectFunctor::~CreateEffectFunctor  // src: EXE (stores the vtables CraftingSubMenus::EnchantConstructMenu::CreateEffectFunctor -> MagicItemTraversalFunctor into its object in this order (RTTI))
// body: MUDCRAB (unmapped/support/Obj91d490.cpp)
CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor* CraftingSubMenus__EnchantConstructMenu__CreateEffectFunctor::Destruct_14091d490(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(14091d490);
    *(void**)this = CraftingSubMenus_EnchantConstructMenu_CreateEffectFunctor_vftable;
    {
        VptrRestore_14091d490 restore{(void**)this};
        CraftingSubMenus_EnchantConstructMenu_CreateEffectFunctor_Reset(this);  // src: GUESS (low)
        BSTArray_EffectItem_BSTArrayHeapAllocator_dtor(&this->createdEffects);  // src: GUESS (low)
    }
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;  // src: GUESS (low)
}
