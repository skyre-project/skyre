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
    unsigned char actorValueOwner[0xAE8];         // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* currentAlchemyEffect;                       // BA0  src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_14091cf10_DAT_143230778) == 0xBA8, "Struct_14091cf10_DAT_143230778 layout");

// the bit test on a flags word, as the original does it
inline bool TestBit_14091cf10(unsigned int flags, unsigned int bit) {
    return ((flags >> bit) & 1u) != 0;
}

// rounds to the nearest integer, kept as a float
inline float RoundFloat_14091cf10(float v) {
    const int trunc = (int)v;
    return (float)(trunc + ((v - (float)trunc) >= 0.5f ? 1 : 0));
}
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
// body: MUDCRAB (unmapped/support/FreeFunction_91cf10.cpp)
unsigned int CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor::ApplyEffectScaling(void** effect /* src: GUESS (medium) */) {
    SKD_FN(14091cf10);
    float magnitude = EffectItem_GetMagnitude(effect);  // src: GUESS (medium)
    int duration = EffectItem_GetDuration((Effect*)effect);  // src: GUESS (medium)
    ((Struct_14091cf10_DAT_143230778*)g_pPlayer)->currentAlchemyEffect = effect[2];
    if (TestBit_14091cf10(((Struct_14033ed80*)effect[2])->unk68, 21)) {
        BGSEntryPoint_HandleEntryPoint(0x42, (Obj*)g_pPlayer, &magnitude);
        float skill = ((ActorValueOwner*)((Struct_14091cf10_DAT_143230778*)g_pPlayer)->actorValueOwner)->GetActorValue(0x10);  // src: GUESS (low)
        magnitude = RoundFloat_14091cf10(GamePlayFormulas_CalculateAlchemyPower(skill) * magnitude);
    }
    if (TestBit_14091cf10(((Struct_14033ed80*)effect[2])->unk68, 22)) {
        float durationF = (float)duration;  // src: GUESS (medium)
        BGSEntryPoint_HandleEntryPoint(0x42, (Obj*)g_pPlayer, &durationF);
        float skill2 = ((ActorValueOwner*)((Struct_14091cf10_DAT_143230778*)g_pPlayer)->actorValueOwner)->GetActorValue(0x10);  // src: GUESS (low)
        duration = (int)RoundFloat_14091cf10(GamePlayFormulas_CalculateAlchemyPower(skill2) * durationF);
    }
    ((Struct_14091cf10_DAT_143230778*)g_pPlayer)->currentAlchemyEffect = nullptr;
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
