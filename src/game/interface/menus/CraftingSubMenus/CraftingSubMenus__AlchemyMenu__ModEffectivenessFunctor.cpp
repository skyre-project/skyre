// CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor.h
#include "types/Struct_14033ed80.h"
#include "types/CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct Effect;

namespace {
// Struct_14091cf10_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091cf10_DAT_143230778 {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0xAE8];         // B8  src: SHAPE (embedded object: address only)
    void* unkBA0;                       // BA0
};
static_assert(sizeof(Struct_14091cf10_DAT_143230778) == 0xBA8, "Struct_14091cf10_DAT_143230778 layout");
}
struct Obj;
extern "C" float EffectItem_GetMagnitude(void* p);  // 1401488a0
extern "C" unsigned int EffectItem_GetDuration(Effect* p);  // 140148960
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" float GamePlayFormulas_CalculateAlchemyPower(float x);  // 140421920
extern "C" char Effect_SetMagnitude(void* p, float v);  // 1401488c0
extern "C" char Effect_SetDuration(void* p, int v);  // 140148980
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" char DAT_141973fe0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14091cf10  name: CraftingSubMenus::AlchemyMenu::ModEffectivenessFunctor::operator()  // src: LE_MAP (??RModEffectivenessFunctor@AlchemyMenu@CraftingSubMenus@@UAE?AW4ForEachResult@BSContainer@@AAVEffectItem@@@Z, matched by vtable slot 0x1 of CraftingSubMenus::AlchemyMenu::ModEffectivenessFunctor)
// sub_14091cf10: rounds two float fields via the global vtable helper, stores them through the object, returns 1
long long CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor::ApplyEffectScaling(void** effect /* src: GUESS (medium) */) {
    SKD_FN(14091cf10);
    float magnitude = EffectItem_GetMagnitude(effect);  // src: GUESS (medium)
    int duration = EffectItem_GetDuration((Effect*)effect);  // src: GUESS (medium)
    ((Struct_14091cf10_DAT_143230778*)g_pPlayer)->unkBA0 = effect[2];
    Struct_14033ed80* magicItem = (Struct_14033ed80*)effect[2];  // src: GUESS (low)
    if (magicItem->unk68 & 0x200000) {
        float v11_unused = 0.0f;  // src: GUESS (low)
        (void)v11_unused;
        BGSEntryPoint_HandleEntryPoint(0x42, (Obj*)g_pPlayer, &magnitude);
        float scale = ((ActorValueOwner*)((Struct_14091cf10_DAT_143230778*)g_pPlayer)->unkB8)->GetActorValue(0x10);  // src: GUESS (low)
        float scaleAdj = GamePlayFormulas_CalculateAlchemyPower(scale);  // src: GUESS (low)
        magicItem = (Struct_14033ed80*)effect[2];
        float product = scaleAdj * magnitude;  // src: GUESS (low)
        int truncated = product;  // src: GUESS (low)
        int rounded = truncated + ((product - (float)truncated) >= 0.5f);  // src: GUESS (medium)
        magnitude = rounded;
    }
    if (magicItem->unk68 & 0x400000) {
        float durationF = duration;  // src: GUESS (medium)
        BGSEntryPoint_HandleEntryPoint(0x42, (Obj*)g_pPlayer, &durationF);
        float scale2 = ((ActorValueOwner*)((Struct_14091cf10_DAT_143230778*)g_pPlayer)->unkB8)->GetActorValue(0x10);  // src: GUESS (low)
        float scaleAdj2 = GamePlayFormulas_CalculateAlchemyPower(scale2);  // src: GUESS (low)
        float product2 = scaleAdj2 * durationF;  // src: GUESS (low)
        int truncated2 = product2;  // src: GUESS (low)
        int rounded2 = truncated2 + ((product2 - (float)truncated2) >= 0.5f);  // src: GUESS (medium)
        duration = (int)(float)rounded2;
    }
    g_pPlayer->currentAlchemyEffect = 0;
    Effect_SetMagnitude(effect, magnitude);  // Effect::SetMagnitude
    Effect_SetDuration(effect, duration);  // Effect::SetDuration
    return 1;
}

// sub_14091d9a0  name: CraftingSubMenus::AlchemyMenu::ModEffectivenessFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GModEffectivenessFunctor@AlchemyMenu@CraftingSubMenus@@UAEPAXI@Z, matched by vtable slot 0x0 of CraftingSubMenus::AlchemyMenu::ModEffectivenessFunctor)
// Scalar-deleting dtor thunk for CraftingSubMenus::AlchemyMenu::ModEffectivenessFunctor: sets vtable, clears flag, optional free(this,8).
CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor* CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor::Destruct_14091d9a0(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14091d9a0);
    (*(void**)this) = CraftingSubMenus_AlchemyMenu_ModEffectivenessFunctor_vftable;
    // Clear bit 7 of the flag byte at +0xbeb in the global object.
    (*(unsigned char*)&g_pPlayer->playerFlags.attemptedYieldInCurrentCombat) &= 0x7f;
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
