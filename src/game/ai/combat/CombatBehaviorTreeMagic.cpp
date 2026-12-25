// CombatBehaviorTreeMagic: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeMagic.h
#include "types/CombatBehaviorTreeMagic.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

extern "C" char* CombatController_GetState(char* a);  // 14055fc90
extern "C" void* CombatBehaviorRepeat_Create();  // 14087bf20
extern "C" void* CombatBehaviorFallbackSelector_Create();  // 1408879b0
extern "C" void sub_1408b4840(char* a);
extern "C" void CombatBehaviorContextMagic_CalcCastMagicChance(char* a);  // 1408b4c00
extern "C" float CombatBehaviorContextMagic_CalcDualCastMagicChance(char* self);  // 1408b4c40
extern "C" void* CombatBehaviorPrepareDualCast_Create();  // 1408b66f0
extern "C" char vtbl_141958c08[];  // CombatBehaviorChildSelector<ValueChildSelector>
extern "C" char vtbl_141961b70[];  // CombatBehaviorContextMagic, from an item of CombatBehaviorEquipContext
extern "C" char vtbl_141961cd0[];  // CombatBehaviorCastImmediateSpell, with bool
extern "C" char vtbl_141961d28[];  // CombatBehaviorCastImmediateSpell
extern "C" char vtbl_141961dd8[];  // CombatBehaviorCastConcentrationSpell, with bool
extern "C" char vtbl_141961e30[];  // CombatBehaviorCastConcentrationSpell
extern "C" char vtbl_141961e88[];  // value: a MagicSystem::CastingType of CombatBehaviorContextMagic
extern "C" char vtbl_141961ee8[];  // value: MagicSystem::CastingType

using namespace combat_tree;

// sub_1408b5bc0  name: CombatBehaviorTreeMagic::Initialize  // src: FO4_PDB (CombatBehaviorTreeMagic::Initialize, vtable sim 0.63)
// The tree of a hand with a spell, a staff or a scroll. A spell is cast at once (1) or kept up (2); with both hands, if the chance says so and
// both have it.
void CombatBehaviorTreeMagic::Initialize() {
    SKD_FN(1408b5bc0);
    this->CreateTree(
        Branch("Magic Context", Node(vtbl_141961b70, Function{&CombatController_GetState}))[Valued("Casting Type Selector", Node(vtbl_141958c08), vtbl_141961e88, Function{&sub_1408b4840})[Valued("Cast Immediate Repeat", CombatBehaviorRepeat_Create(), vtbl_141961ee8, 1)[Branch("Cast Immediate Spell Selector", CombatBehaviorFallbackSelector_Create())[WithChance("Prepare Dual Cast Immediate", CombatBehaviorPrepareDualCast_Create(),
                                                                                                                                                                                                                                                                                                                                                                          Function{&CombatBehaviorContextMagic_CalcDualCastMagicChance})[Branch("Dual Cast Immediate Spell", Node(vtbl_141961cd0, true))] +
                                                                                                                                                                                                                                                                                                                                                               WithChance("Cast Immediate Spell", Node(vtbl_141961d28), Function{&CombatBehaviorContextMagic_CalcCastMagicChance}) + Branch("Cast Immediate Spell Idle", Idle(0.25f))]] +
                                                                                                                                                                                            Valued("Cast Concentration Repeat", CombatBehaviorRepeat_Create(), vtbl_141961ee8, 2)[Branch("Cast Concentration Spell Selector", CombatBehaviorFallbackSelector_Create())[WithChance("Prepare Dual Cast Concentration", CombatBehaviorPrepareDualCast_Create(),
                                                                                                                                                                                                                                                                                                                                                                                  Function{&CombatBehaviorContextMagic_CalcDualCastMagicChance})[Branch("Dual Cast Concentration Spell", Node(vtbl_141961dd8, true))] +
                                                                                                                                                                                                                                                                                                                                                                       WithChance("Cast Concentration Spell", Node(vtbl_141961e30), Function{&CombatBehaviorContextMagic_CalcCastMagicChance}) + Branch("Cast Concentration Spell Idle", Idle(0.25f))]]]]
            .Root());
}
