// CombatBehaviorTreeUsePotion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeUsePotion.h
#include "types/CombatBehaviorTreeUsePotion.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

extern "C" char* CombatController_GetState(char* a);  // 14055fc90
extern "C" float DAT_1420a2fe0;
extern "C" char vtbl_1419674c0[];  // CombatBehaviorContextUsePotion, from an item of CombatBehaviorEquipContext
extern "C" char vtbl_141967570[];  // CombatBehaviorDrinkPotion

using namespace combat_tree;

// sub_1408d7fd0  name: CombatBehaviorTreeUsePotion::Initialize  // src: FO4_PDB (CombatBehaviorTreeUsePotion::Initialize, vtable sim 0.77)
// Drinks a potion and waits a while before the next one.
void CombatBehaviorTreeUsePotion::Initialize() {
    SKD_FN(1408d7fd0);
    this->CreateTree(
        Branch("Use Potion Context", Node(vtbl_1419674c0, Function{&CombatController_GetState}))[Branch("Drink Potion Repeat", Repeat())[Branch("Drink Potion Selector", FallbackSelector())[Branch("Drink Potion Sequence", Sequence())[Branch("Drink Potion", Node(vtbl_141967570)) + Branch("Drink Potion Wait", Idle(fCombatMagicDrinkPotionWaitTime))] + Branch("Drink Potion Idle", Idle(0.25f))]]]
            .Root());
}
